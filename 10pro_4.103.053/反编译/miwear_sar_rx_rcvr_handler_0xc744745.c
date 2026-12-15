// miwear_sar_rx_rcvr_handler @ 0xc744745  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_sar_rx_rcvr_handler(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  piVar1 = piRam0c744890;
  if (param_2 == 0) {
    return;
  }
  switch(param_3) {
  case 0:
    uVar3 = *puRam0c744870;
    break;
  case 1:
    uVar3 = puRam0c744870[1];
    func_0x0ca46938(uRam0c744884,0x20,uRam0c744880,*puRam0c74487c);
    uVar4 = 0;
    uVar5 = 0;
    func_0x0c5f7534(param_2,0,uVar3,uRam0c744884,0,0);
    func_0x0c5964a8(param_2,uRam0c744878);
    param_3 = 1;
    goto SUB_0c5964b8;
  default:
    return;
  case 3:
    iVar2 = *piRam0c744890;
    uVar3 = puRam0c744870[2];
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0xbc) != 0)) && (*(int *)(iVar2 + 0xd0) != 0)) {
      (**(code **)(*(int *)(iVar2 + 0xbc) + 0xc))();
      func_0x0c596428(**(undefined4 **)(*piVar1 + 0xd0));
    }
    break;
  case 4:
    iVar2 = *piRam0c744890;
    uVar3 = puRam0c744870[3];
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0xbc) != 0)) && (*(int *)(iVar2 + 200) != 0)) {
      (**(code **)(*(int *)(iVar2 + 0xbc) + 0xc))();
      func_0x0c596428(**(undefined4 **)(*piVar1 + 200));
    }
  }
  uVar4 = 0;
  uVar5 = 0;
  func_0x0c5f7534(param_2,0,uVar3);
  func_0x0c5964a8(param_2,uRam0c744878);
SUB_0c5964b8:
  func_0x0c595e50(param_2,uRam0c744878,7,param_3,uVar4,uVar5);
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5964bc)(param_2,4);
  return;
}


