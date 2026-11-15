// shutter_sound_play_cb @ 0xc13b410  (thumb)

int shutter_sound_play_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined1 auStack_68 [88];
  
  uVar1 = remote_camera_on_pause(auStack_68);
  if ((int)uVar1 == 0) {
    func_0x0c0a8ffc(auStack_68,(int)((ulonglong)uVar1 >> 0x20),param_3);
    func_0x0c0a910c(auStack_68,param_1);
  }
  return (int)uVar1;
}


