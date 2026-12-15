// FUN_0c36dac0 @ 0xc36dac0  (thumb)

int FUN_0c36dac0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 < 1) {
    iVar1 = -8;
  }
  else {
    iVar1 = FUN_0c1cb1a0(param_1,0x200d41a0,5,param_2,param_3,0);
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  FUN_0ca46bb8(0x2cbc93dc);
  FUN_0ca46bb8(0x2cbc3a38);
  puVar2 = (undefined4 *)0x200d41a0;
  do {
    puVar3 = puVar2 + 4;
    FUN_0ca4688c(0x2cc01aac,*puVar2,puVar2[3]);
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)0x200d41f0);
  return iVar1;
}


