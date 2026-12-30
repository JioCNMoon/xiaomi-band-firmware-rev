// FUN_0c481ed0 @ 0xc481ed0  (thumb)

void FUN_0c481ed0(undefined4 param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iStack_40;
  int iStack_3c;
  undefined1 auStack_38 [20];
  
  uVar2 = func_0x0c4c7a90();
  func_0x0c4c7b50(uVar2,&iStack_40);
  iVar3 = func_0x0c4c8ce8(param_1);
  func_0x0c4c8768(iVar3,auStack_38);
  iVar4 = func_0x0c4c9448(iVar3,0,0x12);
  iVar5 = func_0x0c4c9448(iVar3,0,0x13);
  iVar6 = func_0x0c4c9448(iVar3,0,0x10);
  iVar7 = func_0x0c4c9448(iVar3,0,0x11);
  iVar8 = func_0x0c4c8100(iVar3);
  iVar9 = func_0x0c4c79b0(iVar3);
  if ((iVar8 - iVar4) - iVar5 < (iVar9 - iVar6) - iVar7) {
    iVar7 = func_0x0c4c8100();
    iVar5 = (iVar7 - iVar4) - iVar5;
    iVar5 = iVar5 - (iVar5 >> 0x1f);
  }
  else {
    iVar5 = func_0x0c4c79b0(iVar3);
    iVar7 = (iVar5 - iVar6) - iVar7;
    iVar5 = iVar7 - (iVar7 >> 0x1f);
  }
  iVar7 = *(int *)(iVar3 + 0x20);
  iVar8 = *(int *)(iVar3 + 0x1c);
  uVar2 = *(undefined4 *)(iVar3 + 0x18);
  iVar3 = func_0x0c4c8428(auStack_38,&iStack_40,0x7fff);
  if (iVar3 != 0) {
    iStack_40 = iStack_40 - (iVar8 + (iVar5 >> 1) + iVar4);
    iStack_3c = iStack_3c - (iVar6 + (iVar5 >> 1) + iVar7);
    if (iStack_40 != 0 || iStack_3c != 0) {
      uVar1 = func_0x0c4c8230();
      if ((int)((uint)uVar1 << 0x10) < 0) {
        uVar1 = uVar1 + 0x168;
      }
      if ((ushort)(uVar1 - 0x2d) < 0x5a) {
        iVar5 = func_0x0c4c8210(param_1);
        if (iVar5 == 1) {
          FUN_0c130d20(6,0x2cba58e8,0x2cba502c,0x2cd236a0);
          FUN_0c130d20(3,0x2cba5904,0x2cba502c,0x2cd236a0);
          func_0x0c4c91b0(uVar2,1);
          func_0x0c4c7c08(uVar2,0x40,0x118);
          func_0x0c4c7fa0(uVar2,0x2cba5944);
          return;
        }
        uVar10 = 3;
      }
      else if ((ushort)(uVar1 - 0x87) < 0x5a) {
        iVar5 = func_0x0c4c8210(param_1);
        if (iVar5 == 1) {
          FUN_0c130d20(6,0x2cba58e8,0x2cba502c,0x2cd236a0);
          FUN_0c130d20(3,0x2cba5904,0x2cba502c,0x2cd236a0);
          func_0x0c4c91b0(uVar2,1);
          func_0x0c4c7c08(uVar2,0x10,0x88);
          func_0x0c4c7fa0(uVar2,0x2cba5964);
          return;
        }
        uVar10 = 4;
      }
      else if ((ushort)(uVar1 - 0xe1) < 0x5a) {
        iVar5 = func_0x0c4c8210(param_1);
        if (iVar5 == 1) {
          FUN_0c130d20(6,0x2cba58e8,0x2cba502c,0x2cd236a0);
          FUN_0c130d20(3,0x2cba5904,0x2cba502c,0x2cd236a0);
          func_0x0c4c91b0(uVar2,1);
          func_0x0c4c7c08(uVar2,0x40,0x58);
          func_0x0c4c7fa0(uVar2,0x2cba5984);
          return;
        }
        uVar10 = 2;
      }
      else {
        iVar5 = func_0x0c4c8210(param_1);
        if (iVar5 == 1) {
          FUN_0c130d20(6,0x2cba58e8,0x2cba502c,0x2cd236a0);
          FUN_0c130d20(3,0x2cba5904,0x2cba502c,0x2cd236a0);
          func_0x0c4c91b0(uVar2,1);
          func_0x0c4c7c08(uVar2,0xd0,0x88);
          func_0x0c4c7fa0(uVar2,0x2cba5920);
          return;
        }
        uVar10 = 5;
      }
      func_0x0c4c8960(uVar2,1);
      func_0x0c4c7a90();
      iVar5 = func_0x0c4c9078();
      if (iVar5 == 0) {
        uVar2 = FUN_0c48008c();
        FUN_0c480244(uVar10,uVar2,0);
      }
      return;
    }
  }
  func_0x0c4c8960(uVar2,1);
  return;
}


