// FUN_0c655648 @ 0xc655648  (thumb)

void FUN_0c655648(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((iRam20106c44 != 0) && (iVar1 = func_0x0c596428(param_2), iVar1 != 0)) {
    FUN_0c8daab8(0x2cc56368);
    if (*(int *)(iRam20106c44 + 0xa0) != 0) {
      (**(code **)(*(int *)(iRam20106c44 + 0xa0) + 0x10))();
    }
    if (*(int *)(iRam20106c44 + 4) != 0) {
      func_0x0c597748();
      *(undefined4 *)(iRam20106c44 + 4) = 0;
    }
    (*(code *)0x1c05f925)(0xc65532d,0);
    return;
  }
  return;
}


