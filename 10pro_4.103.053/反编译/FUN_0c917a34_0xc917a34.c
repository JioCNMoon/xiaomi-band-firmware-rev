// FUN_0c917a34 @ 0xc917a34  (thumb)

undefined4 FUN_0c917a34(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccdac6c,0x2ccdb608,0x2ce08004);
  }
  else {
    iVar1 = FUN_0ca284b8(0x2cc325a0,0x401);
    if (iVar1 != -1) {
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_54 = 0;
      uStack_3c = 0;
      uStack_40 = 0;
      iVar2 = FUN_0ca28e80(iVar1,&uStack_54,0x18);
      if (iVar2 == 0x18) {
        FUN_0ca4fa14(0);
        iVar2 = FUN_0c915068();
        puVar3 = (undefined4 *)FUN_0ca57fd4(0x1c);
        if (puVar3 == (undefined4 *)0x0) {
          FUN_0ca4ef40(3,0,0x2ccdb7b0,0x2ccdb608,0x2ce08004);
          uVar5 = 0xffffffff;
        }
        else {
          do {
            iVar4 = FUN_0ca28e80(iVar1,&uStack_3c);
            if (iVar4 != 0x1c) {
              FUN_0ca4ef40(6,0,0x2ccdb7cc,0x2ccdb608,0x2ce08004,0);
              FUN_0ca57f88(puVar3);
              goto LAB_0c917a8a;
            }
            iVar4 = FUN_0c9150b4(uStack_38,0,(int)(char)uStack_34);
          } while ((iVar2 != iVar4) || (uStack_34._1_1_ == '\0'));
          uVar5 = 1;
          *puVar3 = uStack_3c;
          puVar3[1] = uStack_38;
          puVar3[2] = uStack_34;
          puVar3[3] = uStack_30;
          puVar3[4] = uStack_2c;
          puVar3[5] = uStack_28;
          puVar3[6] = uStack_24;
          FUN_0ca4ef40(6,0,0x2ccdb7cc,0x2ccdb608,0x2ce08004,1);
          *param_1 = (int)puVar3;
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccdb794,0x2ccdb608,0x2ce08004);
LAB_0c917a8a:
        uVar5 = 0;
      }
      FUN_0ca2661c(iVar1);
      return uVar5;
    }
    FUN_0ca4ef40(3,0,0x2ccdb77c,0x2ccdb608,0x2ce08004);
  }
  return 0xffffffff;
}


