// FUN_0ca6cca0 @ 0xca6cca0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0ca6cca0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort uStack_26;
  ushort auStack_24 [4];
  
  if (param_2 == param_4) {
    iVar1 = FUN_0c9db640(0,0);
    if (iVar1 == 0) {
      FUN_0ca545cc(300000);
      iVar1 = 10;
      uVar3 = 0;
      uVar4 = 0;
      do {
        auStack_24[0] = 0;
        auStack_24[1] = 0;
        iVar2 = FUN_0c9db5fc(0,auStack_24,auStack_24 + 1);
        if (iVar2 != 0) {
          uVar4 = uVar4 + 1;
          uVar3 = uVar3 + auStack_24[0];
        }
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      FUN_0c9db7b4(0);
      if (0 < (int)uVar4) {
        if (puRam201389a4 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        if ((code *)*puRam201389a4 == (code *)0x0) {
          return 0xffffffff;
        }
        (*(code *)*puRam201389a4)(0x201389a8,0,uVar3 / uVar4 << 0x10);
        return 0;
      }
    }
    else {
      FUN_0c9db7b4(0);
    }
    FUN_0ca4ef40(4,0,0x2ccff844);
  }
  else {
    if (param_2 != 0xb04) {
      return 0xffffffe7;
    }
    iVar2 = 0;
    uStack_26 = 0;
    auStack_24[0] = 0;
    auStack_24[1] = 0;
    iVar1 = FUN_0c9db640(0,0,0);
    if (iVar1 == 0) {
      FUN_0ca545cc(300000);
      iVar2 = FUN_0c9db5fc(0,auStack_24,auStack_24 + 1,&uStack_26);
    }
    FUN_0c9db7b4(0);
    if (((puRam201389a4 != (undefined4 *)0x0) && ((code *)*puRam201389a4 != (code *)0x0)) &&
       (iVar2 != 0)) {
      (*(code *)*puRam201389a4)(0x201389a8,0,(uint)uStack_26 << 0x10);
      return 0;
    }
  }
  return 0xffffffff;
}


