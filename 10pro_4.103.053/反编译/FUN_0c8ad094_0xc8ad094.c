// FUN_0c8ad094 @ 0xc8ad094  (thumb)

undefined1 FUN_0c8ad094(undefined4 param_1,int param_2)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined1 uStack_44;
  undefined1 uStack_42;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  
  if (*(char *)(param_2 + 0x10) != '\x01') {
    return 0;
  }
  uVar7 = *(undefined4 *)(param_2 + 0xc);
  iVar3 = FUN_0c8acd44(uVar7,&iStack_50);
  if (iVar3 == 0) {
    FUN_0ca4ef40(4,0,0x2ccc55e4,0x2ccc54d0,0x2cdfbe10,uVar7);
  }
  else {
    uVar9 = *(ushort *)(param_2 + 0x22) & 0x80;
    uVar8 = uVar9;
    if ((*(ushort *)(param_2 + 0x22) & 0x80) != 0) {
      uVar8 = func_0x0c597438();
      uVar9 = uVar8 << 1;
    }
    iVar4 = func_0x0c596fd0((*(ushort *)(param_2 + 0x24) + 0xf) - uVar9 & 0xfffffff0,
                            (*(ushort *)(param_2 + 0x26) + 0xf) - uVar9 & 0xfffffff0,0x26,0);
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc5604,0x2ccc54d0,0x2cdfbe10);
      func_0x0c596b38(iVar3);
    }
    else {
      sVar1 = (short)(uVar8 << 1);
      *(short *)(iVar4 + 4) = *(short *)(param_2 + 0x24) - sVar1;
      *(short *)(iVar4 + 6) = *(short *)(param_2 + 0x26) - sVar1;
      uVar8 = iStack_50 + 0x3fU & 0xffffffc0;
      iVar5 = FUN_0ca499d8(0x40,uVar8);
      if (iVar5 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc5630,0x2ccc54d0,0x2cdfbe10);
        func_0x0c595dd0(iVar4);
        func_0x0c596b38(iVar3);
      }
      else {
        func_0x0c596e18(&uStack_4c,0,0x24);
        uStack_42 = 1;
        uStack_40 = *(undefined4 *)(iVar4 + 0x10);
        uStack_3c = *(undefined4 *)(iVar4 + 0xc);
        iStack_34 = iStack_50;
        iStack_38 = iVar3;
        iStack_30 = iVar5;
        uStack_2c = uVar8;
        iVar6 = FUN_0c9ce288(&uStack_4c);
        if (iVar6 == 0) {
          if ((uStack_48 & 0xff) == 2) {
            uVar2 = func_0x0c596070((*(ushort *)(param_2 + 0x24) + 7) - uVar9 & 0xfffffff8,0x26);
            *(undefined2 *)(iVar4 + 8) = uVar2;
            FUN_0ca57f88(iVar5);
            func_0x0c596b38(iVar3);
          }
          else {
            FUN_0ca57f88(iVar5);
            func_0x0c596b38(iVar3);
          }
          goto LAB_0c8ad17a;
        }
        func_0x0c595dd0(iVar4);
        FUN_0ca4ef40(3,0,0x2ccc5658,0x2ccc54d0,0x2cdfbe10,iVar6);
        FUN_0ca57f88(iVar5);
        func_0x0c596b38(iVar3);
      }
    }
  }
  FUN_0ca4ef40(4,0,0x2ccc5684,0x2ccc54d0,0x2cdfbe24,uVar7);
  uVar8 = *(ushort *)(param_2 + 0x22) & 0x80;
  if ((*(ushort *)(param_2 + 0x22) & 0x80) != 0) {
    uVar8 = func_0x0c597438();
  }
  iVar4 = FUN_0c8acf00(uVar7,uVar8);
  if (iVar4 == 0) {
    FUN_0ca4ef40(4,0,0x2ccc56b8,0x2ccc54d0,0x2cdfbe24,uVar7);
    return 0;
  }
LAB_0c8ad17a:
  *(int *)(param_2 + 0x2c) = iVar4;
  if (*(char *)(param_2 + 6) != '\0') {
    return 1;
  }
  iVar3 = func_0x0c597738();
  if (iVar3 != 0) {
    uStack_44 = *(undefined1 *)(param_2 + 0x10);
    uStack_48 = *(undefined4 *)(param_2 + 0xc);
    uStack_4c = *(undefined4 *)(iVar4 + 0xc);
    iVar3 = func_0x0c596110(param_1,&uStack_4c,iVar4,0);
    if (iVar3 == 0) {
      func_0x0c595dd0(iVar4);
      return 0;
    }
    *(int *)(param_2 + 0x44) = iVar3;
    return 1;
  }
  return 1;
}


