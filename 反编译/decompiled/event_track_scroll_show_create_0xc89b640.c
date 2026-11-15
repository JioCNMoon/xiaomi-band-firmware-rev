/* event_track_scroll_show_create @ 0xc89b640 */

undefined4
event_track_scroll_show_create
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  int *unaff_r7;
  undefined4 unaff_s16;
  
  unaff_r7[4] = param_5;
  puVar2 = (undefined4 *)func_0x0c6896b8();
  if (puVar2 != (undefined4 *)0x0) {
    *(ulonglong *)(puVar2 + 4) = CONCAT44(param_2,unaff_s16);
    uVar1 = uRam0c89b690;
    puVar2[2] = unaff_r5;
    *puVar2 = uVar1;
  }
  unaff_r7[4] = (int)puVar2;
  func_0x0c88e3c8(unaff_r4 + 0x4c);
  piVar3 = (int *)unaff_r7[4];
  if (piVar3 != unaff_r7) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x14))();
    }
    return 0;
  }
  (**(code **)(*unaff_r7 + 0x10))();
  return 0;
}

