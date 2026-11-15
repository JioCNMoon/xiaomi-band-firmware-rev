// get_selected_str @ 0xc3c322c  (thumb)

void get_selected_str(void)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int unaff_r4;
  uint unaff_r5;
  int iVar9;
  int unaff_r7;
  undefined2 unaff_r9;
  short unaff_r11;
  
  FUN_0c3bc7d4();
  iVar3 = func_0x0c434ef0();
  iVar7 = (int)(short)(*(short *)(unaff_r4 + 0x16) + unaff_r11);
  uVar4 = unaff_r5;
  for (uVar6 = 0; (int)uVar6 < (int)(uint)*(ushort *)(unaff_r4 + 0x98); uVar6 = uVar6 + 1) {
    iVar9 = uVar6 * 0x14 + *(int *)(unaff_r4 + 0x94);
    uVar5 = uVar4;
    if ((*(byte *)(iVar9 + 0x10) & 1) == 0) {
      iVar9 = *(int *)(iVar9 + 8);
      if ((unaff_r5 == 0xffffffff) && (iVar7 < *(short *)(iVar9 + 0x1a))) {
        unaff_r5 = uVar6;
      }
      uVar5 = uVar6;
      if (((*(short *)(iVar9 + 0x16) < iVar7) || (uVar5 = uVar4, iVar7 == *(short *)(iVar9 + 0x16)))
         && (iVar7 <= *(short *)(iVar9 + 0x1a) + iVar3)) goto LAB_0c3c3258;
    }
    uVar4 = uVar5;
  }
  uVar6 = uVar4;
  if (uVar4 == 0xffffffff) {
    uVar6 = unaff_r5 & ~((int)unaff_r5 >> 0x1f);
  }
LAB_0c3c3258:
  *(char *)(unaff_r4 + 0xb5) = (char)uVar6;
  iVar3 = *(int *)(uVar6 * 0x14 + *(int *)(unaff_r4 + 0x94) + 8);
  sVar1 = *(short *)(iVar3 + 0x16);
  iVar3 = (int)(short)((*(short *)(iVar3 + 0x1a) + 1) - sVar1);
  if (iVar3 == 0) {
    uVar2 = 0x80;
  }
  else {
    iVar7 = iVar7 - sVar1;
    uVar2 = func_0x0c486984(iVar7 * 0x100,iVar7 >> 0x1f,iVar3,iVar3 >> 0x1f);
  }
  uVar8 = *(undefined4 *)(unaff_r7 + 4);
  *(undefined2 *)(unaff_r4 + 0xb6) = uVar2;
  *(undefined2 *)(unaff_r4 + 0xb8) = unaff_r9;
  *(undefined4 *)(unaff_r4 + 0xc0) = uVar8;
  return;
}


