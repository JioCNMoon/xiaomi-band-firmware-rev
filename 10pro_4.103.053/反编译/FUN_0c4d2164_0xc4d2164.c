// FUN_0c4d2164 @ 0xc4d2164  (thumb)

longlong FUN_0c4d2164(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     int param_5,undefined4 *param_6)

{
  ulonglong uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined8 uVar9;
  char cStack_35;
  int iStack_34;
  undefined8 uStack_30;
  
  FUN_0ca4ef40(6,0,0x2cc20ba8,0x2cc20b94,0x179);
  if (0 < param_5) {
    iVar3 = FUN_0c4c0fec(*param_6,param_6[1]);
    if (iVar3 != 0) {
      piVar4 = (int *)FUN_0c4c1a10(param_1,uRam20103f00,param_3,param_4,uRam20103f00);
      if ((*piVar4 != 0) && (iVar3 = *(int *)(*piVar4 + 4), iVar3 != 0)) {
        uVar9 = FUN_0c9c1e5c(0x20);
        iVar5 = (int)uVar9;
        uVar9 = FUN_0c4c1a20(param_1,(int)((ulonglong)uVar9 >> 0x20),*param_6,param_6[1]);
        uVar8 = (undefined4)((ulonglong)uVar9 >> 0x20);
        FUN_0c4c794c(param_1,uVar8,(int)uVar9,uVar8,iVar5);
        iStack_34 = 0;
        cStack_35 = '\0';
        uVar6 = FUN_0c5294a4(param_1);
        uStack_30._0_4_ = (int *)FUN_0c9c1e5c(0x10);
        if ((int *)uStack_30 != (int *)0x0) {
          ((int *)uStack_30)[1] = iVar3;
          *(int *)uStack_30 = 0x2cdb413c;
          ((int *)uStack_30)[2] = (int)&iStack_34;
          ((int *)uStack_30)[3] = (int)&cStack_35;
        }
        FUN_0c4ede98(uVar6,&uStack_30);
        piVar4 = (int *)uStack_30;
        uStack_30._0_4_ = (int *)0x0;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))();
        }
        uStack_30._0_4_ = (int *)0x0;
        uStack_30._4_4_ = 3;
        if (cStack_35 == '\0') {
          uStack_30 = FUN_0c4c1718(param_1);
          uVar1 = (ulonglong)uStack_30 >> 0x20;
          uVar6 = (undefined4)uStack_30;
          if (iStack_34 == 0) goto LAB_0c4d2286;
          FUN_0c4c17a8(param_1,**(undefined4 **)(iStack_34 + 4));
          FUN_0c4c1b5c(param_1,0x2cbdacdc,uVar6,(int)uVar1,0x2cbdacdc);
          uVar2 = uStack_30._4_4_;
          uVar6 = (int *)uStack_30;
          FUN_0c4c17a8(param_1,*(undefined4 *)(*(int *)(iStack_34 + 4) + 4));
          FUN_0c4c1b5c(param_1,0x2cbe094c,uVar6,uVar2,0x2cbe094c);
          FUN_0c4c7a80(iVar5,1,&uStack_30);
        }
        else {
          FUN_0c4c7ae8(iVar5,0xc9,0x2cc20a7c);
          FUN_0ca4ef40(3,0,0x2cc20aa0,0x2cc20b94,0x1a0);
        }
        if (iStack_34 != 0) {
          if (*(int *)(iStack_34 + 4) != 0) {
            FUN_0c9c1eac(*(int *)(iStack_34 + 4),8);
            if (iStack_34 == 0) goto LAB_0c4d2286;
          }
          FUN_0c9c1eac(iStack_34,8);
        }
LAB_0c4d2286:
        FUN_0c4c7b88(iVar5);
        FUN_0c4c1044(param_1,extraout_r1,(int *)uStack_30,uStack_30._4_4_);
        FUN_0c4c1044(param_1,extraout_r1_00,(int)uVar9,uVar8);
        FUN_0c4c7bf8(iVar5);
        if (iVar5 != 0) {
          FUN_0c9c1eac(iVar5,0x20);
        }
        return 0x100000001;
      }
      FUN_0ca4ef40(4,0,0x2cc208a4,0x2cc20898,0xd2);
      uVar7 = 1;
      goto LAB_0c4d21b2;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc20bcc,0x2cc20b94,0x17b,param_5);
  uVar7 = 6;
LAB_0c4d21b2:
  return (ulonglong)uVar7 << 0x20;
}


