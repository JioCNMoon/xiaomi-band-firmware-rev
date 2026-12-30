// FUN_0c7f5338 @ 0xc7f5338  (thumb)

undefined8 FUN_0c7f5338(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  int unaff_r7;
  undefined8 uVar8;
  
  common_settings_ecb();
  FUN_0c7e0f74();
  iVar1 = execute_scene();
  iVar1 = *(int *)(iVar1 + 0x28);
  *(int *)(unaff_r7 + 8) = iVar1;
  if (iVar1 == 0) {
    FUN_0c7d63f8();
    FUN_0c7e12f0(param_1);
    if (param_1 != 0) {
      FUN_0c688864(param_1,0x20);
    }
    return 0x100000000;
  }
  puVar2 = (undefined1 *)FUN_0c689664(8);
  if (puVar2 != (undefined1 *)0x0) {
    *(undefined4 *)(puVar2 + 4) = 0;
  }
  *puVar2 = 8;
  *(undefined1 **)(unaff_r7 + 0xc) = puVar2;
  uVar3 = FUN_0c689664();
  *(undefined4 *)(puVar2 + 4) = uVar3;
  *(undefined1 *)(unaff_r7 + 7) = 4;
  piVar4 = (int *)FUN_0c851a40();
  pcVar6 = *(code **)(*piVar4 + 0x58);
  *(undefined4 *)(unaff_r7 + 0x10) = 0x2cda6f7c;
  *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0xc;
  *(int *)(unaff_r7 + 0x18) = unaff_r7 + 7;
  piVar7 = (int *)(unaff_r7 + 0x10);
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 8;
  *(int **)(unaff_r7 + 0x20) = piVar7;
  if (pcVar6 == (code *)&UNK_0c8b3f1d) {
    pcVar6 = (code *)&UNK_0c8b4941;
LAB_0c7f53ba:
    (*pcVar6)(piVar7);
  }
  else {
    (*pcVar6)(piVar4,piVar7);
    piVar4 = *(int **)(unaff_r7 + 0x20);
    if (piVar4 == piVar7) {
      pcVar6 = *(code **)(*(int *)(unaff_r7 + 0x10) + 0x10);
      goto LAB_0c7f53ba;
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x14))();
    }
  }
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 3;
  if (*(char *)(unaff_r7 + 7) == '\0') {
    uVar8 = unsubscribe_hr_data();
    *(undefined8 *)(unaff_r7 + 0x10) = uVar8;
    FUN_0c7d6b50();
    adjust_temp_by_spec();
    FUN_0c7d6b50();
    adjust_temp_by_spec();
    FUN_0c7e10a8(param_1,1,piVar7);
    iVar1 = *(int *)(unaff_r7 + 0xc);
    iVar5 = *(int *)(iVar1 + 4);
  }
  else {
    FUN_0c7e11dc(param_1,0xc9,0x2cc9969c);
    FUN_0c85475c(3,0x2cc996b0,0x2cc9962c,0x1a0);
    iVar1 = *(int *)(unaff_r7 + 0xc);
    iVar5 = *(int *)(iVar1 + 4);
  }
  if (iVar5 != 0) {
    FUN_0c688864(iVar5,8);
    iVar1 = *(int *)(unaff_r7 + 0xc);
    if (iVar1 == 0) goto LAB_0c7f53f8;
  }
  FUN_0c688864(iVar1,8);
LAB_0c7f53f8:
  FUN_0c7e1280(param_1);
  FUN_0c7d63f8();
  FUN_0c7d63f8();
  FUN_0c7e12f0(param_1);
  if (param_1 != 0) {
    FUN_0c688864(param_1,0x20);
  }
  return 0x100000001;
}


