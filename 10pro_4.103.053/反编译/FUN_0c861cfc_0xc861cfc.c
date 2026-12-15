// FUN_0c861cfc @ 0xc861cfc  (thumb)

undefined4 *
FUN_0c861cfc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar4 = param_2;
  FUN_0ca4ef40(6,0,0x2ccbfadc,0x2cc56d34,0x2cdf8ce0,param_2);
  puVar2 = (undefined4 *)FUN_0ca57fd4(0x94);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccbfaf4,0x2cc56d34,0x2cdf8ce0,uVar4);
  }
  else {
    FUN_0ca4ecfc(puVar2 + 3,param_1,0x40);
    FUN_0ca4ecfc(puVar2 + 0x13,param_2,0x40);
    puVar2[0x23] = param_3;
    puVar2[0x24] = param_4;
    puVar2[1] = 0x200ead90;
    puVar2[2] = piRam200ead94;
    iVar1 = iRam201166a8;
    piVar3 = puVar2 + 1;
    *puVar2 = param_5;
    *piRam200ead94 = (int)piVar3;
    piRam200ead94 = piVar3;
    if (*(char *)(iVar1 + 0x44) != '\0') {
      FUN_0c85f75c(1,param_2);
    }
  }
  return puVar2;
}


