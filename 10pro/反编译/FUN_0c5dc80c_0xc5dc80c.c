// FUN_0c5dc80c @ 0xc5dc80c  (thumb)

void FUN_0c5dc80c(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_r3;
  int unaff_r4;
  undefined4 uVar5;
  int unaff_r5;
  undefined4 uVar6;
  int unaff_r6;
  int iVar7;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  if (unaff_r11 < in_r3 - unaff_r10) {
    iVar2 = func_0x0c4c8100();
    iVar2 = (iVar2 - unaff_r9) - unaff_r6;
    iVar2 = iVar2 - (iVar2 >> 0x1f);
  }
  else {
    iVar2 = func_0x0c4c79b0();
    iVar2 = (iVar2 - unaff_r4) - unaff_r10;
    iVar2 = iVar2 - (iVar2 >> 0x1f);
  }
  iVar4 = *(int *)(unaff_r5 + 0x20);
  iVar7 = *(int *)(unaff_r5 + 0x1c);
  uVar6 = *(undefined4 *)(unaff_r5 + 0x18);
  iVar3 = func_0x0c4c8428(unaff_r7 + 0x10,unaff_r7 + 8,0x7fff);
  if (iVar3 != 0) {
    iVar3 = *(int *)(unaff_r7 + 8) - (iVar7 + (iVar2 >> 1) + unaff_r9);
    iVar2 = *(int *)(unaff_r7 + 0xc) - (unaff_r4 + (iVar2 >> 1) + iVar4);
    *(int *)(unaff_r7 + 8) = iVar3;
    *(int *)(unaff_r7 + 0xc) = iVar2;
    if (iVar3 != 0 || iVar2 != 0) {
      uVar1 = func_0x0c4c8230();
      if ((int)((uint)uVar1 << 0x10) < 0) {
        uVar1 = uVar1 + 0x168;
      }
      if ((ushort)(uVar1 - 0x2d) < 0x5a) {
        iVar2 = func_0x0c4c8210();
        if (iVar2 == 1) {
          FUN_0c130d20(6,0x2cba58e8,0x2cbf5f50,0x2cd422e4);
          FUN_0c130d20(3,0x2cba5904,0x2cbf5f50,0x2cd422e4);
          func_0x0c4c91b0(uVar6,1);
          func_0x0c4c7c08(uVar6,0x40,0x118);
          func_0x0c4c7fa0(uVar6,0x2cba5944);
          return;
        }
        uVar5 = 3;
      }
      else if ((ushort)(uVar1 - 0x87) < 0x5a) {
        iVar2 = func_0x0c4c8210();
        if (iVar2 == 1) {
          FUN_0c130d20(6,0x2cba58e8,0x2cbf5f50,0x2cd422e4);
          FUN_0c130d20(3,0x2cba5904,0x2cbf5f50,0x2cd422e4);
          func_0x0c4c91b0(uVar6,1);
          func_0x0c4c7c08(uVar6,0x10,0x88);
          func_0x0c4c7fa0(uVar6,0x2cba5964);
          return;
        }
        uVar5 = 4;
      }
      else if ((ushort)(uVar1 - 0xe1) < 0x5a) {
        iVar2 = func_0x0c4c8210();
        if (iVar2 == 1) {
          FUN_0c130d20(6,0x2cba58e8,0x2cbf5f50,0x2cd422e4);
          FUN_0c130d20(3,0x2cba5904,0x2cbf5f50,0x2cd422e4);
          func_0x0c4c91b0(uVar6,1);
          func_0x0c4c7c08(uVar6,0x40,0x58);
          func_0x0c4c7fa0(uVar6,0x2cba5984);
          return;
        }
        uVar5 = 2;
      }
      else {
        iVar2 = func_0x0c4c8210();
        if (iVar2 == 1) {
          FUN_0c130d20(6,0x2cba58e8,0x2cbf5f50,0x2cd422e4);
          FUN_0c130d20(3,0x2cba5904,0x2cbf5f50,0x2cd422e4);
          func_0x0c4c91b0(uVar6,1);
          func_0x0c4c7c08(uVar6,0xd0,0x88);
          func_0x0c4c7fa0(uVar6,0x2cba5920);
          return;
        }
        uVar5 = 5;
      }
      func_0x0c4c8960(uVar6,1);
      func_0x0c4c7a90();
      iVar2 = func_0x0c4c9078();
      if (iVar2 == 0) {
        FUN_0c9f50e4(uVar5,0x20123e18);
      }
      return;
    }
  }
  func_0x0c4c8960(uVar6,1);
  return;
}


