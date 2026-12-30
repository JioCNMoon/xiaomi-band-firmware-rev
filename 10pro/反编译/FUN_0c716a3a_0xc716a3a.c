// FUN_0c716a3a @ 0xc716a3a  (thumb)

undefined4 FUN_0c716a3a(void)

{
  int iVar1;
  int *in_r3;
  int *piVar2;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  uint unaff_r7;
  char in_ZR;
  
  do {
    piVar2 = unaff_r4;
    if (in_ZR != '\0') {
      return 0;
    }
    while (unaff_r4 = in_r3, *(ushort *)(piVar2 + 2) != unaff_r7) {
      in_r3 = (int *)unaff_r4[1];
      piVar2 = unaff_r4;
      if (unaff_r4 == unaff_r6) {
        return 0;
      }
    }
    iVar1 = *piVar2;
    *unaff_r4 = iVar1;
    *(int *)(iVar1 + 4) = piVar2[1];
    *piVar2 = unaff_r5;
    piVar2[1] = unaff_r5;
    FUN_0c5f9cf0();
    in_ZR = unaff_r4 == unaff_r6;
    in_r3 = (int *)unaff_r4[1];
  } while( true );
}


