// FUN_0c7daac8 @ 0xc7daac8  (thumb)

undefined4 FUN_0c7daac8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r5;
  int iVar4;
  uint unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  while( true ) {
    bt_service_cleanup();
    unaff_r6 = unaff_r6 + 1;
    if (*(uint *)(unaff_r7 + 0x14) <= unaff_r6) break;
    Aobj_excute_anims();
    FUN_0c7da3e0();
  }
  FUN_0c7d63f8();
  if (*(int *)(unaff_r7 + 0x48) == 1) {
    iVar3 = execute_alarm_callback
                      (**(undefined4 **)(unaff_r7 + 0x4c),(*(undefined4 **)(unaff_r7 + 0x4c))[1],
                       *unaff_r8);
    if (iVar3 != 0) {
      uVar6 = common_settings_ecb();
      goto LAB_0c7da9ea;
    }
  }
  else if (1 < *(int *)(unaff_r7 + 0x48)) {
    uVar6 = bes_dmareceive();
    iVar4 = 0;
    *(undefined4 *)(unaff_r7 + 4) = unaff_r5;
    iVar3 = *(int *)(unaff_r7 + 0x48);
    puVar5 = (undefined4 *)(*(int *)(unaff_r7 + 0x4c) + -8);
    do {
      iVar1 = execute_alarm_callback(puVar5[2],puVar5[3],*unaff_r8);
      if (iVar1 != 0) {
        common_settings_ecb();
        FUN_0c7d76b8();
      }
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 2;
    } while (iVar3 != iVar4);
    goto LAB_0c7da9ea;
  }
  uVar6 = 0x200000000;
LAB_0c7da9ea:
  *(undefined8 *)(unaff_r7 + 0x18) = uVar6;
  iVar3 = FUN_0c7d62c0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  if (iVar3 == 0) {
    *(int *)(unaff_r7 + 0x4c) = unaff_r7 + 0x18;
  }
  uVar2 = app_signal();
  FUN_0c7d63f8();
  return uVar2;
}


