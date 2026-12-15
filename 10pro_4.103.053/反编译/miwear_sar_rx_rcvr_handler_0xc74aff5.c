// miwear_sar_rx_rcvr_handler @ 0xc74aff5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_sar_rx_rcvr_handler(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  undefined4 extraout_r3;
  bool bVar5;
  
  piVar2 = _DAT_0c74b0a4;
  if (param_2 == 0) {
    return;
  }
  if (param_3 < 3) {
    iVar4 = *_DAT_0c74b0a4;
    if (((iVar4 == 0) || (*(int *)(iVar4 + 0x8c) == 0)) || (*(int *)(iVar4 + 0x90) == 0)) {
      bVar5 = param_3 == 0;
    }
    else {
      (**(code **)(*(int *)(iVar4 + 0x8c) + 0xc))();
      iVar4 = func_0x0c596428(**(undefined4 **)(*piVar2 + 0x90));
      if (param_3 == 0) {
        bVar5 = iVar4 == 0;
      }
      else {
        if (param_3 == 1) {
          iVar4 = iVar4 + -2;
        }
        else {
          iVar4 = iVar4 + -1;
        }
        bVar5 = iVar4 == 0;
      }
    }
    iVar4 = func_0x0c5f7a38(param_2);
    if (iVar4 != 0) {
      if (*(int *)(param_2 + 0x54) != 0) {
        bVar3 = func_0x0c5965c0();
        if (bVar5 == false) {
          func_0x0c596678(*(undefined4 *)(param_2 + 0x54),2);
          func_0x0c595f40(*(undefined4 *)(param_2 + 0x54),1);
          bVar1 = *(byte *)(param_2 + 0x60);
        }
        else {
          func_0x0c596678(*(undefined4 *)(param_2 + 0x54),3);
          bVar1 = *(byte *)(param_2 + 0x60);
        }
        if (((bVar1 == 5) || (bVar1 - 1 < 2)) && (bVar5 != (bool)(bVar3 & 1))) {
                    /* WARNING: Could not recover jumptable at 0x0c596a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*_DAT_0c596a4c)(*(undefined4 *)(param_2 + 0x54),0x21,0,extraout_r3);
          return;
        }
      }
      return;
    }
  }
  else {
    func_0x0c74a878();
    if (param_3 == 3) {
      func_0x0c5f7534(param_2,0,*_DAT_0c74b0a8,_DAT_0c74b0ac,0,0);
      return;
    }
    if (param_3 == 4) {
      func_0x0c5f7534(param_2,0,_DAT_0c74b0a8[1],_DAT_0c74b0b0,0,0);
    }
  }
  return;
}


