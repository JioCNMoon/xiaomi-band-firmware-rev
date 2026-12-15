// FUN_0c1ccebc @ 0xc1ccebc  (thumb)

undefined4 FUN_0c1ccebc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (iVar1 = FUN_0ca543e8(param_1,param_2,0x2cc09404,0x200ce5a0,0), iVar1 != -1) {
    if (iVar1 == 0x68) {
      FUN_0ca46bb8(0x2cbc93dc);
      FUN_0ca46bb8(0x2cbc3a38);
      puVar4 = (undefined4 *)0x2cd773bc;
      do {
        puVar3 = puVar4 + 3;
        FUN_0ca4688c(0x2cbc3a44,*puVar4,puVar4[2]);
        puVar4 = puVar3;
      } while (puVar3 != (undefined4 *)0x2cd77410);
      return 0;
    }
  }
  if (1 < param_1) {
    puVar4 = (undefined4 *)0x2cd773bc;
    iVar1 = -1;
    do {
      iVar2 = func_0x0c597140(*puVar4,*(undefined4 *)(param_2 + 4));
      if ((iVar2 == 0) && ((code *)puVar4[1] != (code *)0x0)) {
        iVar1 = (*(code *)puVar4[1])(param_1 + -2,param_2 + 8);
      }
      puVar4 = puVar4 + 3;
    } while (puVar4 != (undefined4 *)0x2cd77410);
    if (-1 < iVar1) {
      return 0;
    }
  }
  FUN_0ca4688c(0x2cbc5558,*(undefined4 *)(param_2 + 4));
  FUN_0ca46bb8(0x2cbc93dc);
  FUN_0ca46bb8(0x2cbc3a38);
  puVar4 = (undefined4 *)0x2cd773bc;
  do {
    puVar3 = puVar4 + 3;
    FUN_0ca4688c(0x2cbc3a44,*puVar4,puVar4[2]);
    puVar4 = puVar3;
  } while (puVar3 != (undefined4 *)0x2cd77410);
  return 0;
}


