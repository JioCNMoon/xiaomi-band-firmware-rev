// render_settings_motion_reminder_info @ 0xc1531e4  (thumb)

undefined4
render_settings_motion_reminder_info
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r7;
  undefined8 uVar4;
  undefined4 uStack00000000;
  
  uStack00000000 = param_2;
  uVar4 = FUN_0c14ec14();
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  if (iVar2 != 6) {
    uVar4 = on_language_changed(param_1,iVar2,(int)uVar4,iVar2);
    uVar3 = (undefined4)uVar4;
    uStack00000000 = 0x42;
    uVar4 = FUN_0c14ec14(param_1,(int)((ulonglong)uVar4 >> 0x20),param_3,param_4);
    uVar1 = (undefined4)uVar4;
    if ((int)((ulonglong)uVar4 >> 0x20) != 6) goto LAB_0c153220;
  }
  uVar3 = 0;
  uVar1 = 0;
LAB_0c153220:
  **(undefined4 **)(unaff_r7 + 0x20) = uVar3;
  return uVar1;
}


