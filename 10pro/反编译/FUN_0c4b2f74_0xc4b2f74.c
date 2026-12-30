// FUN_0c4b2f74 @ 0xc4b2f74  (thumb)

void FUN_0c4b2f74(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  
  iVar1 = iRam200eb644;
  uRam201136b0 = 0;
  if (((iRam200eb644 == 0) || (iVar7 = *(int *)(iRam200eb644 + 4), iRam200eb644 == iVar7)) ||
     (iVar7 == 0)) {
LAB_0c4b305e:
    uVar3 = FUN_0c125c38(0x2cba91ac);
    FUN_0c40a6c4(param_1,uVar3,1,0,0);
    if (param_1 != 0) {
      uVar3 = func_0x0c4c8d58(param_1,0);
      func_0x0c4c7fa0(uVar3,0x2cbab330);
      func_0x0c4c9188(uVar3,2,0,0x98);
      uVar4 = func_0x0c4c8f30(param_1);
      func_0x0c4c8628(uVar4,0x144,0x30);
      uVar5 = Keyboard(0x2010cf28);
      func_0x0c4c8e78(uVar4,uVar5,0);
      func_0x0c4c8830(uVar4,2,0);
      uVar5 = FUN_0c125c38(0x2cba9228);
      func_0x0c4c9490(uVar4,uVar5);
      func_0x0c4c8bf8(uVar4,3);
      func_0x0c4c8ef0(uVar4,uVar3,0xe,0,0x10);
      return;
    }
  }
  else {
    do {
      iVar2 = (**(code **)(iVar7 + 0x1c))(iVar7);
      if (iVar2 != 0) {
        uVar6 = (uint)uRam201136b0;
        if (*(char **)(iVar7 + 8) != (char *)0x0) {
          if (**(char **)(iVar7 + 8) != '\0') {
            *(int *)(uVar6 * 4 + 0x201135b0) = iVar7;
            uRam201136b0 = (ushort)(uVar6 + 1);
            uVar6 = uVar6 + 1 & 0xffff;
          }
        }
        iVar7 = *(int *)(iVar7 + 4);
        if (iVar1 != iVar7) goto LAB_0c4b2fba;
LAB_0c4b2fd4:
        if (uVar6 == 0) goto LAB_0c4b305e;
        break;
      }
      iVar7 = *(int *)(iVar7 + 4);
      uVar6 = (uint)uRam201136b0;
      if (iVar1 == iVar7) goto LAB_0c4b2fd4;
LAB_0c4b2fba:
      if (iVar7 == 0) goto LAB_0c4b2fd4;
    } while (uVar6 < 0x40);
    uRam201136b4 = FUN_0c99b504(param_1);
    func_0x0c4c9188(uRam201136b4,2,0,0x38);
    func_0x0c4c8628(uRam201136b4,0x150,0x1a8);
    func_0x0c4c8248(uRam201136b4,8,0);
    func_0x0c4c93c0(uRam201136b4,2,0);
    func_0x0c4c80a0(uRam201136b4,0);
    func_0x0c4c84c8(uRam201136b4,0xc);
    uVar3 = FUN_0c125c38(0x2cba91ac);
    uVar3 = FUN_0c9a7260(param_1,uVar3,1,0,0);
    FUN_0c40a9a4(uVar3,0xffffff);
    widget12_emoji_update(uRam201136b4,0x200d4564);
    FUN_0c99b564(uRam201136b4);
    FUN_0c99bcc8(uRam201136b4);
  }
  return;
}


