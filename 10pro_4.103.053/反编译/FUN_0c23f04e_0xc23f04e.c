// FUN_0c23f04e @ 0xc23f04e  (thumb)

undefined4 FUN_0c23f04e(undefined4 *param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  
  do {
    *(undefined1 *)(param_1 + 1) = param_2;
    iVar2 = *(int *)(param_3 + 0x50);
    *(undefined4 **)(iVar2 + 4) = param_1 + 2;
    param_1[2] = iVar2;
    param_1[3] = (int *)(param_3 + 0x50);
    *(undefined4 **)(param_3 + 0x50) = param_1 + 2;
    *(undefined4 **)(unaff_r5 + 4) = param_1;
    do {
      unaff_r4 = unaff_r4 + 1;
      if (*(int *)(unaff_r6 + 0x20) <= unaff_r4) {
        *(undefined1 *)(unaff_r6 + 0x55) = 1;
        if (*(int *)(unaff_r6 + 0x14) < 1) {
          return 0;
        }
        iVar2 = 0;
        do {
          iVar1 = FUN_0c23efe0();
          iVar2 = iVar2 + 1;
          if (iVar1 < 0) {
            return 0xffffffff;
          }
        } while (iVar2 < *(int *)(unaff_r6 + 0x14));
        return 0;
      }
      unaff_r5 = *(int *)(unaff_r6 + 0x1c) + unaff_r4 * 0x14;
    } while (*(char *)(unaff_r5 + 8) != '\0');
    param_1 = (undefined4 *)
              (*(code *)**(undefined4 **)(unaff_r8 + 0x10))
                        (*(undefined4 **)(unaff_r8 + 0x10) + 4,0x28);
    if (param_1 == (undefined4 *)0x0) {
      iVar2 = *(int *)(unaff_r8 + 0x10);
      if (*(char *)(iVar2 + 0x88) == '\0') {
        *(undefined1 *)(iVar2 + 0x88) = 1;
        FUN_0c22c384();
        *(undefined1 *)(iVar2 + 0x88) = 0;
        if (*(code **)(iVar2 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar2 + 0xdc))();
        }
      }
      return 0xffffffff;
    }
    *param_1 = unaff_r9;
    param_1[6] = unaff_r10;
    param_1[7] = unaff_r11;
    param_1[4] = param_1 + 6;
    param_2 = 3;
    *(byte *)((int)param_1 + 5) = *(byte *)((int)param_1 + 5) | 1;
    param_3 = *(int *)(unaff_r8 + 0x10);
  } while( true );
}


