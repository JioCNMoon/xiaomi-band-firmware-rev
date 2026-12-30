// FUN_0c8585a8 @ 0xc8585a8  (thumb)

undefined4 FUN_0c8585a8(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *unaff_r5;
  int *unaff_r7;
  
code_r0x0c8585a8:
  do {
    unaff_r7[4] = (int)param_1;
    while( true ) {
      FUN_0c8584dc(unaff_r7 + 0x20,unaff_r7);
      piVar2 = (int *)unaff_r7[4];
      if (piVar2 == unaff_r7) {
        (**(code **)(*unaff_r7 + 0x10))(unaff_r7);
      }
      else if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))();
      }
      do {
        iVar1 = FUN_0c124590();
        if (iVar1 == 0) {
          FUN_0c124564();
          return 1;
        }
      } while (((*(char *)(iVar1 + 1) == '.') && (*(char *)(iVar1 + 2) == '\0')) ||
              ((*(char *)(iVar1 + 1) == '.' &&
               ((*(char *)(iVar1 + 2) == '.' && (*(char *)(iVar1 + 3) == '\0'))))));
      FUN_0c12a83c(unaff_r7 + 0x20,0x2cb5c644);
      param_1 = (int *)unaff_r5[4];
      if (param_1 == (int *)0x0) goto code_r0x0c8585a8;
      if (param_1 != unaff_r5) break;
      unaff_r7[4] = (int)unaff_r7;
      (**(code **)(*unaff_r5 + 0xc))();
    }
    param_1 = (int *)(**(code **)(*param_1 + 8))();
  } while( true );
}


