// sport_multi_audio_play @ 0xc16c768  (thumb)

undefined8 sport_multi_audio_play(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  
  piVar3 = (int *)*in_stack_00000004;
  if (in_stack_00000004[1] == -1) {
    uVar4 = on_language_changed(param_1,0,in_stack_00000004[2],in_stack_00000004[3]);
    iVar1 = (int)uVar4;
    if (iVar1 != 0) {
      iVar2 = render_value_label(param_1,(int)((ulonglong)uVar4 >> 0x20),piVar3,0xffffffff,iVar1);
      FUN_0c14ae90(param_1,iVar1);
      if (-1 < iVar2) {
        if (in_stack_00000008 == 0) {
          *piVar3 = *piVar3 + 1;
          return CONCAT44(0xffffffff,piVar3);
        }
        if (iVar2 == 0) {
          return 0x100000000;
        }
        return 0x100000001;
      }
    }
    uVar4 = 0x600000000;
  }
  else {
    uVar4 = FUN_0c14d2cc();
  }
  return uVar4;
}


