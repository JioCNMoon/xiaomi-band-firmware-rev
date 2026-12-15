// FUN_0c653be0 @ 0xc653be0  (thumb)

void FUN_0c653be0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int aiStack_24 [2];
  
  aiStack_24[0] = 0;
  if (iRam20106c2c == 0) {
    FUN_0ca4ef40(3,0,0x2cc55ec0,0x2cc55998,0x2cdcae3c);
    return;
  }
  iVar4 = param_2 + 0x44;
  iVar1 = FUN_0c37ae24(aiStack_24,iVar4,0xb);
  uVar2 = *(undefined4 *)(param_2 + 0x50);
  param_2 = param_2 + 4;
  iVar3 = param_1 + 0x60;
  iVar5 = aiStack_24[0];
  FUN_0ca4ef40(6,0,0x2cc55f98,0x2cc55998,0x2cdcae3c,param_1,iVar3,iVar4,param_2,uVar2,aiStack_24[0])
  ;
  if ((iVar1 == 0) && (aiStack_24[0] != 0)) {
    iVar1 = func_0x0c597140(param_1,0x2cc55f64);
    if (iVar1 == 0) {
      if (*(code **)(iRam20106c2c + 0x10) != (code *)0x0) {
        (**(code **)(iRam20106c2c + 0x10))(1);
        return;
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc55f78,0x2cc55998,0x2cdcae3c,param_1,iVar3,iVar4,param_2,uVar2,iVar5);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc55f48,0x2cc55998,0x2cdcae3c,iVar1,iVar3,iVar4,param_2,uVar2,iVar5);
  }
  return;
}


