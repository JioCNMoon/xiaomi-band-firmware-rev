// FUN_0c3dcde0 @ 0xc3dcde0  (thumb)

void FUN_0c3dcde0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)(param_1 + -8);
  for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
    puVar1 = puVar2 + 2;
    FUN_0c06b0e8(6,0x2c755358,0x2c69f2e0,0x2c7584f3,*puVar1,puVar2[3]);
    FUN_0c468998(*puVar1,puVar2[3]);
    puVar2 = puVar1;
  }
  return;
}


