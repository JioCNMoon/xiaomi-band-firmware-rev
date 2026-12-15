// FUN_0c917b90 @ 0xc917b90  (thumb)

int FUN_0c917b90(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined1 auStack_224 [4];
  undefined4 uStack_220;
  char cStack_21c;
  byte bStack_21b;
  
  if (param_2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccdac6c,0x2ccdb608,0x2ce07fe8);
    return -1;
  }
  if (param_1 == 3) {
    iVar1 = FUN_0ca284b8(0x2cc32528,0x401);
  }
  else if (param_1 == 2) {
    iVar1 = FUN_0ca284b8(0x2cc32578,0x401);
  }
  else {
    if (param_1 != 1) goto LAB_0c917d1c;
    iVar1 = FUN_0ca284b8(0x2cc32550,0x401);
  }
  if (iVar1 != -1) {
    iVar7 = 0;
    uStack_23c = 0;
    uStack_238 = 0;
    uStack_234 = 0;
    uStack_230 = 0;
    uStack_22c = 0;
    uStack_228 = 0;
    iVar2 = FUN_0ca28e80(iVar1,&uStack_23c,0x18);
    if (iVar2 == 0x18) {
      iVar2 = FUN_0ca57fd4(0x5f4);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2ccdb81c,0x2ccdb608,0x2ce07fe8);
        iVar7 = -1;
      }
      else {
        FUN_0ca4fa14(0);
        iVar3 = FUN_0c915068();
        func_0x0c596e18(auStack_224,0,0x1fc);
        FUN_0ca4ef40(6,0,0x2ccdb834,0x2ccdb608,0x2ce07fe8,iVar3,3);
        do {
          do {
            iVar4 = FUN_0ca28e80(iVar1,auStack_224,0x1fc);
            if (iVar4 != 0x1fc) {
              FUN_0ca4ef40(6,0,0x2ccdb87c,0x2ccdb608,0x2ce07fe8,param_1,iVar7);
              if (0 < iVar7) goto LAB_0c917cb4;
              FUN_0ca57f88(iVar2);
              goto LAB_0c917cca;
            }
            iVar4 = FUN_0c9150b4(uStack_220,0,(int)cStack_21c);
            uVar5 = (uint)bStack_21b;
            iVar6 = (int)cStack_21c;
            FUN_0ca4ef40(6,0,0x2ccdb854,0x2ccdb608,0x2ce07fe8,iVar4,uStack_220,iVar6,uVar5);
          } while ((iVar3 != iVar4) || (bStack_21b == 0));
          iVar4 = iVar7 * 0x1fc;
          iVar7 = iVar7 + 1;
          func_0x0c595e30(iVar2 + iVar4,auStack_224,0x1fc);
        } while (iVar7 != 3);
        FUN_0ca4ef40(6,0,0x2ccdb87c,0x2ccdb608,0x2ce07fe8,param_1,3,iVar6,uVar5);
LAB_0c917cb4:
        *param_2 = iVar2;
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccdb800,0x2ccdb608,0x2ce07fe8);
    }
LAB_0c917cca:
    FUN_0ca2661c(iVar1);
    return iVar7;
  }
LAB_0c917d1c:
  FUN_0ca4ef40(3,0,0x2ccdb7e4,0x2ccdb608,0x2ce07fe8,param_1);
  return -1;
}


