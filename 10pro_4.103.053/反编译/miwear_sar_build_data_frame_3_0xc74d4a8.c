// miwear_sar_build_data_frame_3 @ 0xc74d4a8  (thumb)

void miwear_sar_build_data_frame_3(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(iRam2010d248 + 0x49) == '\0') {
    if ((param_3 != 0) && (param_3 != 2)) {
      iVar1 = *(int *)(iRam2010d248 + 0x14) + (param_3 - 1) * 0x14;
      FUN_0c5f7534(param_2,0,*(undefined4 *)(*(int *)(iRam2010d248 + 0x14) + (param_3 - 1) * 0x14),
                   *(undefined4 *)(iVar1 + 4),0,*(undefined1 *)(iVar1 + 8));
    }
    return;
  }
  if ((param_3 & 0xfffffffd) == 1) {
    return;
  }
  FUN_0c5f7534(param_2,0,*(undefined4 *)(*(int *)(iRam2010d248 + 0x14) + param_3 * 0x14),0,0,
               *(undefined1 *)(*(int *)(iRam2010d248 + 0x14) + param_3 * 0x14 + 8));
  if (param_3 != 2) {
    return;
  }
  if ((iRam2010d248 != 0) && (*(undefined4 **)(iRam2010d248 + 0x24) != (undefined4 *)0x0)) {
    iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d248 + 0x24));
    uVar2 = 0xff;
    if (iVar1 != 0) goto SUB_0c596708;
  }
  uVar2 = 0x99;
SUB_0c596708:
  (*(code *)0x2c5ca5)(param_2,uVar2,0);
  return;
}


