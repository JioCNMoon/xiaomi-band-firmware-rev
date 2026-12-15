// FUN_0c609394 @ 0xc609394  (thumb)

undefined4 FUN_0c609394(void)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_0c5fa648();
  if (*piVar2 != 0) {
    piVar2 = (int *)FUN_0c5fa648();
    if (*(int *)(*piVar2 + 4) != 0) {
      piVar2 = (int *)FUN_0c5fa648();
      uVar1 = (*(code *)0x1c0653c5)(**(undefined4 **)(*piVar2 + 4));
      return uVar1;
    }
  }
  return 0;
}


