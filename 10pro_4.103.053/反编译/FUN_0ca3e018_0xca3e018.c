// FUN_0ca3e018 @ 0xca3e018  (thumb)

int * FUN_0ca3e018(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  
  uVar2 = 0x2cbbc434;
  FUN_0ca3dfe4(0x2ccfc560,0x40);
  *unaff_r4 = uVar2;
  unaff_r4[1] = unaff_r4;
  unaff_r4[2] = unaff_r5;
  *(int *)unaff_r5 = unaff_r5;
  *(undefined4 *)(unaff_r5 + 4) = unaff_r6;
  piVar1 = (int *)FUN_0ca3e068();
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
  }
  return piVar1;
}


