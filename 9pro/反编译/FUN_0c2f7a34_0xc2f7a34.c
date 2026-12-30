// FUN_0c2f7a34 @ 0xc2f7a34  (thumb)

undefined4 FUN_0c2f7a34(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  FUN_0c46a920();
  piVar1 = (int *)0x200b39d8;
  do {
    piVar1 = (int *)*piVar1;
    if (piVar1 == (int *)0x0) {
      uVar2 = 0;
      goto LAB_0c2f7a46;
    }
  } while (piVar1 != (int *)param_1);
  uVar2 = 1;
LAB_0c2f7a46:
  FUN_0c2f76e4();
  return uVar2;
}


