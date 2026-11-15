//  @ 0xc2ca954  (thumb)

/* WARNING: Type propagation algorithm not settling */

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
      func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcc58,0x2c6db672);
      iVar1 = func_0x0c06756c(0x2c6cd021);
      param_1[1] = iVar1;
    }
    if (param_1[2] == 0) {
      uVar7 = 0x2c6db684;
    }
    else {
      iVar2 = func_0x0c437c80(aiStack_34);
      iVar1 = aiStack_34[0];
      if (iVar2 < 0) {
        uVar7 = 0x2c6daea3;
        uVar6 = 0x2c68ae73;
        goto LAB_0c2ca9b4;
      }
      if (aiStack_34[0] != 0) {
        iVar2 = func_0x0c083584(aiStack_34[0],0x2c6daebf);
        if (iVar2 != 0) {
          func_0x0c083488();
          iVar3 = func_0x0c486638();
          func_0x0c06b0e8(6,0x2c6db698,0x2c6526b4,0x2c6dcc58,iVar3);
          iVar8 = 0;
LAB_0c2caa18:
          if (iVar3 <= iVar8) goto code_r0x0c2caa1c;
          func_0x0c4349c0(aiStack_34 + 1,0);
          func_0x0c4785a4(iVar8,aiStack_34 + 1,10);
          func_0x0c478536(aiStack_34 + 1,0x2c6daf4a);
          iVar4 = func_0x0c083584(iVar1,aiStack_34 + 1);
          if (iVar4 == 0) {
            uVar7 = 0x2c6daf50;
            goto LAB_0c2ca9de;
          }
          iVar5 = func_0x0c083584(iVar4,0x2c6db257);
          if (iVar5 != 0) {
            iVar5 = func_0x0c434c78(*(undefined4 *)(iVar5 + 0x10),*param_1);
            if (((iVar5 != 0) || (iVar5 = func_0x0c434c78(*param_1,0x2c651b27), iVar5 == 0)) ||
               (iVar5 = func_0x0c434c78(*param_1,0x2c651b42), iVar5 == 0)) {
              iVar8 = iVar8 + 1;
              goto LAB_0c2caa18;
            }
            func_0x0c06b0e8(3,0x2c6db6b5,0x2c6526b4,0x2c6dcc58,*param_1);
            iVar2 = func_0x0c083584(iVar4,0x2c6db298);
            if (iVar2 == 0) goto LAB_0c2caa82;
            func_0x0c47eabc(iVar2,param_1[2]);
            iVar2 = func_0x0c083584(iVar4,0x2c6db278);
            if (iVar2 != 0) {
              func_0x0c47eabc(iVar2,param_1[1]);
              uVar9 = func_0x0c083584(iVar4,0x2c6daf64);
              if ((int)uVar9 != 0) {
                func_0x0c477c28((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),param_1[4],param_1[5]);
                iVar2 = func_0x0c083584(iVar4,0x2c6daf71);
                if (iVar2 != 0) {
                  uVar9 = func_0x0c485fe4((char)param_1[8]);
                  uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
                  func_0x0c477c28(iVar2,uVar7,(int)uVar9,uVar7);
                  iVar2 = func_0x0c083584(iVar4,0x2c6daf7c);
                  if (iVar2 != 0) {
                    uVar9 = func_0x0c486004(param_1[9]);
                    goto LAB_0c2cab2c;
                  }
                }
              }
            }
          }
LAB_0c2caa82:
          uVar7 = 0x2c6daf5a;
          goto LAB_0c2ca9de;
        }
        uVar7 = 0x2c6daecc;
        goto LAB_0c2ca9de;
      }
      uVar7 = 0x2c6db61e;
    }
  }
  uVar6 = 0x2c63b1de;
LAB_0c2ca9b4:
  func_0x0c06b0e8(3,uVar6,0x2c6526b4,0x2c6dcc58,uVar7);
  return 0xffffffff;
code_r0x0c2caa1c:
  func_0x0c4785a4(iVar3,aiStack_34 + 1,10);
  func_0x0c478536(aiStack_34 + 1,0x2c6daf4a);
  iVar8 = func_0x0c0836fc(iVar1,aiStack_34 + 1);
  if (iVar8 == 0) {
    uVar7 = 0x2c6db6ec;
LAB_0c2ca9de:
    uVar6 = 0x2c63b1de;
  }
  else {
    uVar9 = func_0x0c486004(iVar3);
    uVar7 = func_0x0c083608();
    func_0x0c477c12(iVar8,0x2c6db6f5,uVar7);
    uVar7 = func_0x0c083668(*param_1);
    func_0x0c477c12(iVar8,0x2c6db257,uVar7);
    uVar7 = func_0x0c083668(param_1[1]);
    func_0x0c477c12(iVar8,0x2c6db278,uVar7);
    uVar7 = func_0x0c083668(param_1[2]);
    func_0x0c477c12(iVar8,0x2c6db298,uVar7);
    uVar7 = func_0x0c083668(0x2c6cd021);
    func_0x0c477c12(iVar8,0x2c6db703,uVar7);
    uVar7 = func_0x0c083608(param_1[4],param_1[5]);
    func_0x0c477c12(iVar8,0x2c6daf64,uVar7);
    func_0x0c485fe4((char)param_1[8]);
    uVar7 = func_0x0c083608();
    func_0x0c477c12(iVar8,0x2c6daf71,uVar7);
    func_0x0c486004(param_1[9]);
    uVar7 = func_0x0c083608();
    func_0x0c477c12(iVar8,0x2c6daf7c,uVar7);
    uVar9 = func_0x0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3ff00000);
LAB_0c2cab2c:
    uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
    func_0x0c477c28(iVar2,uVar7,(int)uVar9,uVar7);
    iVar2 = FUN_0c2ca898(iVar1);
    if (-1 < iVar2) {
      uVar7 = 0;
      goto LAB_0c2ca9f0;
    }
    uVar7 = 0x2c6db6d1;
    uVar6 = 0x2c68ae73;
  }
  func_0x0c06b0e8(3,uVar6,0x2c6526b4,0x2c6dcc58,uVar7);
  uVar7 = 0xffffffff;
LAB_0c2ca9f0:
  func_0x0c0834a4(iVar1);
  return uVar7;
}


