// FUN_0c36de6a @ 0xc36de6a  (thumb)

int FUN_0c36de6a(void)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      return 0;
    }
    iVar2 = *(int *)(*(int *)(unaff_r5 + 0x18) + unaff_r8 * 4);
    iVar1 = *(int *)(iVar2 + 0x10);
    if (iVar1 != 0) {
      *(int *)(unaff_r7 + 4) = iVar1;
      func_0x0c434888(iVar1);
      iVar1 = FUN_0c4593c0();
      if (iVar1 == 0) {
        return iVar2;
      }
    }
    unaff_r8 = unaff_r8 + 1;
    in_ZR = unaff_r8 == unaff_r9;
  } while( true );
}


