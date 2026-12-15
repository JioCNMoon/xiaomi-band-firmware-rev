// FUN_0c7fc2f8 @ 0xc7fc2f8  (thumb)

void FUN_0c7fc2f8(void)

{
  int *piVar1;
  
  FUN_0ca4ef40(6,0,0x2cca8df8,0x2cc85440,0x2cdea288,cRam20113f06);
  piVar1 = piRam20113f80;
  if (cRam20113f06 != '\0') {
    cRam20113f06 = '\0';
  }
  piRam20113f80 = (int *)0x0;
  FUN_0c8a991c(0x140000);
  FUN_0c8a2c38(uRam20113f10,uRam20113f14,uRam20113f18);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      (**(code **)(*piVar1 + 0x18))();
      FUN_0c7f5fcc(*piVar1);
    }
    (*(code *)0x1c066089)(piVar1);
    return;
  }
  return;
}


