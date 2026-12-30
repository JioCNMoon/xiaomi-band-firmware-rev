// FUN_0c4a3900 @ 0xc4a3900  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4a3900(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = _FUN_0c4a393c;
  if (*_FUN_0c4a393c == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uRam20112d57 = 1;
    uVar2 = FUN_0c2e8f98();
    FUN_0c130d20(6,0x2cbacb28,0x2cba5818,_FUN_0c4a3948,uVar2);
    uVar2 = FUN_0c2ef3b0(*piVar1,param_1);
  }
  return uVar2;
}


