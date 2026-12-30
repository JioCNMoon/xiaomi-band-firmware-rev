// detail_new_page @ 0xc9ec040  (thumb)

int * detail_new_page(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c609bd8();
  if (piVar1 == (int *)0x0) {
    FUN_0c60b8d8(param_1,param_2,0x2ccb980c);
  }
  else if (*piVar1 != 0) {
    return piVar1;
  }
  return (int *)0x0;
}


