// FUN_0c36b33c @ 0xc36b33c  (thumb)

int FUN_0c36b33c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 < 1) {
    iVar1 = -8;
  }
  else {
    iVar1 = FUN_0c1cb23c(param_1,0x200d391c,0xd,param_2,param_3);
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  FUN_0ca46bb8(0x2cbc93dc);
  FUN_0ca46bb8(0x2cc02af4);
  FUN_0ca46bb8(0x2cbc3a38);
  puVar2 = (undefined4 *)0x200d391c;
  do {
    puVar3 = puVar2 + 4;
    FUN_0ca4688c(0x2cbc3a44,*puVar2,puVar2[3]);
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)0x200d39ec);
  return iVar1;
}


