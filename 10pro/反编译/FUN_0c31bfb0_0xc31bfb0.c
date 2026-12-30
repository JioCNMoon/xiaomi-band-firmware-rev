// FUN_0c31bfb0 @ 0xc31bfb0  (thumb)

undefined4 FUN_0c31bfb0(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  uVar2 = uRam20105144;
  if ((param_1 != (undefined4 *)0x0) && (1 < param_2)) {
    uStack_34 = (uint)bRam20105148;
    if (uStack_34 == 0) {
      uStack_30 = uStack_34;
      uStack_2c = uStack_34;
      uStack_28 = uStack_34;
      uStack_24 = uStack_34;
      iVar1 = FUN_0c31adb0(0x2cb5f85c,&uStack_34);
      if (iVar1 < 1) {
        FUN_0c130d20(3,0x2cb5f870);
        return 0;
      }
      xcE(&uStack_34,0x2cb7c554,param_1,param_1 + 1);
      uVar2 = param_1[1];
      uRam20105140 = *param_1;
      bRam20105148 = 1;
      uRam20105144 = uVar2;
      uVar3 = FUN_0c67ddfc();
      uVar4 = FUN_0c67ddfc(uVar2);
      FUN_0c130d20(1,0x2cb5f88c,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar4);
    }
    else {
      *param_1 = uRam20105140;
      param_1[1] = uVar2;
    }
    return 1;
  }
  return 0;
}


