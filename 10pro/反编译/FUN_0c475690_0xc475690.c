// FUN_0c475690 @ 0xc475690  (thumb)

void FUN_0c475690(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (iRam20111334 == 0) {
    uVar2 = 0x2cba18bc;
  }
  else if (param_1 == 0) {
    uVar2 = 0x2cb47da8;
  }
  else {
    func_0x0c4c8a30(iRam20111334);
    func_0x0c4c8960(iRam20111334,0x10);
    FUN_0c9a7288(iRam20111334,1);
    uVar4 = (uint)*(byte *)(param_1 + 0xa4);
    FUN_0c130d20(6,0x2cba1c10,0x2cba0f00,0x2cd22b00,uVar4);
    iVar1 = iRam20111334;
    if (*(int *)(param_1 + 0xa8) != 0) {
      if (*(char *)(param_1 + 0xa4) == '\0') {
        if (iRam20111334 == 0) {
          FUN_0c130d20(6,0x2cba1c6c,0x2cba0f00,0x2cd22a98,uVar4);
          FUN_0c474a98();
        }
        else {
          func_0x0c4c8a30(iRam20111334);
          uVar2 = func_0x0c4c8d58(iVar1,0);
          func_0x0c4c7fa0(uVar2,0x2cba0190);
          FUN_0c130d20(6,0x2cba1c8c,0x2cba0f00,0x2cd22a98,0x2cba0190);
          func_0x0c4c9188(uVar2,2,0,0x60);
          uVar2 = func_0x0c4c8f30(iVar1);
          FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
          func_0x0c4c8a70(uVar2,0xffffff,0);
          func_0x0c4c8420(uVar2,0x144);
          func_0x0c4c8bf8(uVar2,0);
          uVar3 = FUN_0c125c38(0x2cba1ca8);
          func_0x0c4c9490(uVar2,uVar3);
          func_0x0c4c8830(uVar2,2,0);
          func_0x0c4c9188(uVar2,2,0,0xf0);
        }
        return;
      }
      FUN_0c130d20(6,0x2cba1c48,0x2cba0f00,0x2cd22aec,uVar4);
      uVar2 = FUN_0c99b504(iVar1);
      func_0x0c4c8628(uVar2,0x150,0x1e0);
      FUN_0c9a7288(uVar2,1);
      func_0x0c4c89c0(uVar2,6,0);
      func_0x0c4c7c60(uVar2,6,0);
      func_0x0c4c8248(uVar2,8,0);
      func_0x0c4c80a0(uVar2,0);
      func_0x0c4c93c0(uVar2,0);
      func_0x0c4c83f8(uVar2,0);
      iRam200d12e8 = param_1;
      widget12_emoji_update(uVar2);
      func_0x0c4c9188(uVar2,2,0,0xc);
      FUN_0c99bcc8(uVar2);
      return;
    }
    uVar2 = 0x2cba1c30;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cba0f00,0x2cd22b00,uVar2);
  return;
}


