// FUN_0c207f00 @ 0xc207f00  (thumb)

int FUN_0c207f00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  
  iVar1 = FUN_0ca284b8(param_5,0x402);
  if (iVar1 < 0) {
    iVar1 = FUN_0ca4eea8(param_5,0x2cbd9780,5);
    if (iVar1 == 0) {
      (**(code **)(param_1 + 0x18))(param_1,0x2cbd9ddc,param_2,param_5);
    }
    pcVar4 = *(code **)(param_1 + 0x18);
    puVar3 = (undefined4 *)FUN_0ca40254();
    (*pcVar4)(param_1,0x2cd8065c,param_2,0x2cc40378,*puVar3);
  }
  else {
    iVar2 = FUN_0ca2a76c(iVar1,param_3,param_4);
    if (-1 < iVar2) {
      FUN_0ca2661c(iVar1);
      return -(uint)(iVar2 == 0);
    }
    pcVar4 = *(code **)(param_1 + 0x18);
    puVar3 = (undefined4 *)FUN_0ca40254();
    (*pcVar4)(param_1,0x2cd8065c,param_2,0x2cbd4b28,*puVar3);
    FUN_0ca2661c(iVar1);
  }
  return -1;
}


