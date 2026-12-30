// FUN_0c714dec @ 0xc714dec  (thumb)

void FUN_0c714dec(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *unaff_r4;
  
  piVar3 = (int *)unaff_r4[0xb];
  while (piVar1 = (int *)piVar3[1], piVar3 != piVar1) {
    if (piVar1 == (int *)0x0) {
      do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
      } while( true );
    }
    iVar2 = *piVar1;
    *(int *)piVar1[1] = iVar2;
    *(int *)(iVar2 + 4) = piVar1[1];
    *piVar1 = 0;
    piVar1[1] = 0;
    FUN_0c5f9cf0();
    piVar3 = (int *)unaff_r4[0xb];
  }
  if (*unaff_r4 == 0) {
    return;
  }
  if (*unaff_r4 != 0) {
    FUN_0c144f08();
    return;
  }
  FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
  return;
}


