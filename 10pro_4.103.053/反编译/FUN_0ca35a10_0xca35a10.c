// FUN_0ca35a10 @ 0xca35a10  (thumb)

int FUN_0ca35a10(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xec) == 0) {
    return param_1;
  }
  FUN_0ca2d02c(*(undefined4 *)(param_1 + 0x144));
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(byte *)(param_1 + 0x14c) = *(byte *)(param_1 + 0x14c) & 0xfe;
  FUN_0ca2d02c(*(undefined4 *)(param_1 + 0x148));
  *(byte *)(param_1 + 0x14c) = *(byte *)(param_1 + 0x14c) & 0xfd;
  *(undefined4 *)(param_1 + 0x148) = 0;
  FUN_0ca2dd64(param_1);
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  FUN_0ca36638(param_1);
  FUN_0ca2e6f0(param_1);
  FUN_0ca2d02c(*(undefined4 *)(param_1 + 0xd80));
  iVar1 = param_1;
  do {
    FUN_0ca2d02c(*(undefined4 *)(iVar1 + 0xde8));
    iVar2 = iVar1 + 8;
    *(undefined4 *)(iVar1 + 0xde8) = 0;
    iVar1 = iVar2;
  } while (iVar2 != param_1 + 0x30);
  FUN_0ca2d02c(*(undefined4 *)(param_1 + 0x118));
  *(undefined4 *)(param_1 + 0x118) = 0;
  FUN_0ca2d02c(*(undefined4 *)(param_1 + 0x130));
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  if (*(code **)(param_1 + 0xa0) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0ca3615c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(param_1 + 0xa0))();
    return iVar1;
  }
  return 1;
}


