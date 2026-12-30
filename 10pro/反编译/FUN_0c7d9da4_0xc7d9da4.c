// FUN_0c7d9da4 @ 0xc7d9da4  (thumb)

undefined4 FUN_0c7d9da4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *unaff_r5;
  int iVar3;
  int unaff_r7;
  bool bVar4;
  
  do {
    if ((param_4 == param_3) ||
       (((iVar1 = get_prop_vibration_on_arg(), iVar1 != 0 &&
         (iVar1 = get_prop_vibration_on_arg(), iVar1 != 0)) &&
        (*(uint *)(unaff_r7 + 0x28) <= *(uint *)(unaff_r7 + 0x24))))) {
      iVar3 = unaff_r5[6];
      for (iVar1 = unaff_r5[5]; iVar1 != iVar3; iVar1 = iVar1 + 8) {
        FUN_0c7fe268();
      }
    }
    FUN_0c7d63f8();
    piVar2 = (int *)unaff_r5[1];
    if ((int *)unaff_r5[1] == (int *)0x0) {
      do {
        piVar2 = (int *)unaff_r5[2];
        bVar4 = unaff_r5 == (int *)*piVar2;
        unaff_r5 = piVar2;
        if (bVar4) break;
        unaff_r5 = (int *)piVar2[2];
      } while (piVar2 != (int *)*unaff_r5);
    }
    else {
      do {
        unaff_r5 = piVar2;
        piVar2 = (int *)*unaff_r5;
      } while (piVar2 != (int *)0x0);
    }
    if (*(int **)(unaff_r7 + 0x1c) == unaff_r5) {
      iVar1 = FUN_0c7fe230();
      if (iVar1 == 0) {
        iVar1 = connect_newphone_create();
        if (iVar1 == 0) {
          FUN_0c7fe240();
        }
        else {
          FUN_0c85475c(3,0x2cc96314,0x2cc96300,0x206);
        }
      }
      FUN_0c7d63f8();
      return *(undefined4 *)(unaff_r7 + 4);
    }
    create_app_icon();
    param_4 = unaff_r5[4];
    param_3 = *(int *)(unaff_r7 + 0x60);
  } while( true );
}


