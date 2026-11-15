/* FKj @ 0xc239758 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FKj(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int *unaff_r5;
  int *piVar2;
  
  puVar1 = _DAT_0c23978c;
  if (unaff_r5 != (int *)0x0) {
    *(undefined4 *)(param_2 + 0x140) = 0;
    do {
      piVar2 = (int *)unaff_r5[1];
      unaff_r5[1] = 0;
      (**(code **)(*unaff_r5 + 0xc))(unaff_r5,param_1);
      (*(code *)*puVar1)(unaff_r5);
      unaff_r5 = piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return;
}

