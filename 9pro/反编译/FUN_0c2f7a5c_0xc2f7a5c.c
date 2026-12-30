// FUN_0c2f7a5c @ 0xc2f7a5c  (thumb)

void FUN_0c2f7a5c(int param_1)

{
  int *piVar1;
  
  FUN_0c46a920();
  piVar1 = (int *)0x200d2820;
  do {
    piVar1 = (int *)*piVar1;
    if (piVar1 == (int *)0x0) goto LAB_0c2f7a7e;
  } while ((int *)param_1 != piVar1);
  *(undefined1 *)(param_1 + 0x58) = 1;
  FUN_0c2f7000(*(undefined4 *)(param_1 + 0x90));
LAB_0c2f7a7e:
  FUN_0c2f76e4();
  return;
}


