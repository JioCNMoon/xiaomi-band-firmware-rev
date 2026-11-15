// sport_stop_cb @ 0xc168fb0  (thumb)

undefined8 sport_stop_cb(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *in_stack_00000004;
  int in_stack_00000008;
  uint uStack_58;
  int iStack_54;
  undefined4 auStack_50 [9];
  
  piVar4 = *(int **)in_stack_00000004;
  uVar7 = *in_stack_00000004;
  if (*(uint *)((int)in_stack_00000004 + 4) == 0xffffffff) {
    iVar2 = FUN_0c14d620(param_1,param_2,piVar4,0xffffffff);
    if (-1 < iVar2) {
      if (iVar2 == 0) {
        uVar7 = FUN_0c14d222(param_1,0x2c6632b3);
        return uVar7;
      }
      uVar8 = FUN_0c14ddac(param_1,&iStack_54,&uStack_58,piVar4,3);
      uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 == 0) {
        for (uVar5 = 0; iVar2 = iStack_54, uVar1 = uStack_58, uVar5 < uStack_58; uVar5 = uVar5 + 1)
        {
          uVar6 = *(undefined4 *)(iStack_54 + uVar5 * 8 + 4);
          if (in_stack_00000008 != 0) {
            uVar8 = FUN_0c14d7a0(param_1,auStack_50,piVar4,uVar6);
            uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
            if (-1 < (int)uVar8) {
              if ((int)uVar8 != 0) {
                on_language_changed(param_1,auStack_50);
                uVar3 = extraout_r1;
              }
              goto LAB_0c169048;
            }
LAB_0c1690a4:
            FUN_0c14bca0(param_1,iVar2,uVar1);
            goto LAB_0c168fe2;
          }
LAB_0c169048:
          uVar8 = on_create(param_1,uVar3,piVar4,0xffffffff,uVar6);
          uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
          if ((int)uVar8 < 0) goto LAB_0c1690a4;
        }
        FUN_0c14bca0(param_1,iStack_54,uStack_58);
        goto LAB_0c168fce;
      }
    }
LAB_0c168fe2:
    uVar7 = 0x600000000;
  }
  else {
    if (*(uint *)((int)in_stack_00000004 + 4) < 0xfffffff5) {
      return *in_stack_00000004;
    }
LAB_0c168fce:
    *piVar4 = *piVar4 + 1;
  }
  return uVar7;
}


