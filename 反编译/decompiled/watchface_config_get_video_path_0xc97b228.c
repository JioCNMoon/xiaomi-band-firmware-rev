/* watchface_config_get_video_path @ 0xc97b228 */

undefined4
watchface_config_get_video_path
          (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  code *pcVar2;
  int unaff_r6;
  
  if ((*(ushort *)(param_3 + 0x24) == 0) || (param_5 == 0)) {
    func_0x0c130d74(3,uRam0c97b2b4,uRam0c97b2b0,param_4,*(undefined2 *)(unaff_r6 + 0x3a));
  }
  else {
    pcVar2 = *(code **)(*(ushort *)(param_3 + 0x24) + 0x28);
    if (pcVar2 != (code *)0x0) {
      uVar1 = (*pcVar2)(param_2,param_3,param_4,param_5);
      return uVar1;
    }
    func_0x0c130d74(4,uRam0c97b2b8,param_3,param_4,*(undefined2 *)(unaff_r6 + 0x3a));
  }
  return 0xffffffff;
}

