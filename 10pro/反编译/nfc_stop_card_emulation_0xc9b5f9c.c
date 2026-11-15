// nfc_stop_card_emulation @ 0xc9b5f9c  (FUN_0c3a2658)

undefined4 nfc_stop_card_emulation(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((((param_1 != (int *)0x0) && (*param_1 != 0)) && (param_1[1] != 0)) &&
     (((param_1[3] != 0 && (param_1[4] != 0)) &&
      (piVar1 = (int *)func_0x0ca004e8(0x200eb7d4), piVar1 != (int *)0x0)))) {
    iVar2 = param_1[1];
    iVar3 = param_1[2];
    iVar4 = param_1[3];
    *piVar1 = *param_1;
    piVar1[1] = iVar2;
    piVar1[2] = iVar3;
    piVar1[3] = iVar4;
    iVar2 = param_1[5];
    iVar3 = param_1[6];
    iVar4 = param_1[7];
    piVar1[4] = param_1[4];
    piVar1[5] = iVar2;
    piVar1[6] = iVar3;
    piVar1[7] = iVar4;
    return 1;
  }
  return 0;
}


