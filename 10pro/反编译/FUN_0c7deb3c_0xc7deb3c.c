// FUN_0c7deb3c @ 0xc7deb3c  (thumb)

undefined4 FUN_0c7deb3c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined8 uVar4;
  undefined4 *in_stack_00000004;
  uint uStack_1c;
  
  uStack_1c = 0xffffffff;
  uVar4 = execute_scene();
  iVar3 = (int)uVar4;
  if (iVar3 == 0) {
    return 0;
  }
  uVar4 = app_flashlight_subscribe_task
                    (param_1,(int)((ulonglong)uVar4 >> 0x20),*in_stack_00000004,in_stack_00000004[1]
                     ,0x2cc96c38);
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar1 = FUN_0c7d6290();
  if (iVar1 == 0) {
    free_watchface_resource(param_1,&uStack_1c,(int)uVar4,uVar2);
    FUN_0c7d63f8(param_1,extraout_r1,(int)uVar4,uVar2);
    if (1 < uStack_1c) {
      uVar2 = FUN_0c1cfd50(param_1,0x2cc96c44);
      return uVar2;
    }
    if (*(char *)(iVar3 + uStack_1c * 200 + 0xb8) != '\0') {
      iVar1 = FUN_0c2266f8(uStack_1c * 200 + 8 + iVar3);
      if (iVar1 != 0) {
        return 0;
      }
      iVar1 = uStack_1c * 200 + iVar3;
      *(undefined1 *)(iVar1 + 0xb8) = 0;
      uVar4 = FUN_0c7d62a8(*(undefined4 *)(iVar1 + 0xb0),*(undefined4 *)(iVar1 + 0xb4));
      if ((int)uVar4 == 0) {
        iVar1 = uStack_1c * 200 + iVar3;
        FUN_0c7d63f8(param_1,(int)((ulonglong)uVar4 >> 0x20),*(undefined4 *)(iVar1 + 0xb0),
                     *(undefined4 *)(iVar1 + 0xb4));
        iVar3 = uStack_1c * 200 + iVar3;
        *(undefined4 *)(iVar3 + 0xb0) = 0;
        *(undefined4 *)(iVar3 + 0xb4) = 3;
      }
    }
    uVar2 = 1;
  }
  else {
    FUN_0c7d63f8(param_1);
    uVar2 = FUN_0c1cfd50(param_1,0x2cc96c30);
  }
  return uVar2;
}


