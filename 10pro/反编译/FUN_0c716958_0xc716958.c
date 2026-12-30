// FUN_0c716958 @ 0xc716958  (thumb)

undefined4 FUN_0c716958(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_r5;
  int *unaff_r6;
  uint unaff_r7;
  int *piVar4;
  bool bVar5;
  
  if (param_1 != 0) {
    FUN_0c641e9c();
    FUN_0c641dcc(unaff_r5[0xf]);
  }
  if (unaff_r5[0x10] != 0) {
    FUN_0c641e9c();
    FUN_0c641dcc(unaff_r5[0x10]);
  }
  if (unaff_r5[0xe] != 0) {
    FUN_0c641e9c();
    FUN_0c641dcc(unaff_r5[0xe]);
  }
  piVar2 = (int *)((int *)unaff_r5[10])[1];
  piVar3 = piVar2;
  piVar4 = (int *)piVar2[1];
  if ((int *)unaff_r5[10] != piVar2) {
    do {
      if ((code *)piVar3[9] != (code *)0x0) {
        (*(code *)piVar3[9])(*(undefined2 *)((int)unaff_r5 + 6),0xffffffff,piVar3[10]);
      }
      if (*unaff_r5 != 0) {
        FUN_0c642828();
      }
      iVar1 = *piVar3;
      *(int *)piVar3[1] = iVar1;
      *(int *)(iVar1 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
      if (*unaff_r5 != 0) {
        FUN_0c642850();
      }
      if (piVar3[4] != 0) {
        FUN_0c5f9cf0();
        piVar3[4] = 0;
      }
      if (piVar3[0xd] != 0) {
        FUN_0c641e9c();
        FUN_0c641dcc(piVar3[0xd]);
      }
      if (piVar3 == (int *)unaff_r5[9]) {
        unaff_r5[9] = 0;
      }
      FUN_0c5f9cf0(piVar3);
      piVar2 = (int *)unaff_r5[10];
      bVar5 = piVar4 != piVar2;
      piVar3 = piVar4;
      piVar4 = (int *)piVar4[1];
    } while (bVar5);
  }
  FUN_0c5f9cf0(piVar2);
  if (*unaff_r5 != 0) {
    FUN_0c642878();
  }
  FUN_0c5f9cf0();
  piVar4 = (int *)((int *)unaff_r6[1])[1];
  piVar3 = (int *)unaff_r6[1];
  while (piVar2 = piVar4, piVar3 != unaff_r6) {
    if (*(ushort *)(piVar3 + 2) == unaff_r7) {
      iVar1 = *piVar3;
      *piVar2 = iVar1;
      *(int *)(iVar1 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
      FUN_0c5f9cf0();
      piVar4 = (int *)piVar2[1];
      piVar3 = piVar2;
    }
    else {
      piVar4 = (int *)piVar2[1];
      piVar3 = piVar2;
    }
  }
  return 0;
}


