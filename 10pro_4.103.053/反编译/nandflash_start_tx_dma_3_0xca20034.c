// nandflash_start_tx_dma_3 @ 0xca20034  (thumb)

int nandflash_start_tx_dma_3(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(0xa03,0,0x2ccf9960,0x2ce270bc);
    iVar1 = -0x13;
  }
  else {
    if (((code *)**(undefined4 **)(param_1 + 0x14) != (code *)0x0) &&
       (iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x14))(), iVar1 < 0)) {
      FUN_0ca4ef40(0xa03,0,0x2ccf9980,0x2ce270bc);
      return iVar1;
    }
    piVar2 = (int *)FUN_0ca58054(0x38);
    if (piVar2 == (int *)0x0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf999c,0x2ce270bc);
      iVar1 = -0xc;
    }
    else {
      piVar2[7] = 0;
      FUN_0ca42574(piVar2 + 3);
      *piVar2 = param_1;
      iVar1 = FUN_0ca209ec(piVar2);
      if (iVar1 < 0) {
        FUN_0ca4ef40(0xa03,0,0x2ccf99d0,0x2ce270bc,iVar1);
      }
      else {
        iVar1 = FUN_0ca21224(piVar2);
        if (-1 < iVar1) {
          *param_3 = piVar2;
          return 0;
        }
        FUN_0ca4ef40(0xa03,0,0x2ccf99fc,0x2ce270bc,iVar1);
        if (piVar2[0xc] == 0) {
          FUN_0ca57f88(piVar2[0xd]);
        }
      }
      FUN_0ca4284c(piVar2 + 3);
      FUN_0ca57f88(piVar2);
    }
    pcVar3 = *(code **)(*(int *)(param_1 + 0x14) + 4);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(param_1);
      return iVar1;
    }
  }
  return iVar1;
}


