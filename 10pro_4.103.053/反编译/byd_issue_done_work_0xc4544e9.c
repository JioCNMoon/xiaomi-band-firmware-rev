// byd_issue_done_work @ 0xc4544e9  (thumb)

/* WARNING: Possible PIC construction at 0x0c454558: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c45455c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void byd_issue_done_work(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *unaff_r7;
  uint in_fpscr;
  undefined4 in_cr6;
  undefined4 in_cr7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auStack_a0 [128];
  
  puVar3 = (undefined4 *)func_0x0c5973f0(param_2);
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  uVar7 = *puVar3;
  iVar4 = func_0x0c5964b0(param_2);
  fVar11 = (float)puVar3[10];
  fVar9 = (float)puVar3[0xc];
  if (iVar4 == 0) {
    uVar6 = 0;
LAB_0c45451c:
    iVar4 = func_0x0c596060(uVar7);
    iVar5 = func_0x0c596ae8(uVar7);
  }
  else {
    uVar6 = *(undefined4 *)(iVar4 + 4);
    if (*(char *)(iVar4 + 0x14) != '\x03') goto LAB_0c45451c;
    iVar4 = func_0x0c5960f0(uVar7);
    iVar5 = func_0x0c596c40(uVar7);
  }
  fVar8 = fRam0c4545e4;
  uVar7 = _DAT_0c4545e0;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar11 < 0.0) << 0x1f | (uint)(fVar11 == 0.0) << 0x1e;
  bVar2 = (byte)(uVar1 >> 0x18);
  uVar6 = VectorSignedToFloat(uVar6,(byte)(uVar1 >> 0x16) & 3);
  if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(fVar11)) {
    fVar10 = (float)VectorSignedToFloat(-(iVar5 + iVar4 & ~(iVar5 + iVar4 >> 0x1f)),
                                        (byte)(uVar1 >> 0x16) & 3);
    if (fVar10 <= fVar11) {
      fVar11 = fVar11 + (fVar9 - fVar11) * 3.0;
      if (0.0 < fVar11) goto LAB_0c45453e;
      if (fVar10 <= fVar11) {
        puVar3[0xc] = fVar11;
        puVar3[8] = uVar7;
        goto SUB_0c38ee18;
      }
    }
  }
  else {
LAB_0c45453e:
    fVar10 = fRam0c4545dc;
  }
  puVar3[0xc] = fVar10;
  puVar3[8] = uVar7;
  unaff_r7 = auStack_a0 + 0x80;
  register0x00000054 = (BADSPACEBASE *)(auStack_a0 + 0x80);
  fVar8 = fRam0c4545e4;
SUB_0c38ee18:
  uVar7 = _DAT_0c38ee78;
  fVar9 = fRam0c38ee6c * 1.0;
  fVar11 = fRam0c38ee70 / fVar8;
  *(undefined1 **)((int)register0x00000054 + -4) = unaff_r7;
  coprocessor_function2(10,7,5,in_cr7,in_cr6,in_cr7);
  puVar3[0x15] = uVar6;
  puVar3[0x16] = 0x3fc00000;
  puVar3[0x13] = fVar11 * fVar11;
  puVar3[0x14] = fVar9 / fVar8;
  puVar3[0x18] = 0;
  puVar3[0x17] = 0;
  puVar3[9] = uVar7;
  return;
}


