// FUN_0c8585d0 @ 0xc8585d0  (thumb)

undefined4 FUN_0c8585d0(undefined4 param_1,undefined4 param_2,uint param_3,char *param_4)

{
  int iVar1;
  int *piVar2;
  int *unaff_r5;
  int *unaff_r7;
  
  do {
    if (param_3 != 0x2e) goto LAB_0c85858e;
    if (param_4[2] != '\0') goto LAB_0c85858e;
    while( true ) {
      do {
        iVar1 = FUN_0c124590();
        if (iVar1 == 0) {
          FUN_0c124564();
          return 1;
        }
        param_4 = (char *)(iVar1 + 1);
      } while ((*(char *)(iVar1 + 1) == '.') && (*(char *)(iVar1 + 2) == '\0'));
      if (*param_4 == '.') break;
LAB_0c85858e:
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
    param_3 = (uint)*(byte *)(iVar1 + 2);
  } while( true );
}


