// FUN_0c562470 @ 0xc562470  (thumb)

void FUN_0c562470(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r7;
  
  FUN_0c130d20(6);
  piVar1 = (int *)FUN_0c55d2a8();
  FUN_0c131664();
  piVar2 = (int *)FUN_0c134990();
  iVar3 = *(int *)(unaff_r4 + 0x16c);
  if (iVar3 == 1) {
    *piVar1 = (*unaff_r7 - *piVar2) + piVar2[1] * -0x3c + piVar2[2] * -0xe10;
  }
  else if (iVar3 == 2) {
    piVar1[1] = (*unaff_r7 - *piVar2) + piVar2[1] * -0x3c + piVar2[2] * -0xe10;
  }
  else if (iVar3 == 3) {
    piVar1[2] = (*unaff_r7 - *piVar2) + piVar2[1] * -0x3c + piVar2[2] * -0xe10;
  }
  FUN_0c568ce0(piVar1,0x10);
  FUN_0c130d20(6,0x2cbd7e68,0x2cbd6454,0x2cd37170);
  FUN_0c561c94();
  return;
}


