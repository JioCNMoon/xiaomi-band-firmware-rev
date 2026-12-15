// draw_anim_view_7 @ 0xc4fb064  (thumb)

undefined4 draw_anim_view_7(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  int iStack_28;
  int iStack_24;
  int *piStack_18;
  
  iStack_28 = 0x2cdb9978;
  iStack_24 = param_1;
  piStack_18 = &iStack_28;
  uVar1 = FUN_0c4faaa8(param_2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),
                       *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x38),
                       *(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x20),&iStack_28);
  if (piStack_18 == &iStack_28) {
    pcVar2 = *(code **)(iStack_28 + 0x10);
    if (pcVar2 != (code *)&UNK_0c4f6acd) {
LAB_0c4fb0bc:
      (*pcVar2)(piStack_18);
      return uVar1;
    }
  }
  else if (piStack_18 != (int *)0x0) {
    pcVar2 = *(code **)(*piStack_18 + 0x14);
    if (pcVar2 != (code *)&UNK_0c4f6ad9) goto LAB_0c4fb0bc;
    FUN_0c9c1eac(piStack_18,8);
  }
  return uVar1;
}


