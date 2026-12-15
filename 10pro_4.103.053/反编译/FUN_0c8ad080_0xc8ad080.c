// FUN_0c8ad080 @ 0xc8ad080  (thumb)

undefined1 FUN_0c8ad080(int *param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  int iStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined1 uStack_54;
  undefined1 uStack_52;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  int iStack_34;
  
  iVar9 = *param_1;
  (**(code **)(iVar9 + 8))();
  uVar11 = FUN_0ca41f26(iVar9 + 0x84,1);
  iVar6 = (int)((ulonglong)uVar11 >> 0x20);
  if (*(char *)(iVar6 + 0x10) != '\x01') {
    return 0;
  }
  uVar7 = *(undefined4 *)(iVar6 + 0xc);
  iStack_34 = iVar9;
  iVar9 = FUN_0c8acd44(uVar7,&iStack_60);
  if (iVar9 == 0) {
    FUN_0ca4ef40(4,0,0x2ccc55e4,0x2ccc54d0,0x2cdfbe10,uVar7);
  }
  else {
    uVar10 = *(ushort *)(iVar6 + 0x22) & 0x80;
    uVar8 = uVar10;
    if ((*(ushort *)(iVar6 + 0x22) & 0x80) != 0) {
      uVar8 = func_0x0c597438();
      uVar10 = uVar8 << 1;
    }
    iVar3 = func_0x0c596fd0((*(ushort *)(iVar6 + 0x24) + 0xf) - uVar10 & 0xfffffff0,
                            (*(ushort *)(iVar6 + 0x26) + 0xf) - uVar10 & 0xfffffff0,0x26,0);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc5604,0x2ccc54d0,0x2cdfbe10);
      func_0x0c596b38(iVar9);
    }
    else {
      sVar1 = (short)(uVar8 << 1);
      *(short *)(iVar3 + 4) = *(short *)(iVar6 + 0x24) - sVar1;
      *(short *)(iVar3 + 6) = *(short *)(iVar6 + 0x26) - sVar1;
      uVar8 = iStack_60 + 0x3fU & 0xffffffc0;
      iVar4 = FUN_0ca499d8(0x40,uVar8);
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc5630,0x2ccc54d0,0x2cdfbe10);
        func_0x0c595dd0(iVar3);
        func_0x0c596b38(iVar9);
      }
      else {
        func_0x0c596e18(&uStack_5c,0,0x24);
        uStack_52 = 1;
        uStack_50 = *(undefined4 *)(iVar3 + 0x10);
        uStack_4c = *(undefined4 *)(iVar3 + 0xc);
        iStack_44 = iStack_60;
        iStack_48 = iVar9;
        iStack_40 = iVar4;
        uStack_3c = uVar8;
        iVar5 = FUN_0c9ce288(&uStack_5c);
        if (iVar5 == 0) {
          if ((uStack_58 & 0xff) == 2) {
            uVar2 = func_0x0c596070((*(ushort *)(iVar6 + 0x24) + 7) - uVar10 & 0xfffffff8,0x26);
            *(undefined2 *)(iVar3 + 8) = uVar2;
            FUN_0ca57f88(iVar4);
            func_0x0c596b38(iVar9);
          }
          else {
            FUN_0ca57f88(iVar4);
            func_0x0c596b38(iVar9);
          }
          goto LAB_0c8ad17a;
        }
        func_0x0c595dd0(iVar3);
        FUN_0ca4ef40(3,0,0x2ccc5658,0x2ccc54d0,0x2cdfbe10,iVar5);
        FUN_0ca57f88(iVar4);
        func_0x0c596b38(iVar9);
      }
    }
  }
  FUN_0ca4ef40(4,0,0x2ccc5684,0x2ccc54d0,0x2cdfbe24,uVar7);
  uVar8 = *(ushort *)(iVar6 + 0x22) & 0x80;
  if ((*(ushort *)(iVar6 + 0x22) & 0x80) != 0) {
    uVar8 = func_0x0c597438();
  }
  iVar3 = FUN_0c8acf00(uVar7,uVar8);
  if (iVar3 == 0) {
    FUN_0ca4ef40(4,0,0x2ccc56b8,0x2ccc54d0,0x2cdfbe24,uVar7);
    return 0;
  }
LAB_0c8ad17a:
  *(int *)(iVar6 + 0x2c) = iVar3;
  if (*(char *)(iVar6 + 6) != '\0') {
    return 1;
  }
  iVar9 = func_0x0c597738();
  if (iVar9 != 0) {
    uStack_54 = *(undefined1 *)(iVar6 + 0x10);
    uStack_58 = *(undefined4 *)(iVar6 + 0xc);
    uStack_5c = *(undefined4 *)(iVar3 + 0xc);
    iVar9 = func_0x0c596110((int)uVar11,&uStack_5c,iVar3,0);
    if (iVar9 == 0) {
      func_0x0c595dd0(iVar3);
      return 0;
    }
    *(int *)(iVar6 + 0x44) = iVar9;
    return 1;
  }
  return 1;
}


