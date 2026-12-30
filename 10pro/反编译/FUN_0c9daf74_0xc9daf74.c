// FUN_0c9daf74 @ 0xc9daf74  (thumb)

int FUN_0c9daf74(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  while ((piVar1 = (int *)func_0x0ca00c98(param_1), piVar1 == (int *)0x0 ||
         (unaff_r8 != piVar1[1] || unaff_r6 != *piVar1))) {
    param_1 = func_0x0ca00fb8();
    unaff_r4 = param_1;
    if (param_1 == 0) {
      return 0;
    }
  }
  iVar2 = func_0x0ca00c98(unaff_r4);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    if (*(int *)(iVar2 + 8) == unaff_r5) break;
    iVar2 = func_0x0ca00fb8(unaff_r4);
  }
  return iVar2;
}


