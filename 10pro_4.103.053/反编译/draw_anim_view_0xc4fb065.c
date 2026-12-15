// draw_anim_view @ 0xc4fb065  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 draw_anim_view(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  int iStack_28;
  int iStack_24;
  int *piStack_18;
  
  iStack_28 = _DAT_0c4fb0c8;
  iStack_24 = param_1;
  piStack_18 = &iStack_28;
  uVar1 = func_0x0c4faaa8(param_2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),
                          *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x38),
                          *(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x20),&iStack_28
                         );
  if (piStack_18 == &iStack_28) {
    pcVar2 = *(code **)(iStack_28 + 0x10);
    if (pcVar2 != _DAT_0c4fb0d0) {
LAB_0c4fb0bc:
      (*pcVar2)(piStack_18);
      return uVar1;
    }
  }
  else if (piStack_18 != (int *)0x0) {
    pcVar2 = *(code **)(*piStack_18 + 0x14);
    if (pcVar2 != _DAT_0c4fb0cc) goto LAB_0c4fb0bc;
    func_0x0c9c1eac(piStack_18,8);
  }
  return uVar1;
}


