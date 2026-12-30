// FUN_0c7f55c4 @ 0xc7f55c4  (thumb)

undefined8 FUN_0c7f55c4(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  code *pcVar7;
  char cStack0000001f;
  int in_stack_00000020;
  undefined1 *in_stack_00000024;
  int in_stack_00000028;
  undefined4 *in_stack_0000002c;
  undefined1 *in_stack_00000030;
  undefined4 *in_stack_00000034;
  int *in_stack_00000038;
  int in_stack_00000068;
  undefined4 *in_stack_0000006c;
  
  puVar1 = in_stack_0000006c;
  FUN_0c85475c(1,0x2cc996f8,0x2cc996dc,0x10d);
  if ((in_stack_00000068 < 1) || (iVar2 = FUN_0c7d63a0(*puVar1,puVar1[1]), iVar2 == 0)) {
    FUN_0c85475c(3,0x2cc99728,0x2cc996dc,0x10f);
  }
  else {
    iVar2 = FUN_0c689664(0x20);
    common_settings_ecb();
    FUN_0c7e0f74();
    iVar4 = execute_scene();
    in_stack_00000020 = *(int *)(iVar4 + 0x28);
    if (in_stack_00000020 != 0) {
      puVar5 = (undefined1 *)FUN_0c689664(8);
      if (puVar5 != (undefined1 *)0x0) {
        *(undefined4 *)(puVar5 + 4) = 0;
      }
      *puVar5 = 1;
      in_stack_00000024 = puVar5;
      uVar3 = FUN_0c689664(0x18);
      *(undefined4 *)(puVar5 + 4) = uVar3;
      cStack0000001f = '\x04';
      piVar6 = (int *)FUN_0c851a40();
      in_stack_00000028 = 0x2cda6f58;
      in_stack_0000002c = &stack0x00000024;
      in_stack_00000030 = &stack0x0000001f;
      in_stack_00000034 = &stack0x00000020;
      in_stack_00000038 = &stack0x00000028;
      if (*(code **)(*piVar6 + 0x58) == (code *)&UNK_0c8b3f1d) {
        pcVar7 = (code *)&UNK_0c8b49cd;
LAB_0c7f568e:
        (*pcVar7)(&stack0x00000028);
      }
      else {
        (**(code **)(*piVar6 + 0x58))(piVar6,&stack0x00000028);
        if (in_stack_00000038 == &stack0x00000028) {
          pcVar7 = *(code **)(in_stack_00000028 + 0x10);
          goto LAB_0c7f568e;
        }
        if (in_stack_00000038 != (int *)0x0) {
          (**(code **)(*in_stack_00000038 + 0x14))();
        }
      }
      in_stack_00000028 = 0;
      in_stack_0000002c = (undefined4 *)0x3;
      if (cStack0000001f == '\0') {
        _in_stack_00000028 = unsubscribe_hr_data();
        FUN_0c7d6b50();
        adjust_temp_by_spec();
        FUN_0c7d6b50();
        adjust_temp_by_spec();
        FUN_0c7d6b50();
        adjust_temp_by_spec();
        FUN_0c7d6b50();
        adjust_temp_by_spec();
        FUN_0c7d6b50();
        adjust_temp_by_spec();
        FUN_0c7d6b50();
        adjust_temp_by_spec();
        FUN_0c7e10a8(iVar2,1,&stack0x00000028);
        iVar4 = *(int *)(in_stack_00000024 + 4);
        if (iVar4 != 0) goto LAB_0c7f56c2;
LAB_0c7f5816:
        FUN_0c688864(in_stack_00000024,8);
      }
      else {
        FUN_0c7e11dc(iVar2,0xc9,0x2cc9976c);
        FUN_0c85475c(3,0x2cc996b0,0x2cc996dc,0x13a);
        iVar4 = *(int *)(in_stack_00000024 + 4);
        if (iVar4 == 0) goto LAB_0c7f5816;
LAB_0c7f56c2:
        FUN_0c688864(iVar4,0x18);
        if (in_stack_00000024 != (undefined1 *)0x0) goto LAB_0c7f5816;
      }
      FUN_0c7e1280(iVar2);
      FUN_0c7d63f8();
      FUN_0c7d63f8();
      FUN_0c7e12f0(iVar2);
      if (iVar2 != 0) {
        FUN_0c688864(iVar2,0x20);
      }
      uVar3 = 1;
      goto LAB_0c7f55fc;
    }
    FUN_0c7d63f8();
    FUN_0c7e12f0(iVar2);
    if (iVar2 != 0) {
      FUN_0c688864(iVar2,0x20);
    }
  }
  uVar3 = 0;
LAB_0c7f55fc:
  return CONCAT44(1,uVar3);
}


