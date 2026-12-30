// FUN_0c81e50c @ 0xc81e50c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c81e50c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar5;
  undefined4 unaff_r9;
  uint in_lr;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint in_stack_00000010;
  undefined4 auStack_44 [4];
  undefined4 auStack_34 [3];
  undefined4 uStack_c;
  
  uVar8 = CONCAT44(unaff_r8,unaff_r9);
  uVar7 = CONCAT44(param_2,param_1);
  puVar1 = &uStack_c;
  uStack_c = param_4;
  if (SBORROW4(unaff_r4,0xb3)) {
    if (!SBORROW4(unaff_r4,0xc9)) goto LAB_0c81e588;
    if (!SBORROW4(unaff_r4,0xc9)) {
LAB_0c81e4fc:
      FUN_0c85475c(param_1,param_2,param_3,param_4);
      return 0x300000000;
    }
    if (!SBORROW4(unaff_r4,0xc9)) {
      iVar3 = execute_scene();
      if (iVar3 != 0) {
        if (((int)in_stack_00000010 < 0) ||
           ((uint)(*(int *)(iVar3 + 0x34) - *(int *)(iVar3 + 0x30) >> 3) <= in_stack_00000010)) {
          uVar4 = 0;
          uVar5 = 3;
        }
        else {
          puVar1 = (undefined4 *)(*(int *)(iVar3 + 0x30) + in_stack_00000010 * 8);
          uVar4 = *puVar1;
          uVar5 = puVar1[1];
        }
        uVar7 = FUN_0c7d6dfc(param_1,_FUN_0c81e50c);
        uVar8 = check_update_hvac_main_sw(param_1,(int)((ulonglong)uVar7 >> 0x20),uVar4,uVar5);
        uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
        uVar6 = app_signal(param_1,uVar4,(int)uVar8,uVar4);
        FUN_0c7d63f8(param_1,(int)((ulonglong)uVar6 >> 0x20),(int)uVar8,uVar4);
        bt_service_cleanup(param_1,(int)uVar7);
        return uVar6;
      }
      FUN_0c85475c(1,0x2cc9d738,uRam0c81e510,0x1a2);
      param_4 = 0x3c;
      param_1 = 2;
      param_3 = 0x2cc9d7f0;
      param_2 = 0x2cc9d79c;
      goto LAB_0c81e4fc;
    }
    puVar1 = auStack_44;
    unaff_r7 = auStack_34;
    auStack_44[0] = uRam2013cff4;
    unaff_r5 = execute_scene();
    if (unaff_r5 == 0) {
      FUN_0c85475c(1,0x2cc9d738,0x2cc9d724,0x1a2);
      FUN_0c85475c(2,0x2cc9d79c,0x2cc9d80c,0x4d);
      return 0x300000000;
    }
    if (((int)in_lr < 0) ||
       ((uint)(*(int *)(unaff_r5 + 0x34) - *(int *)(unaff_r5 + 0x30) >> 3) <= in_lr)) {
      unaff_r8 = 0;
      unaff_r9 = 3;
    }
    else {
      puVar2 = (undefined4 *)(*(int *)(unaff_r5 + 0x30) + in_lr * 8);
      unaff_r8 = *puVar2;
      unaff_r9 = puVar2[1];
    }
    uVar7 = FUN_0c7d6dfc(param_1,0x2cc1f970);
    unaff_r4 = param_1;
  }
  param_1 = unaff_r4;
  unaff_r6 = (undefined4)uVar7;
  *puVar1 = unaff_r6;
  uVar8 = check_update_hvac_main_sw(param_1,(int)((ulonglong)uVar7 >> 0x20),unaff_r8,unaff_r9);
  puVar1[3] = unaff_r7;
  puVar1[2] = 1;
  iVar3 = *(int *)(unaff_r5 + 0x20);
  param_2 = unaff_r7[10];
  *unaff_r7 = param_2;
  unaff_r7[1] = unaff_r7[0xb];
  uVar4 = *(undefined4 *)(iVar3 + 0x14);
  *puVar1 = *(undefined4 *)(iVar3 + 0x10);
  puVar1[1] = uVar4;
  unaff_r4 = param_1;
LAB_0c81e588:
  uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar7 = app_signal(param_1,param_2,(int)uVar8,uVar4);
  FUN_0c7d63f8(unaff_r4,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,uVar4);
  bt_service_cleanup(unaff_r4,unaff_r6);
  return uVar7;
}


