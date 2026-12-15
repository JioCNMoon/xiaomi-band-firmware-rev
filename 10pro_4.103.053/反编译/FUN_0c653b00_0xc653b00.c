// FUN_0c653b00 @ 0xc653b00  (thumb)

void FUN_0c653b00(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int aiStack_2c [2];
  
  aiStack_2c[0] = 0;
  if (iRam20106c2c == 0) {
    FUN_0ca4ef40(3,0,0x2cc55ec0,0x2cc55998,0x2cdcae50);
    return;
  }
  iVar3 = param_2 + 0x44;
  iVar1 = FUN_0c37ae24(aiStack_2c,iVar3,0xb);
  param_2 = param_2 + 4;
  iVar2 = param_1 + 0x60;
  iVar4 = iVar1;
  iVar5 = aiStack_2c[0];
  FUN_0ca4ef40(6,0,0x2cc55edc,0x2cc55998,0x2cdcae50,param_1,iVar2,iVar3,param_2,iVar1,aiStack_2c[0],
               param_3);
  if ((iVar1 == 0) && (aiStack_2c[0] != 0)) {
    iVar1 = func_0x0c597140(param_1,0x2cc55f64);
    if (iVar1 == 0) {
      if (*(code **)(iRam20106c2c + 0x10) != (code *)0x0) {
        (**(code **)(iRam20106c2c + 0x10))();
        return;
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc55f78,0x2cc55998,0x2cdcae50,param_1,iVar2,iVar3,param_2,iVar4,iVar5,
                   param_3);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc55f48,0x2cc55998,0x2cdcae50,iVar1,iVar2,iVar3,param_2,iVar4,iVar5,param_3)
    ;
  }
  return;
}


