// FUN_0c8e8dac @ 0xc8e8dac  (thumb)

int * FUN_0c8e8dac(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if ((param_2 == 0) || (param_1 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccd08d8,0x2cbbcc08,0x2ce01e48);
  }
  else {
    iVar3 = param_2;
    FUN_0ca4ef40(6,0,0x2ccd08f0,0x2cbbcc08,0x2ce01e48,param_2);
    iVar1 = FUN_0c1a1144();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd090c,0x2cbbcc08,0x2ce01e48,iVar3);
    }
    else {
      piVar2 = (int *)FUN_0ca58054(0x78);
      if (piVar2 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc48924,0x2cbbcc08,0x2ce01e48,iVar3);
      }
      else {
        *piVar2 = iVar1;
        piVar2[1] = param_1;
        piVar2[0x1a] = *param_3;
        FUN_0c19e1e8(iVar1,0xc8e89c9,0);
        FUN_0c19e154(iVar1,param_2);
        FUN_0c19e294(iVar1,param_1);
        FUN_0c19e294(iVar1,param_3);
        uVar6 = 0;
        iVar3 = FUN_0c19ef3c(iVar1,3,1,0,0,0);
        iVar4 = FUN_0c19dce0(iVar1,0xffffffff);
        if (iVar3 == 0) {
          if (iVar4 != 0) {
            return piVar2;
          }
        }
        else {
          uVar5 = FUN_0c19dd60(iVar1,0xffffffff,0);
          uVar6 = 0x2ccd08d0;
          FUN_0ca4ef40(6,0,0x2ccd08bc,0x2cbbcc08,0x2ce01de4,0x2ccd08d0,uVar5);
          FUN_0c19d3c4(iVar1,0xfffffffe);
        }
        FUN_0ca4ef40(3,0,0x2ccd092c,0x2cbbcc08,0x2ce01e48,uVar6);
        FUN_0c8e8f70(piVar2);
      }
    }
  }
  return (int *)0x0;
}


