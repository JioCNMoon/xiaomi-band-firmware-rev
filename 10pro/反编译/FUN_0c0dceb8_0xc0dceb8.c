// FUN_0c0dceb8 @ 0xc0dceb8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c0dcfd6) */
/* WARNING: Removing unreachable block (ram,0x0c0dcfde) */
/* WARNING: Removing unreachable block (ram,0x0c0dcff8) */
/* WARNING: Removing unreachable block (ram,0x0c0dd008) */
/* WARNING: Removing unreachable block (ram,0x0c0dd09a) */
/* WARNING: Removing unreachable block (ram,0x0c0dd0a2) */
/* WARNING: Removing unreachable block (ram,0x0c0dd0a4) */
/* WARNING: Removing unreachable block (ram,0x0c0dd0b4) */

int FUN_0c0dceb8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined *param_4)

{
  undefined2 uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  uint uVar7;
  int unaff_r9;
  char cVar8;
  undefined4 in_cr14;
  undefined8 uVar9;
  undefined *puStack_18;
  uint uStack_14;
  
  func_0x0c4c8980(0x200ed740,0,0x34);
  iVar5 = CFAFPF(0x200ed740,100);
  puVar6 = puRam200ed74c;
  uVar4 = uRam200ed748;
  uVar3 = uRam200ed744;
  cVar8 = '\0';
  if (iVar5 < 0) {
LAB_0c0dcf86:
    FUN_0c130d20(3,0x2cb23324,0x2ccbdcac);
    FUN_0c124180(0x2cb23350,0xbb,0x2cb22bec);
  }
  else {
    cVar8 = '\0';
    if ((uRam200ed750 & 0xff) == 0) {
      FUN_0c124180(0x2cb23350,0xbe);
LAB_0c0dcf7e:
      FUN_0c124180(0x2cb23350,0xe1);
      goto LAB_0c0dcf86;
    }
    *param_1 = uRam200ed740;
    param_1[1] = uVar3;
    param_1[2] = uVar4;
    param_1[3] = puVar6;
    uVar4 = uRam200ed758;
    uVar3 = uRam200ed754;
    param_1[4] = uRam200ed750;
    param_1[5] = uVar3;
    param_1[6] = uVar4;
    iVar5 = FUN_0c0dd234(0x200ed740,&puStack_18);
    cVar8 = '\0';
    param_4 = puVar6;
    param_1 = (undefined4 *)0x200ed750;
    if (iVar5 < 0) goto LAB_0c0dcfae;
    puVar6 = (undefined *)
             ((((uint)puStack_18 & 0xfffff) + ((uint)puStack_18 >> 0x14 | (uStack_14 & 0xff) << 0xc)
               + ((uStack_14 << 4) >> 0xc) + (uStack_14 >> 0x1c)) % 0x19);
    uVar7 = (int)puStack_18 - (int)puVar6;
    lVar2 = (ulonglong)uVar7 * 0xc28f5c29;
    uVar7 = (uStack_14 - (puStack_18 < puVar6)) * -0x3d70a3d7 + uVar7 * -0x70a3d70b +
            (int)((ulonglong)lVar2 >> 0x20);
    puStack_18 = (undefined *)((uint)lVar2 >> 2 | uVar7 * 0x40000000);
    param_4 = puStack_18;
    if (99 < uStack_14) {
      param_4 = (undefined *)0xfffff82f;
    }
    param_1 = (undefined4 *)0x200c89e8;
    uStack_14 = uVar7 >> 2;
    puRam200c89e8 = param_4;
    iVar5 = FUN_0c0dd424(0x200ed75c,100);
    cVar8 = '\0';
    if (-1 < iVar5) {
      if (cRam200ed768 != '\0') {
        return iVar5;
      }
      goto LAB_0c0dcf7e;
    }
  }
  FUN_0c130d20(3,0x2cb233a8,0x2ccbdcac);
  FUN_0c124180(0x2cb23350,0xdf,0x2cb22bec);
LAB_0c0dcfae:
  FUN_0c130d20(3,0x2cb2337c,0x2ccbdcac);
  uVar9 = FUN_0c124180(0x2cb23350,200);
  if (cVar8 != '\0') {
    *(short *)(param_4 + 0x28) = (short)&puStack_18;
    *(undefined **)((int)param_1 + (int)&puStack_18) = param_4;
    uVar1 = *(undefined2 *)(param_4 + 0x3a);
    coprocessor_storelong(7,in_cr14,unaff_r9 + 0x3a8);
    FUN_0c130d20(3,0x2cb23404,0x2ccbdcc4);
    FUN_0c0ee0a4(uVar1);
    puStack_18 = &UNK_0c19d06d;
    uStack_14 = 0;
    iVar5 = FUN_0c14a18c(0x200ed778,0,0x4e200000,0);
    return iVar5;
  }
  puStack_18 = (undefined *)uVar9;
  iVar5 = FUN_0c0dd330(param_1,param_1 + 7,&UNK_0c19cead,(int)((ulonglong)uVar9 >> 0x20));
  return iVar5;
}


