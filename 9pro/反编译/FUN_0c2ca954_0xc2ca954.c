// FUN_0c2ca954 @ 0xc2ca954  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c2ca954(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  int aiStack_34 [4];
  
  aiStack_34[0] = 0;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  if (param_1 == (int *)0x0) {
    uVar7 = 0x2c6db656;
  }
  else if (*param_1 == 0) {
    uVar7 = 0x2c6db65f;
  }
  else {
    if (param_1[1] == 0) {
      FUN_0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcc58,0x2c6db672);
      iVar1 = FUN_0c06756c(0x2c6cd021);
      param_1[1] = iVar1;
    }
    if (param_1[2] != 0) {
      iVar2 = FUN_0c437c80(aiStack_34);
      iVar1 = aiStack_34[0];
      if (iVar2 < 0) {
        uVar7 = 0x2c6daea3;
        uVar6 = 0x2c68ae73;
        goto LAB_0c2ca9b4;
      }
      if (aiStack_34[0] == 0) {
        uVar7 = 0x2c6db61e;
        goto LAB_0c2ca96a;
      }
      iVar2 = FUN_0c083584(aiStack_34[0],0x2c6daebf);
      if (iVar2 == 0) {
        uVar7 = 0x2c6daecc;
LAB_0c2ca9de:
        uVar6 = 0x2c63b1de;
      }
      else {
        FUN_0c083488();
        iVar3 = FUN_0c486638();
        FUN_0c06b0e8(6,0x2c6db698,0x2c6526b4,0x2c6dcc58,iVar3);
        for (iVar8 = 0; iVar8 < iVar3; iVar8 = iVar8 + 1) {
          func_0x0c4349c0(aiStack_34 + 1,0);
          FUN_0c4785a4(iVar8,aiStack_34 + 1,10);
          FUN_0c478536(aiStack_34 + 1,0x2c6daf4a);
          iVar4 = FUN_0c083584(iVar1,aiStack_34 + 1);
          if (iVar4 == 0) {
            uVar7 = 0x2c6daf50;
            goto LAB_0c2ca9de;
          }
          iVar5 = FUN_0c083584(iVar4,0x2c6db257);
          uVar7 = _FUN_0c2cac40;
          if (iVar5 == 0) goto LAB_0c2ca9de;
          iVar5 = func_0x0c434c78(*(undefined4 *)(iVar5 + 0x10),*param_1);
          if (((iVar5 == 0) && (iVar5 = func_0x0c434c78(*param_1,0x2c651b27), iVar5 != 0)) &&
             (iVar5 = func_0x0c434c78(*param_1,0x2c651b42), iVar5 != 0)) {
            FUN_0c06b0e8(3,0x2c6db6b5,0x2c6526b4,0x2c6dcc58,*param_1);
            iVar2 = FUN_0c083584(iVar4,0x2c6db298);
            uVar7 = _FUN_0c2cac40;
            if (iVar2 == 0) goto LAB_0c2ca9de;
            FUN_0c47eabc(iVar2,param_1[2]);
            iVar2 = FUN_0c083584(iVar4,0x2c6db278);
            uVar7 = _FUN_0c2cac40;
            if (iVar2 == 0) goto LAB_0c2ca9de;
            FUN_0c47eabc(iVar2,param_1[1]);
            uVar9 = FUN_0c083584(iVar4,0x2c6daf64);
            uVar7 = _FUN_0c2cac40;
            if ((int)uVar9 == 0) goto LAB_0c2ca9de;
            FUN_0c477c28((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),param_1[4],param_1[5]);
            iVar2 = FUN_0c083584(iVar4,0x2c6daf71);
            uVar7 = _FUN_0c2cac40;
            if (iVar2 == 0) goto LAB_0c2ca9de;
            uVar9 = FUN_0c485fe4((char)param_1[8]);
            uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
            FUN_0c477c28(iVar2,uVar7,(int)uVar9,uVar7);
            iVar2 = FUN_0c083584(iVar4,0x2c6daf7c);
            uVar7 = _FUN_0c2cac40;
            if (iVar2 == 0) goto LAB_0c2ca9de;
            uVar9 = FUN_0c486004(param_1[9]);
            goto LAB_0c2cab2c;
          }
        }
        FUN_0c4785a4(iVar3,aiStack_34 + 1,10);
        FUN_0c478536(aiStack_34 + 1,0x2c6daf4a);
        iVar8 = FUN_0c0836fc(iVar1,aiStack_34 + 1);
        if (iVar8 == 0) {
          uVar7 = 0x2c6db6ec;
          goto LAB_0c2ca9de;
        }
        uVar9 = FUN_0c486004(iVar3);
        uVar7 = event_data_sync();
        FUN_0c477c12(iVar8,0x2c6db6f5,uVar7);
        uVar7 = FUN_0c083668(*param_1);
        FUN_0c477c12(iVar8,0x2c6db257,uVar7);
        uVar7 = FUN_0c083668(param_1[1]);
        FUN_0c477c12(iVar8,0x2c6db278,uVar7);
        uVar7 = FUN_0c083668(param_1[2]);
        FUN_0c477c12(iVar8,0x2c6db298,uVar7);
        uVar7 = FUN_0c083668(0x2c6cd021);
        FUN_0c477c12(iVar8,0x2c6db703,uVar7);
        uVar7 = event_data_sync(param_1[4],param_1[5]);
        FUN_0c477c12(iVar8,0x2c6daf64,uVar7);
        FUN_0c485fe4((char)param_1[8]);
        uVar7 = event_data_sync();
        FUN_0c477c12(iVar8,0x2c6daf71,uVar7);
        FUN_0c486004(param_1[9]);
        uVar7 = event_data_sync();
        FUN_0c477c12(iVar8,0x2c6daf7c,uVar7);
        uVar9 = FUN_0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3ff00000);
LAB_0c2cab2c:
        uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
        FUN_0c477c28(iVar2,uVar7,(int)uVar9,uVar7);
        iVar2 = FUN_0c2ca898(iVar1);
        if (-1 < iVar2) {
          uVar7 = 0;
          goto LAB_0c2ca9f0;
        }
        uVar7 = 0x2c6db6d1;
        uVar6 = 0x2c68ae73;
      }
      FUN_0c06b0e8(3,uVar6,0x2c6526b4,0x2c6dcc58,uVar7);
      uVar7 = 0xffffffff;
LAB_0c2ca9f0:
      FUN_0c0834a4(iVar1);
      return uVar7;
    }
    uVar7 = 0x2c6db684;
  }
LAB_0c2ca96a:
  uVar6 = 0x2c63b1de;
LAB_0c2ca9b4:
  FUN_0c06b0e8(3,uVar6,0x2c6526b4,0x2c6dcc58,uVar7);
  return 0xffffffff;
}


