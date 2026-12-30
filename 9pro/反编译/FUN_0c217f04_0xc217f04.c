// FUN_0c217f04 @ 0xc217f04  (thumb)

void FUN_0c217f04(undefined4 param_1,short param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  sVar1 = FUN_0c1bbd02();
  iVar4 = interconnect_state_clear(param_1);
  for (iVar6 = 0; iVar6 < iVar4; iVar6 = iVar6 + 1) {
    uVar5 = FUN_0c1c073c(param_1,iVar6);
    sVar2 = FUN_0c217eb4();
    sVar3 = FUN_0c217edc(uVar5);
    FUN_0c1baf42(uVar5,(int)sVar2,(int)(short)(sVar3 + (param_2 - sVar1)));
  }
  FUN_0c1c0b20(param_1,0,(int)(short)(sVar1 - param_2));
  return;
}


