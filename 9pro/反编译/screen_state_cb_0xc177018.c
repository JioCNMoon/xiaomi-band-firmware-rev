// screen_state_cb @ 0xc177018  (thumb)

void screen_state_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x0c152346(param_3,param_4,0x2a);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 8);
    iVar3 = *(int *)(*(int *)(iVar1 + 8) + 4);
    while (iVar2 != iVar1 + 4) {
      del_vibrator_effect_segments(param_1);
      iVar2 = iVar3;
      iVar3 = *(int *)(iVar3 + 4);
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    iVar3 = *(int *)(*(int *)(iVar1 + 0x10) + 4);
    while (iVar2 != iVar1 + 0xc) {
      del_vibrator_effect_segments(param_1);
      iVar2 = iVar3;
      iVar3 = *(int *)(iVar3 + 4);
    }
    func_0x0c14c1a0(param_1,iVar2,*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x1c));
    func_0x0c14ad54(param_1,iVar1);
  }
  return;
}


