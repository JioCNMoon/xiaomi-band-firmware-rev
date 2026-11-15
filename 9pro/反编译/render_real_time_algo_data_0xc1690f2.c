// render_real_time_algo_data @ 0xc1690f2  (thumb)

undefined8 render_real_time_algo_data(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  uint uStack_48;
  int iStack_44;
  int aiStack_40 [8];
  
  uVar6 = *in_stack_00000004;
  if (in_stack_00000004[1] == -1) {
    uVar7 = FUN_0c14ddac(param_1,&iStack_44,&uStack_48,uVar6,3);
    uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 == 0) {
      for (uVar5 = 0; iVar2 = iStack_44, uVar1 = uStack_48, uVar5 < uStack_48; uVar5 = uVar5 + 1) {
        uVar7 = FUN_0c14d7a0(param_1,aiStack_40,uVar6,*(undefined4 *)(iStack_44 + uVar5 * 8 + 4));
        uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
        if ((int)uVar7 < 0) {
          FUN_0c14bca0(param_1,iVar2,uVar1);
          goto LAB_0c169120;
        }
        if ((int)uVar7 != 0) {
          on_language_changed(param_1,aiStack_40);
          uVar3 = 0;
          if ((aiStack_40[0] << 0x1f < 0) ||
             ((uVar4 = extraout_r1, in_stack_00000008 != 0 && (aiStack_40[0] << 0x1e < 0))))
          goto LAB_0c16918a;
        }
      }
      uVar3 = FUN_0c14d2dc(param_1,uVar4,uVar6,0xffffffff);
      if (-1 < (int)uVar3) {
        uVar3 = uVar3 ^ 1;
LAB_0c16918a:
        FUN_0c14bca0(param_1,iStack_44,uVar1);
        if (uVar3 != 0) goto LAB_0c169106;
        uVar6 = 0;
        goto LAB_0c169108;
      }
    }
LAB_0c169120:
    uVar6 = 0;
    uVar4 = 6;
  }
  else {
LAB_0c169106:
    uVar6 = 1;
LAB_0c169108:
    uVar4 = 1;
  }
  return CONCAT44(uVar4,uVar6);
}


