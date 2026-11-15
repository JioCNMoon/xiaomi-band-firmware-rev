// womenhealth_check_remider @ 0xc3f4040  (thumb)

undefined4 womenhealth_check_remider(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint extraout_r1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  func_0x0c418794(param_1,5,0,0x2c706304,param_2);
  uVar4 = event_track_scroll_show_create(param_2);
  uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  *(undefined4 *)(iVar1 + 0x30) = param_2;
  iVar3 = *(int *)(iVar1 + 0x1fc);
  if ((uint)(*(int *)(iVar1 + 0x200) - iVar3 >> 2) <= uVar2) {
    func_0x0c064b80();
    uVar2 = extraout_r1;
  }
  return *(undefined4 *)(iVar3 + uVar2 * 4);
}


