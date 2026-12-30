// FUN_0c858570 @ 0xc858570  (thumb)

undefined4 FUN_0c858570(void)

{
  int iVar1;
  int *piVar2;
  char *in_r3;
  int *unaff_r5;
  int *unaff_r7;
  char in_ZR;
  
  do {
    if (((in_ZR == '\0') || (in_r3[1] != '\0')) &&
       ((*in_r3 != '.' || ((in_r3[1] != '.' || (in_r3[2] != '\0')))))) {
      FUN_0c12a83c(unaff_r7 + 0x20,0x2cb5c644);
      piVar2 = (int *)unaff_r5[4];
      if (piVar2 == (int *)0x0) {
FUN_0c8585a8:
        unaff_r7[4] = (int)piVar2;
      }
      else {
        if (piVar2 != unaff_r5) {
          piVar2 = (int *)(**(code **)(*piVar2 + 8))();
          goto FUN_0c8585a8;
        }
        unaff_r7[4] = (int)unaff_r7;
        (**(code **)(*unaff_r5 + 0xc))();
      }
      FUN_0c8584dc(unaff_r7 + 0x20,unaff_r7);
      piVar2 = (int *)unaff_r7[4];
      if (piVar2 == unaff_r7) {
        (**(code **)(*unaff_r7 + 0x10))(unaff_r7);
      }
      else if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))();
      }
    }
    iVar1 = FUN_0c124590();
    if (iVar1 == 0) {
      FUN_0c124564();
      return 1;
    }
    in_r3 = (char *)(iVar1 + 1);
    in_ZR = *(char *)(iVar1 + 1) == '.';
  } while( true );
}


