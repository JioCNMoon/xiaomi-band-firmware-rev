// FUN_0c821594 @ 0xc821594  (thumb)

undefined4 FUN_0c821594(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r9;
  
  while (param_1 != 0) {
    while( true ) {
      iVar1 = func_0x0c4c9518(unaff_r6);
      if (iVar1 == 0) {
        FUN_0c7d6d04();
        uVar2 = FUN_0c84057c();
        *(undefined4 *)(unaff_r7 + 4) = uVar2;
        FUN_0c820b1c(*unaff_r9,0x97,0xb4,5);
        detail_refresh();
        if (*(int *)(unaff_r7 + 0x24) == 0) {
          uVar2 = app_mijia_start_timer
                            (*(undefined4 *)(unaff_r7 + 8),
                             *(undefined4 *)
                              (*(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 0x20) * 8 + 4));
          *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
        }
      }
      FUN_0c821350();
      iVar1 = FUN_0c7d5854(unaff_r7 + 8);
      if (iVar1 == 0) goto LAB_0c82161e;
      unaff_r6 = *(int *)(unaff_r7 + 0x24);
      if (unaff_r6 != 0) break;
      unaff_r6 = app_mijia_start_timer
                           (*(undefined4 *)(unaff_r7 + 8),
                            *(undefined4 *)
                             (*(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 0x20) * 8 + 4));
      *(int *)(unaff_r7 + 0x24) = unaff_r6;
      iVar1 = func_0x0c4c9518(unaff_r6);
      if (iVar1 == 0) goto LAB_0c821612;
    }
    param_1 = func_0x0c4c9518(unaff_r6);
  }
LAB_0c821612:
  FUN_0c821470();
LAB_0c82161e:
  FUN_0c820dc8(*unaff_r9);
  FUN_0c7d58c8(unaff_r7 + 8);
  return 1;
}


