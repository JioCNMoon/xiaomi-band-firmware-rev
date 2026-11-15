// single_sport_data_write_kvdb @ 0xc0c0cb8  (FUN_0c3a2658)

void single_sport_data_write_kvdb(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  
  param_2 = param_2 + 0x44;
  puVar2 = (uint *)func_0x0c0a9e18(param_2);
  while (puVar2 != (uint *)0x0) {
    func_0x0c0a9ce8(param_2,puVar2);
    if ((*puVar2 != 0) && (uVar1 = puVar2[5], ((byte)uVar1 & 1) == 0)) {
      func_0x0c0adae4();
      *puVar2 = (byte)uVar1 & 1;
    }
    func_0x0c0c7d00(puVar2 + 2);
    func_0x0c0adae4(puVar2);
    puVar2 = (uint *)func_0x0c0a9e18(param_2);
  }
  return;
}


