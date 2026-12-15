// FUN_0c1cd604 @ 0xc1cd604  (thumb)

undefined4 FUN_0c1cd604(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  while( true ) {
    iVar1 = FUN_0ca543e8(param_1,param_2,0x2cc09404,0x200ce5c0,0);
    if (iVar1 == -1) break;
    if (iVar1 == 0x68) goto LAB_0c1cd678;
  }
  if (param_1 < 2) goto LAB_0c1cd670;
  puVar3 = (undefined4 *)0x2cd77410;
  iVar1 = -1;
  do {
    iVar2 = func_0x0c597140(*puVar3,*(undefined4 *)(param_2 + 4));
    if ((iVar2 == 0) && ((code *)puVar3[1] != (code *)0x0)) {
      iVar1 = (*(code *)puVar3[1])(param_1 + -2,param_2 + 8);
    }
    puVar3 = puVar3 + 3;
  } while (puVar3 != (undefined4 *)0x2cd77440);
  if (iVar1 < 0) {
LAB_0c1cd670:
    FUN_0ca4688c(0x2cbc5558,*(undefined4 *)(param_2 + 4));
LAB_0c1cd678:
    FUN_0ca46bb8(0x2cbc93dc);
    FUN_0ca46bb8(0x2cbc3a38);
    FUN_0ca4688c(0x2cbc3a44,0x2cbc5c18,0x2cbc5be8);
    FUN_0ca4688c(0x2cbc3a44,0x2cbc5c64,0x2cbc5c20);
    FUN_0ca4688c(0x2cbc3a44,0x2cbc5cd4,0x2cbc5c70);
    FUN_0ca4688c(0x2cbc3a44,0x2cc1b4d8,0x2cbc5ce4);
  }
  return 0;
}


