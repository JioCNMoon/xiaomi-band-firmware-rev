/* lv_nuttx_uv_timer_deinit @ 0xc14fa48 */

undefined4
lv_nuttx_uv_timer_deinit
          (undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  int *unaff_r4;
  undefined1 *unaff_r5;
  undefined1 *unaff_r6;
  undefined4 unaff_r8;
  char in_ZR;
  
  puVar1 = param_4 + 1;
  if (in_ZR != '\0') goto LAB_0c14fa66;
  do {
    unaff_r4[6] = (int)puVar1;
    *param_4 = param_2;
    puVar1 = unaff_r5;
    while( true ) {
      if (unaff_r6 == puVar1) {
        return unaff_r8;
      }
      param_4 = (undefined1 *)unaff_r4[6];
      unaff_r5 = puVar1 + 1;
      param_2 = *puVar1;
      puVar1 = param_4 + 1;
      if (param_4 != (undefined1 *)unaff_r4[7]) break;
LAB_0c14fa66:
      iVar2 = (**(code **)(*unaff_r4 + 0x34))();
      puVar1 = unaff_r5;
      if (iVar2 == -1) {
        return 0;
      }
    }
  } while( true );
}

