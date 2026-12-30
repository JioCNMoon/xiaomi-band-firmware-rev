// FUN_0c468d90 @ 0xc468d90  (thumb)

undefined4 FUN_0c468d90(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uStack_28;
  
  if (param_1 == 0) {
    uVar1 = 0x2cbcd084;
  }
  else {
    if (param_2 != 0) {
      uVar1 = func_0x0c4c81e0(param_1,0);
      func_0x0c4c8628(uVar1,0x150,0x200007d1);
      uStack_28 = uStack_28 & 0xff000000;
      func_0x0c4c8cb8(uVar1,uStack_28,0);
      func_0x0c4c8770(uVar1,0,0);
      func_0x0c4c89c0(uVar1,0,0);
      func_0x0c4c7c60(uVar1,0,0);
      func_0x0c4c80a0(uVar1,0,0);
      func_0x0c4c93c0(uVar1,0,0);
      func_0x0c4c83f0(param_1,&UNK_0c527f81,9,0);
      func_0x0c4c83f0(param_1,&UNK_0c527f81,0xb,0);
      func_0x0c4c9188(uVar1,2,0,param_4);
      if ((cRam20110f13 != '\0') && (1 < param_3)) {
        iVar2 = FUN_0c9849c0();
        if (iVar2 == 0) {
          uVar3 = FUN_0c125c38(0x2cb9da14);
          uVar3 = FUN_0c9a7260(param_1,uVar3,1,0,0);
          FUN_0c40a9a4(uVar3,0xffffff);
        }
        FUN_0c130d20(6,0x2cb9e354,0x2cb9d7e0,0x2cd21dc8);
        FUN_0c46838c(uVar1,0);
        return uVar1;
      }
      if (*(int *)(param_2 + 0x48) != 0) {
        FUN_0c130d20(6,0x2cb9e374,0x2cb9d7e0,0x2cd21dc8);
        (**(code **)(param_2 + 0x48))(param_2,uVar1,*(undefined4 *)(param_2 + 0x54));
        return uVar1;
      }
      if (*(char *)(param_2 + 0x52) != '\0') {
        FUN_0c130d20(6,0x2cb9e394,0x2cb9d7e0,0x2cd21dc8);
        FUN_0c46e258(uVar1,param_2,&UNK_0c528b25,1);
        return uVar1;
      }
      FUN_0c130d20(6,0x2cb9e3b4,0x2cb9d7e0,0x2cd21dc8);
      FUN_0c46f6a4(uVar1,param_2,&UNK_0c528b25,&UNK_0c5298e5);
      return uVar1;
    }
    uVar1 = 0x2cb98ef0;
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21dc8,uVar1);
  return 0;
}


