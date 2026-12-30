// FUN_0c716a0a @ 0xc716a0a  (thumb)

undefined4 FUN_0c716a0a(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *unaff_r6;
  uint unaff_r7;
  
  piVar3 = (int *)((int *)unaff_r6[1])[1];
  piVar2 = (int *)unaff_r6[1];
  while (piVar1 = piVar3, piVar2 != unaff_r6) {
    if (*(ushort *)(piVar2 + 2) == unaff_r7) {
      iVar4 = *piVar2;
      *piVar1 = iVar4;
      *(int *)(iVar4 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      FUN_0c5f9cf0();
      piVar3 = (int *)piVar1[1];
      piVar2 = piVar1;
    }
    else {
      piVar3 = (int *)piVar1[1];
      piVar2 = piVar1;
    }
  }
  return 0;
}


