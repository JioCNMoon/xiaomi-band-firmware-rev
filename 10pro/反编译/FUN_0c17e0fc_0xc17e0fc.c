// FUN_0c17e0fc @ 0xc17e0fc  (thumb)

int FUN_0c17e0fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  
  iVar1 = FUN_0c110a98(param_5,0x402);
  if (iVar1 < 0) {
    iVar1 = FUN_0c130c48(param_5,0x2cb2df44,5);
    if (iVar1 == 0) {
      (**(code **)(param_1 + 0x18))(param_1,0x2cb2e640,param_2,param_5);
    }
    pcVar4 = *(code **)(param_1 + 0x18);
    puVar3 = (undefined4 *)FUN_0c1245bc();
    (*pcVar4)(param_1,0x2ccdb138,param_2,0x2cb81f88,*puVar3);
  }
  else {
    iVar2 = FUN_0c112640(iVar1,param_3,param_4);
    if (-1 < iVar2) {
      FUN_0c0f9e48(iVar1);
      return -(uint)(iVar2 == 0);
    }
    pcVar4 = *(code **)(param_1 + 0x18);
    puVar3 = (undefined4 *)FUN_0c1245bc();
    (*pcVar4)(param_1,0x2ccdb138,param_2,0x2cc08874,*puVar3);
    FUN_0c0f9e48(iVar1);
  }
  return -1;
}


