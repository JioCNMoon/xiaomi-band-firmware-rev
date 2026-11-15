// uninstall_app_cb @ 0xc177074  (thumb)

undefined8 uninstall_app_cb(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  int *piVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_30._0_4_ = 0;
  uStack_30._4_4_ = 3;
  uStack_28 = 0;
  uStack_24 = 3;
  uStack_30 = func_0x0c150154(param_1,&UNK_0c1f112d,2,0,2,&uStack_30);
  iVar3 = (int)((ulonglong)uStack_30 >> 0x20);
  if (iVar3 != 6) {
    if (param_4 == 3) {
      uVar7 = reinstall_app_cb();
      uVar1 = uStack_30;
    }
    else {
      uVar7 = func_0x0c15e66c(param_1,iVar3,param_3,param_4,1,&uStack_30);
      uVar1 = uStack_30;
    }
    uStack_30._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
    uStack_30._0_4_ = (undefined4)uVar1;
    iVar3 = (int)((ulonglong)uVar7 >> 0x20);
    uVar5 = uStack_30._4_4_;
    if (iVar3 != 6) {
      uVar8 = func_0x0c152346((undefined4)uStack_30,uStack_30._4_4_,0xf);
      uStack_30 = uVar1;
      iVar2 = (int)uVar8;
      uVar8 = func_0x0c16aa6c(param_1,(int)((ulonglong)uVar8 >> 0x20),*(undefined4 *)(iVar2 + 8),
                              *(undefined4 *)(iVar2 + 0xc));
      uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar1 = uStack_30;
      if ((int)uVar8 == 0) {
        uVar8 = func_0x0c16aa6c(param_1,uVar5,*(undefined4 *)(iVar2 + 0x10),
                                *(undefined4 *)(iVar2 + 0x14));
        uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
        uVar1 = uStack_30;
        if ((int)uVar8 == 0) {
          piVar6 = *(int **)(iVar2 + 8);
          uVar4 = *(uint *)(iVar2 + 0xc);
          if (0xfffffff4 < uVar4) {
            *piVar6 = *piVar6 + 1;
          }
          *param_2 = piVar6;
          param_2[1] = uVar4;
          piVar6 = *(int **)(iVar2 + 0x10);
          uVar4 = *(uint *)(iVar2 + 0x14);
          if (0xfffffff4 < uVar4) {
            *piVar6 = *piVar6 + 1;
          }
          param_2[2] = piVar6;
          param_2[3] = uVar4;
          func_0x0c14c0d0(param_1,uVar4,(undefined4)uStack_30,uStack_30._4_4_);
          return uVar7;
        }
      }
    }
    uStack_30._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
    uStack_30._0_4_ = (undefined4)uVar1;
    func_0x0c14c0d0(param_1,uVar5,(undefined4)uStack_30,uStack_30._4_4_);
    uStack_30 = uVar1;
    func_0x0c14c0d0(param_1,extraout_r1,(int)uVar7,iVar3);
    uStack_30 = 0x600000000;
  }
  return uStack_30;
}


