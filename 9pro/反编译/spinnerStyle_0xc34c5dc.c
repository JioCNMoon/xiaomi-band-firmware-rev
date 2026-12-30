// spinnerStyle @ 0xc34c5dc  (thumb)

void spinnerStyle(void)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *unaff_r9;
  undefined4 *puVar4;
  undefined4 *unaff_r10;
  char in_ZR;
  
  do {
    puVar2 = unaff_r6;
    if (in_ZR != '\0') {
      return;
    }
    iVar1 = close_blockdriver(unaff_r9[1],*unaff_r9);
    if (iVar1 != 0) {
      uVar3 = *puVar2;
      do {
        puVar4 = unaff_r9;
        *unaff_r10 = *puVar4;
        if (unaff_r4 == puVar4) break;
        iVar1 = close_blockdriver(uVar3,puVar4[-1]);
        unaff_r9 = puVar4 + -1;
        unaff_r10 = puVar4;
      } while (iVar1 != 0);
      *puVar4 = uVar3;
    }
    unaff_r10 = puVar2 + 1;
    in_ZR = unaff_r5 == unaff_r10;
    unaff_r6 = unaff_r10;
    unaff_r9 = puVar2;
  } while( true );
}


