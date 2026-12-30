// FUN_0c50d810 @ 0xc50d810  (thumb)

void FUN_0c50d810(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 != 0) {
    uVar1 = FUN_0c4f81a4(uRam2011773c);
    FUN_0c4f881c(uRam2011773c,uVar1,0x26,0);
    if (iRam20117750 != 0) {
      if (iRam20117740 != 0) {
        func_0x0c4c8de8();
        iRam20117740 = 0;
      }
      iVar2 = FUN_0c4f7e94(uVar1,0x3a);
      if (iVar2 == 0) {
        uVar3 = 0x32;
      }
      else {
        if ((9 < *(byte *)(param_2 + 8) - 1) &&
           (iVar2 = FUN_0c4f7e94(*(undefined4 *)(param_2 + 0x1c),0x3a), iVar2 != 0)) {
          FUN_0c50d0a8(param_1,param_2);
        }
        uVar3 = 0x18;
      }
      func_0x0c4c8ef0(uRam2011774c,uRam20117760,0xe,0,uVar3);
      FUN_0c4f75d8(uVar1);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbc24ac,0x2cb7aa24,0x2cd2c688);
  return;
}


