//  @ 0xc2caf00  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c2caf00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  int aiStack_34 [4];
  
  iVar7 = 0;
  aiStack_34[0] = 0;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  if (param_1 == 0) {
    uVar6 = 0x2c652ea3;
  }
  else {
    iVar2 = func_0x0c437c80(aiStack_34);
    iVar1 = aiStack_34[0];
    if (iVar2 < 0) {
      uVar6 = 0x2c6daea3;
      uVar5 = 0x2c68ae73;
      goto LAB_0c2caf3a;
    }
    if (aiStack_34[0] != 0) {
      iVar2 = func_0x0c083584(aiStack_34[0],0x2c6daebf);
      if (iVar2 == 0) {
        uVar6 = 0x2c6daecc;
LAB_0c2caf62:
        uVar5 = 0x2c63b1de;
      }
      else {
        func_0x0c083488();
        iVar2 = func_0x0c486638();
        for (; iVar7 < iVar2; iVar7 = iVar7 + 1) {
          func_0x0c4349c0(aiStack_34 + 1,0,8);
          func_0x0c4785a4(iVar7,aiStack_34 + 1,10);
          func_0x0c478536(aiStack_34 + 1,0x2c6daf4a,8);
          iVar3 = func_0x0c083584(iVar1,aiStack_34 + 1);
          if (iVar3 == 0) {
            uVar6 = 0x2c6daf50;
            goto LAB_0c2caf62;
          }
          iVar4 = func_0x0c083584(iVar3,0x2c6db257);
          if (iVar4 == 0) {
LAB_0c2cafd0:
            uVar6 = 0x2c6daf5a;
            goto LAB_0c2caf62;
          }
          iVar4 = func_0x0c434c78(param_1,*(undefined4 *)(iVar4 + 0x10));
          if (iVar4 == 0) {
            uVar8 = func_0x0c083584(iVar3,0x2c6daf64);
            if ((int)uVar8 == 0) goto LAB_0c2cafd0;
            func_0x0c477c28((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),param_3,param_4);
            uVar6 = 0;
            goto LAB_0c2caff4;
          }
        }
        uVar6 = 0xffffffff;
LAB_0c2caff4:
        iVar7 = FUN_0c2ca898(iVar1);
        if (-1 < iVar7) goto LAB_0c2caf74;
        uVar6 = 0x2c6db6d1;
        uVar5 = 0x2c68ae73;
      }
      func_0x0c06b0e8(3,uVar5,0x2c6526b4,0x2c6dc986,uVar6);
      uVar6 = 0xffffffff;
LAB_0c2caf74:
      func_0x0c0834a4(iVar1);
      return uVar6;
    }
    uVar6 = 0x2c6db61e;
  }
  uVar5 = 0x2c63b1de;
LAB_0c2caf3a:
  func_0x0c06b0e8(3,uVar5,0x2c6526b4,0x2c6dc986,uVar6);
  return 0xffffffff;
}


