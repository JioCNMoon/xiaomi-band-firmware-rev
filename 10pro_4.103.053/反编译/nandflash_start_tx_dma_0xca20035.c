// nandflash_start_tx_dma @ 0xca20035  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nandflash_start_tx_dma(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  
  if (param_1 == 0) {
    func_0x0ca4ef40(0xa03,0,_DAT_0ca20134,_DAT_0ca20120);
    iVar1 = -0x13;
  }
  else {
    if (((code *)**(undefined4 **)(param_1 + 0x14) != (code *)0x0) &&
       (iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x14))(), iVar1 < 0)) {
      func_0x0ca4ef40(0xa03,0,_DAT_0ca20130,_DAT_0ca20120);
      return iVar1;
    }
    piVar2 = (int *)func_0x0ca58054(0x38);
    if (piVar2 == (int *)0x0) {
      func_0x0ca4ef40(0xa03,0,_DAT_0ca2012c,_DAT_0ca20120);
      iVar1 = -0xc;
    }
    else {
      piVar2[7] = 0;
      func_0x0ca42574(piVar2 + 3);
      *piVar2 = param_1;
      iVar1 = func_0x0ca209ec(piVar2);
      if (iVar1 < 0) {
        func_0x0ca4ef40(0xa03,0,_DAT_0ca20128,_DAT_0ca20120,iVar1);
      }
      else {
        iVar1 = func_0x0ca21224(piVar2);
        if (-1 < iVar1) {
          *param_3 = piVar2;
          return 0;
        }
        func_0x0ca4ef40(0xa03,0,_DAT_0ca20124,_DAT_0ca20120,iVar1);
        if (piVar2[0xc] == 0) {
          func_0x0ca57f88(piVar2[0xd]);
        }
      }
      func_0x0ca4284c(piVar2 + 3);
      func_0x0ca57f88(piVar2);
    }
    pcVar3 = *(code **)(*(int *)(param_1 + 0x14) + 4);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(param_1);
      return iVar1;
    }
  }
  return iVar1;
}


