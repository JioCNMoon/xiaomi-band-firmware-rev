// FUN_0c5dc8c8 @ 0xc5dc8c8  (thumb)

void FUN_0c5dc8c8(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int in_r3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 uVar5;
  int unaff_r5;
  int iVar6;
  int unaff_r7;
  int unaff_r9;
  
  iVar3 = *(int *)(unaff_r5 + 0x20);
  iVar6 = *(int *)(unaff_r5 + 0x1c);
  uVar5 = *(undefined4 *)(unaff_r5 + 0x18);
  iVar2 = func_0x0c4c8428(unaff_r7 + 0x10,unaff_r7 + 8,0x7fff);
  if (iVar2 != 0) {
    iVar6 = *(int *)(unaff_r7 + 8) - (iVar6 + in_r3 / 2 + unaff_r9);
    iVar2 = *(int *)(unaff_r7 + 0xc) - (unaff_r4 + in_r3 / 2 + iVar3);
    *(int *)(unaff_r7 + 8) = iVar6;
    *(int *)(unaff_r7 + 0xc) = iVar2;
    if (iVar6 != 0 || iVar2 != 0) {
      uVar1 = func_0x0c4c8230();
      if ((int)((uint)uVar1 << 0x10) < 0) {
        uVar1 = uVar1 + 0x168;
      }
      if ((ushort)(uVar1 - 0x2d) < 0x5a) {
        iVar2 = func_0x0c4c8210();
        if (iVar2 == 1) {
          FUN_0c130d20(6,0x2cba58e8,0x2cbf5f50,0x2cd422e4);
          FUN_0c130d20(3,0x2cba5904,0x2cbf5f50,0x2cd422e4);
          func_0x0c4c91b0(uVar5,1);
          func_0x0c4c7c08(uVar5,0x40,0x118);
          func_0x0c4c7fa0(uVar5,0x2cba5944);
          return;
        }
        uVar4 = 3;
      }
      else if ((ushort)(uVar1 - 0x87) < 0x5a) {
        iVar2 = func_0x0c4c8210();
        if (iVar2 == 1) {
          FUN_0c130d20(6,0x2cba58e8,0x2cbf5f50,0x2cd422e4);
          FUN_0c130d20(3,0x2cba5904,0x2cbf5f50,0x2cd422e4);
          func_0x0c4c91b0(uVar5,1);
          func_0x0c4c7c08(uVar5,0x10,0x88);
          func_0x0c4c7fa0(uVar5,0x2cba5964);
          return;
        }
        uVar4 = 4;
      }
      else if ((ushort)(uVar1 - 0xe1) < 0x5a) {
        iVar2 = func_0x0c4c8210();
        if (iVar2 == 1) {
          FUN_0c130d20(6,0x2cba58e8,0x2cbf5f50,0x2cd422e4);
          FUN_0c130d20(3,0x2cba5904,0x2cbf5f50,0x2cd422e4);
          func_0x0c4c91b0(uVar5,1);
          func_0x0c4c7c08(uVar5,0x40,0x58);
          func_0x0c4c7fa0(uVar5,0x2cba5984);
          return;
        }
        uVar4 = 2;
      }
      else {
        iVar2 = func_0x0c4c8210();
        if (iVar2 == 1) {
          FUN_0c130d20(6,0x2cba58e8,0x2cbf5f50,0x2cd422e4);
          FUN_0c130d20(3,0x2cba5904,0x2cbf5f50,0x2cd422e4);
          func_0x0c4c91b0(uVar5,1);
          func_0x0c4c7c08(uVar5,0xd0,0x88);
          func_0x0c4c7fa0(uVar5,0x2cba5920);
          return;
        }
        uVar4 = 5;
      }
      func_0x0c4c8960(uVar5,1);
      func_0x0c4c7a90();
      iVar2 = func_0x0c4c9078();
      if (iVar2 == 0) {
        FUN_0c9f50e4(uVar4,0x20123e18);
      }
      return;
    }
  }
  func_0x0c4c8960(uVar5,1);
  return;
}


