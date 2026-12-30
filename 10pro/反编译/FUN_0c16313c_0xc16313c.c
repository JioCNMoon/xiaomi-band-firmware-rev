// FUN_0c16313c @ 0xc16313c  (thumb)

int * FUN_0c16313c(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  func_0x0c4c83c0(0x44,0x2cccc573,0x2ccd4302,param_1,param_2);
  uVar2 = param_1 + param_2 & 0xfffffffc;
  piVar1 = (int *)(param_1 + 3U & 0xfffffffc);
  if (uVar2 - param_1 < 0x30) {
    piVar1 = (int *)0x0;
  }
  else {
    uVar2 = uVar2 - 8;
    piVar1[4] = uVar2;
    *piVar1 = (int)(piVar1 + 7);
    *(uint *)(param_1 + 0x20) = uVar2 | 1;
    puVar3 = (undefined4 *)piVar1[4];
    *(undefined4 **)(param_1 + 0x24) = puVar3;
    *puVar3 = 1;
    *(undefined4 *)(piVar1[4] + 4) = 0;
    piVar1[5] = param_1 + 0x20U | 1;
    piVar1[6] = param_1 + 0x20U;
    iVar4 = (param_2 & 0xfffffffc) - 0x2c;
    piVar1[2] = iVar4;
    piVar1[3] = iVar4;
    piVar1[1] = param_2 & 0xfffffffc;
  }
  return piVar1;
}


