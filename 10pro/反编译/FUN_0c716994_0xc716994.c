// FUN_0c716994 @ 0xc716994  (thumb)

undefined4 FUN_0c716994(void)

{
  int *piVar1;
  int *piVar2;
  int *in_r3;
  int *piVar3;
  int iVar4;
  int *unaff_r5;
  int *unaff_r6;
  uint unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  
  do {
    piVar3 = in_r3;
    if ((code *)unaff_r8[9] != (code *)0x0) {
      (*(code *)unaff_r8[9])(*(undefined2 *)((int)unaff_r5 + 6),0xffffffff,unaff_r8[10]);
    }
    if (*unaff_r5 != 0) {
      FUN_0c642828();
    }
    iVar4 = *unaff_r8;
    *(int *)unaff_r8[1] = iVar4;
    *(int *)(iVar4 + 4) = unaff_r8[1];
    *unaff_r8 = unaff_r9;
    unaff_r8[1] = unaff_r9;
    if (*unaff_r5 != 0) {
      FUN_0c642850();
    }
    if (unaff_r8[4] != 0) {
      FUN_0c5f9cf0();
      unaff_r8[4] = unaff_r9;
    }
    if (unaff_r8[0xd] != 0) {
      FUN_0c641e9c();
      FUN_0c641dcc(unaff_r8[0xd]);
    }
    if (unaff_r8 == (int *)unaff_r5[9]) {
      unaff_r5[9] = unaff_r9;
    }
    FUN_0c5f9cf0(unaff_r8);
    in_r3 = (int *)piVar3[1];
    unaff_r8 = piVar3;
  } while (piVar3 != (int *)unaff_r5[10]);
  FUN_0c5f9cf0();
  if (*unaff_r5 != 0) {
    FUN_0c642878();
  }
  FUN_0c5f9cf0();
  piVar2 = (int *)((int *)unaff_r6[1])[1];
  piVar3 = (int *)unaff_r6[1];
  while (piVar1 = piVar2, piVar3 != unaff_r6) {
    if (*(ushort *)(piVar3 + 2) == unaff_r7) {
      iVar4 = *piVar3;
      *piVar1 = iVar4;
      *(int *)(iVar4 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
      FUN_0c5f9cf0();
      piVar2 = (int *)piVar1[1];
      piVar3 = piVar1;
    }
    else {
      piVar2 = (int *)piVar1[1];
      piVar3 = piVar1;
    }
  }
  return 0;
}


