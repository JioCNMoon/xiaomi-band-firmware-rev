// FUN_0c9176b4 @ 0xc9176b4  (thumb)

undefined4 FUN_0c9176b4(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  undefined4 uStack_648;
  undefined4 uStack_644;
  undefined4 uStack_640;
  undefined4 uStack_63c;
  undefined1 auStack_638 [4];
  undefined4 uStack_634;
  char cStack_630;
  char cStack_62f;
  undefined1 uStack_62c;
  undefined1 uStack_62b;
  undefined1 uStack_627;
  undefined1 uStack_626;
  undefined1 uStack_625;
  undefined4 uStack_624;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccdac6c,0x2ccdb608,0x2ce08034);
  }
  else {
    iVar1 = FUN_0ca284b8(0x2cc325f4,0x401);
    if (iVar1 != -1) {
      uStack_650 = 0;
      uStack_64c = 0;
      uStack_648 = 0;
      uStack_644 = 0;
      uStack_640 = 0;
      uStack_63c = 0;
      func_0x0c596e18(auStack_638,0,0x618);
      iVar2 = FUN_0ca28e80(iVar1,&uStack_650,0x18);
      if (iVar2 == 0x18) {
        FUN_0ca4fa14(0);
        iVar2 = FUN_0c915068();
        iVar3 = FUN_0ca57fd4(0x618);
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2ccdb64c,0x2ccdb608,0x2ce08034);
          uVar5 = 0xffffffff;
        }
        else {
          do {
            iVar4 = FUN_0ca28e80(iVar1,auStack_638,0x618);
            if (iVar4 != 0x618) {
              FUN_0ca4ef40(6,0,0x2ccdb6cc,0x2ccdb608,0x2ce08034,0);
              FUN_0ca57f88(iVar3);
              goto LAB_0c917712;
            }
            iVar4 = FUN_0c9150b4(uStack_634,0,(int)cStack_630);
          } while ((iVar2 != iVar4) || (cStack_62f == '\0'));
          uVar5 = 1;
          func_0x0c595e30(iVar3,auStack_638,0x618);
          FUN_0ca4ef40(6,0,0x2ccdb660,0x2ccdb608,0x2ce08034,cStack_62f,uStack_627,uStack_626,
                       uStack_625,uStack_62c,uStack_62b,uStack_624);
          FUN_0ca4ef40(6,0,0x2ccdb6cc,0x2ccdb608,0x2ce08034,1);
          *param_1 = iVar3;
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccdb62c,0x2ccdb608,0x2ce08034);
LAB_0c917712:
        uVar5 = 0;
      }
      FUN_0ca2661c(iVar1);
      return uVar5;
    }
    FUN_0ca4ef40(3,0,0x2ccdb610,0x2ccdb608,0x2ce08034);
  }
  return 0xffffffff;
}


