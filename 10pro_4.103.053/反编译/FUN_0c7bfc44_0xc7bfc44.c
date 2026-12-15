// FUN_0c7bfc44 @ 0xc7bfc44  (thumb)

void FUN_0c7bfc44(void)

{
  int *piVar1;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined2 uStack_12;
  
  if ((((piRam201120c4 != (int *)0x0) && (*piRam201120c4 != 0)) &&
      (piVar1 = (int *)func_0x0c597408(), piVar1 != (int *)0x0)) &&
     ((undefined1 *)*piVar1 != (undefined1 *)0x0)) {
    uStack_14 = *(undefined1 *)*piVar1;
    uStack_13 = *(undefined1 *)(*piVar1 + 1);
    uStack_12 = *(undefined2 *)(*piVar1 + 2);
    (**(code **)(*piRam201120c4 + 0xc))(*piRam201120c4,&uStack_14);
  }
  return;
}


