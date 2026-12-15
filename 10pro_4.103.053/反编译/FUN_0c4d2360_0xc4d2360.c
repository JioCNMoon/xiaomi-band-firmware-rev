// FUN_0c4d2360 @ 0xc4d2360  (thumb)

undefined8
FUN_0c4d2360(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 *param_6)

{
  ulonglong uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined8 uVar8;
  char cStack_2d;
  int iStack_2c;
  undefined8 uStack_28;
  
  FUN_0ca4ef40(6,0,0x2cc20c20,0x2cc20c04,0x106);
  if (param_5 < 1) {
LAB_0c4d2392:
    FUN_0ca4ef40(3,0,0x2cc20c50,0x2cc20c04,0x108);
  }
  else {
    iVar3 = FUN_0c4c0fec(*param_6,param_6[1]);
    if (iVar3 == 0) goto LAB_0c4d2392;
    piVar5 = (int *)FUN_0c4c1a10(param_1,uRam20103f00,param_3,param_4,uRam20103f00);
    if ((*piVar5 != 0) && (iVar3 = *(int *)(*piVar5 + 4), iVar3 != 0)) {
      uVar8 = FUN_0c9c1e5c(0x20);
      iVar6 = (int)uVar8;
      uVar8 = FUN_0c4c1a20(param_1,(int)((ulonglong)uVar8 >> 0x20),*param_6,param_6[1]);
      uVar7 = (undefined4)((ulonglong)uVar8 >> 0x20);
      FUN_0c4c794c(param_1,uVar7,(int)uVar8,uVar7,iVar6);
      iStack_2c = 0;
      cStack_2d = '\0';
      uVar4 = FUN_0c5294a4(param_1);
      uStack_28._0_4_ = (int *)FUN_0c9c1e5c(0x10);
      if ((int *)uStack_28 != (int *)0x0) {
        ((int *)uStack_28)[1] = iVar3;
        *(int *)uStack_28 = 0x2cdb4128;
        ((int *)uStack_28)[2] = (int)&iStack_2c;
        ((int *)uStack_28)[3] = (int)&cStack_2d;
      }
      FUN_0c4ede98(uVar4,&uStack_28);
      piVar5 = (int *)uStack_28;
      uStack_28._0_4_ = (int *)0x0;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
      uStack_28._0_4_ = (int *)0x0;
      uStack_28._4_4_ = 3;
      if (cStack_2d == '\0') {
        uStack_28 = FUN_0c4c1718(param_1);
        uVar1 = (ulonglong)uStack_28 >> 0x20;
        uVar4 = (undefined4)uStack_28;
        if (iStack_2c != 0) {
          FUN_0c4c17a8(param_1,*(undefined4 *)(*(int *)(iStack_2c + 4) + 8));
          FUN_0c4c1b5c(param_1,0x2cc1bd64,uVar4,(int)uVar1,0x2cc1bd64);
          uVar2 = uStack_28._4_4_;
          uVar4 = (int *)uStack_28;
          FUN_0c4c17a8(param_1,*(undefined4 *)(*(int *)(iStack_2c + 4) + 0xc));
          FUN_0c4c1b5c(param_1,0x2cc1bd80,uVar4,uVar2,0x2cc1bd80);
          uVar2 = uStack_28._4_4_;
          uVar4 = (int *)uStack_28;
          FUN_0c4c17a8(param_1,**(undefined4 **)(iStack_2c + 4));
          FUN_0c4c1b5c(param_1,0x2cc1bd54,uVar4,uVar2,0x2cc1bd54);
          uVar2 = uStack_28._4_4_;
          uVar4 = (int *)uStack_28;
          FUN_0c4c17a8(param_1,*(undefined4 *)(*(int *)(iStack_2c + 4) + 4));
          FUN_0c4c1b5c(param_1,0x2cc1bd70,uVar4,uVar2,0x2cc1bd70);
          uVar2 = uStack_28._4_4_;
          uVar4 = (int *)uStack_28;
          FUN_0c4c17a8(param_1,*(undefined4 *)(*(int *)(iStack_2c + 4) + 0x10));
          FUN_0c4c1b5c(param_1,0x2cbdacdc,uVar4,uVar2,0x2cbdacdc);
          uVar2 = uStack_28._4_4_;
          uVar4 = (int *)uStack_28;
          FUN_0c4c17a8(param_1,*(undefined4 *)(*(int *)(iStack_2c + 4) + 0x14));
          FUN_0c4c1b5c(param_1,0x2cbe094c,uVar4,uVar2,0x2cbe094c);
          FUN_0c4c7a80(iVar6,1,&uStack_28);
          goto LAB_0c4d2462;
        }
      }
      else {
        FUN_0c4c7ae8(iVar6,0xc9,0x2cc20c94);
        FUN_0ca4ef40(3,0,0x2cc20aa0,0x2cc20c04,0x135);
LAB_0c4d2462:
        if (iStack_2c != 0) {
          if (*(int *)(iStack_2c + 4) != 0) {
            FUN_0c9c1eac(*(int *)(iStack_2c + 4),0x18);
            if (iStack_2c == 0) goto LAB_0c4d247c;
          }
          FUN_0c9c1eac(iStack_2c,8);
        }
      }
LAB_0c4d247c:
      FUN_0c4c7b88(iVar6);
      FUN_0c4c1044(param_1,extraout_r1,(int *)uStack_28,uStack_28._4_4_);
      FUN_0c4c1044(param_1,extraout_r1_00,(int)uVar8,uVar7);
      FUN_0c4c7bf8(iVar6);
      if (iVar6 != 0) {
        FUN_0c9c1eac(iVar6,0x20);
      }
      uVar4 = 1;
      goto LAB_0c4d23a8;
    }
    FUN_0ca4ef40(4,0,0x2cc208a4,0x2cc20898,0xd2);
  }
  uVar4 = 0;
LAB_0c4d23a8:
  return CONCAT44(1,uVar4);
}


