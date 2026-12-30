// AlgoSportCounter @ 0xc0a4dc0  (thumb)

int AlgoSportCounter(uint *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = *param_1;
  uVar4 = uVar2 & 0x3f;
  uVar3 = uVar2 + param_3;
  *param_1 = uVar3;
  if (CARRY4(uVar2,param_3)) {
    uVar3 = param_1[1] + 1;
  }
  if (CARRY4(uVar2,param_3)) {
    param_1[1] = uVar3;
  }
  if ((uVar4 != 0) && (uVar2 = 0x40 - uVar4, uVar2 <= param_3)) {
    func_0x0c4349f0((int)(param_1 + 7) + uVar4,param_2,uVar2);
    iVar1 = AlgoOffBody(param_1,param_1 + 7);
    if (iVar1 != 0) {
      return iVar1;
    }
    param_3 = (param_3 - 0x40) + uVar4;
    param_2 = param_2 + uVar2;
    uVar4 = 0;
  }
  param_2 = param_2 + param_3;
  while( true ) {
    iVar1 = param_2 - param_3;
    if (param_3 < 0x40) {
      if (param_3 != 0) {
        func_0x0c4349f0((int)param_1 + uVar4 + 0x1c,iVar1,param_3);
      }
      return 0;
    }
    iVar1 = AlgoOffBody(param_1,iVar1);
    if (iVar1 != 0) break;
    param_3 = param_3 - 0x40;
  }
  return iVar1;
}


