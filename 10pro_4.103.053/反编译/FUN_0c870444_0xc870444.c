// FUN_0c870444 @ 0xc870444  (thumb)

int FUN_0c870444(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = iRam20116b48;
  if (param_2 == iRam20116b38) {
    uRam20116b44 = 0;
    iRam20116b48 = 0;
    if ((iVar1 != 0) && (iVar2 = FUN_0c8fcb08(iVar1,4), iVar2 != 0)) {
      FUN_0c8fcaf8(iVar1);
      FUN_0c8fca8c(iVar1);
    }
  }
  iVar1 = FUN_0c8fca7c(param_2);
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc76c04,0x2cc4b99c,0x2cdf9eb0);
  }
  else {
    iVar2 = FUN_0c88eb94(param_2,0xf,iVar1);
    if (iVar2 == 1) {
      iVar2 = FUN_0c86d6c4();
      if (iVar2 == 0) {
        uVar3 = func_0x0c5965a8(param_1);
        func_0x0c5963e8(uVar3,iVar1);
        func_0x0c5964a8(param_2,0xc870361);
        func_0x0c595e50(param_2,0xc870361,0x27,0);
        func_0x0c5964a8(uVar3,0xc8702e1);
        func_0x0c595e50(uVar3,0xc8702e1,0x27,param_3);
        if (param_4 != (undefined4 *)0x0) {
          func_0x0c596d50(uVar3,*param_4,param_4[1]);
        }
        uVar4 = FUN_0c8fcb68();
        func_0x0c597238(uVar3,uVar4,0);
        if (param_3 == 0) {
          return iVar1;
        }
        *(undefined4 *)(param_3 + 4) = uVar3;
        *(undefined4 *)(param_3 + 8) = 0;
        return iVar1;
      }
      uVar3 = func_0x0c5965a8(param_1);
      func_0x0c5963e8(uVar3,iVar1);
      func_0x0c5964a8(uVar3,0xc8702ad);
      func_0x0c595e50(uVar3,0xc8702ad,0x27,param_3);
      if (param_4 == (undefined4 *)0x0) {
        uVar4 = FUN_0c8fcb68();
        func_0x0c597238(uVar3,uVar4,0);
        func_0x0c596790(uVar3,0,0);
        iVar1 = func_0x0c5965a8(param_1);
        func_0x0c5963e8(iVar1,iVar2);
        func_0x0c5964a8(param_2,0xc870361);
        func_0x0c595e50(param_2,0xc870361,0x27,0);
        func_0x0c5964a8(iVar1,0xc870279);
        func_0x0c595e50(iVar1,0xc870279,0x27,param_3);
      }
      else {
        func_0x0c596d50(uVar3,*param_4,param_4[1]);
        uVar4 = FUN_0c8fcb68();
        func_0x0c597238(uVar3,uVar4,0);
        func_0x0c596790(uVar3,0);
        iVar1 = func_0x0c5965a8(param_1);
        func_0x0c5963e8(iVar1,iVar2);
        func_0x0c5964a8(param_2,0xc870361);
        func_0x0c595e50(param_2,0xc870361,0x27,0);
        func_0x0c5964a8(iVar1,0xc870279);
        func_0x0c595e50(iVar1,0xc870279,0x27,param_3);
        func_0x0c596d50(iVar1,*param_4,param_4[1]);
      }
      func_0x0c597238(iVar1,uVar4,0);
      goto LAB_0c870520;
    }
    FUN_0c8fca8c(iVar1);
  }
  iVar2 = 0;
  FUN_0ca4ef40(4,0,0x2ccc0ff0,0x2cc4b99c,0x2cdf9ec0);
  uVar3 = 0;
  iVar1 = iVar2;
LAB_0c870520:
  if (param_3 != 0) {
    *(int *)(param_3 + 4) = iVar1;
    *(undefined4 *)(param_3 + 8) = uVar3;
  }
  return iVar2;
}


