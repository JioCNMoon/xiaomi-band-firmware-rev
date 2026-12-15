// FUN_0c5f2630 @ 0xc5f2630  (thumb)

undefined4 FUN_0c5f2630(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c5975d8();
  if ((iVar1 == 0) || (*(char *)(param_1 + iVar1 + -1) != '/')) {
    uVar2 = FUN_0ca46938(param_3,param_4,0x2cc2c19c,param_1,param_2);
  }
  else {
    uVar2 = FUN_0ca46938(param_3,param_4,0x2cbf3b7c,param_1,param_2);
  }
  if ((int)uVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0xffffffff;
    if (uVar2 < param_4) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


