// FUN_0c8a65b8 @ 0xc8a65b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8a65b8(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int unaff_r7;
  undefined8 uVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  *(char *)(unaff_r7 + -0x92) = (char)param_1;
  iVar2 = FUN_0c8fcb78();
  cVar1 = cRam20116d0c;
  if (iVar2 == 0) {
    if (cRam20116d0c != '\0') {
      return;
    }
    if (param_2 != 1) {
      FUN_0ca4ef40(6,0,0x2ccc3f9c,0x2ccc3704,_FUN_0c8a66a0,param_1,0x2cbf93c8);
      uRam20116d14 = 0x2cbd9388;
      cRam20116d0e = cVar1;
      iRam20116d10 = param_1;
      FUN_0c8a5820(2);
      uStack_2c = 1;
      goto LAB_0c8a6640;
    }
  }
  else {
    if (param_2 != 1) {
      if (param_1 == 0) {
        param_1 = 0x2cbe70b8;
      }
      FUN_0ca4ef40(4,0,0x2ccc3f6c,0x2ccc3704,_FUN_0c8a66a0,param_1);
      return;
    }
    if (cRam20116d0c != '\0') {
      return;
    }
  }
  FUN_0ca4ef40(6,0,0x2ccc3f9c,0x2ccc3704,_FUN_0c8a66a0,param_1,0x2ccc3fcc);
  uRam20116d14 = 0x2ccc3fd4;
  cRam20116d0e = '\0';
  iRam20116d10 = param_1;
  FUN_0c8a5820(3);
  uStack_2c = 2;
LAB_0c8a6640:
  uStack_30 = 1;
  uVar3 = FUN_0ca4fa14(0);
  FUN_0c8fa7bc(0xf,0,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,&uStack_30,2);
  return;
}


