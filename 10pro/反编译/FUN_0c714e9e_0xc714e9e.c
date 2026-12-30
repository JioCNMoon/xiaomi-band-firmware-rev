// FUN_0c714e9e @ 0xc714e9e  (thumb)

void FUN_0c714e9e(void)

{
  int *piVar1;
  int iVar2;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  
  do {
    FUN_0c641dcc(unaff_r4[0xd]);
    piVar1 = unaff_r4;
    do {
      unaff_r4 = unaff_r6;
      if ((int *)unaff_r5[9] == piVar1) {
        unaff_r5[9] = unaff_r7;
        FUN_0c5f9cf0(piVar1);
        piVar1 = (int *)unaff_r5[10];
        unaff_r6 = (int *)unaff_r4[1];
      }
      else {
        FUN_0c5f9cf0(piVar1);
        piVar1 = (int *)unaff_r5[10];
        unaff_r6 = (int *)unaff_r4[1];
      }
      if (unaff_r4 == piVar1) {
        unaff_r5[0xc] = 0;
        unaff_r5[8] = 0;
        return;
      }
      if ((code *)unaff_r4[0xb] != (code *)0x0) {
        (*(code *)unaff_r4[0xb])(*(undefined2 *)((int)unaff_r5 + 6),0xfffffffe,unaff_r4[0xc]);
      }
      if ((code *)unaff_r4[9] != (code *)0x0) {
        (*(code *)unaff_r4[9])(*(undefined2 *)((int)unaff_r5 + 6),0xfffffffe,unaff_r4[10]);
      }
      if (*unaff_r5 != 0) {
        FUN_0c642828();
      }
      iVar2 = *unaff_r4;
      *(int *)unaff_r4[1] = iVar2;
      *(int *)(iVar2 + 4) = unaff_r4[1];
      *unaff_r4 = unaff_r7;
      unaff_r4[1] = unaff_r7;
      if (*unaff_r5 != 0) {
        FUN_0c642850();
      }
      if (unaff_r4[4] != 0) {
        FUN_0c5f9cf0();
        unaff_r4[4] = unaff_r7;
      }
      piVar1 = unaff_r4;
    } while (unaff_r4[0xd] == 0);
    FUN_0c641e9c();
  } while( true );
}


