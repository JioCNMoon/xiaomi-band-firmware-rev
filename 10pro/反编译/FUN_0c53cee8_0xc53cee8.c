// FUN_0c53cee8 @ 0xc53cee8  (thumb)

void FUN_0c53cee8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined4 uStack00000000;
  
  do {
    uStack00000000 = param_3;
    FUN_0c130d20(param_1,0x2cb88760,0x2cb988f8,0x2cd2f8e0);
    while( true ) {
      *(undefined4 *)(unaff_r4 + 8) = unaff_r8;
      do {
        if (*(int *)(unaff_r4 + 0xc) != 0) {
          func_0x0c4c90d0(unaff_r4 + 0x10);
          if (**(int **)(unaff_r6 + 0x34) == 0) {
            uStack00000000 = 0x2cbcd238;
            FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f8e0);
          }
          else {
            FUN_0c9d6b7c(**(int **)(unaff_r6 + 0x34),*(undefined1 *)(unaff_r6 + 0x38),
                         **(undefined4 **)(unaff_r4 + 0xc));
          }
        }
        do {
          aod_alarm_cb(unaff_r4);
          iVar1 = func_0x0c4c8370();
          if (iVar1 != 0) {
            uRam20119bc8 = 0;
            func_0x0c4c8980(0x20119b68,0,0x58);
            return;
          }
          unaff_r4 = func_0x0c4c9050();
          func_0x0c4c7e88();
        } while ((*(char *)(unaff_r4 + 2) != '\0') || (**(int **)(unaff_r6 + 0x34) == 0));
      } while (*(int *)(unaff_r4 + 8) == 0);
      FUN_0c9d6b7c(**(int **)(unaff_r6 + 0x34),*(undefined1 *)(unaff_r6 + 0x38),
                   *(undefined4 *)(*(int *)(unaff_r4 + 8) + 0x34));
      if (**(int **)(unaff_r6 + 0x34) == 0) break;
      FUN_0c9d6b7c(**(int **)(unaff_r6 + 0x34),*(undefined1 *)(unaff_r6 + 0x38),
                   **(undefined4 **)(unaff_r4 + 8));
    }
    param_3 = 0x2cbcd238;
    param_1 = 3;
  } while( true );
}


