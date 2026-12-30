// FUN_0c106de6 @ 0xc106de6  (thumb)

int FUN_0c106de6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c0fffb8(param_1,1,param_4);
  FUN_0c0ffd16(param_1,1);
  iVar2 = FUN_0c100138(param_1,uVar1,0);
  if (iVar2 != 0) {
    FUN_0c0fa1da(param_1);
  }
  iVar2 = *(int *)(param_1 + 0xc) + -0x10;
  if ((*(uint *)(param_1 + 0x60) & 0xffff0000) == 0) {
    *(undefined **)(*(int *)(param_1 + 0x14) + 0x10) = &UNK_0c1861d5;
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x18) = 0;
    nfc_tap_pay_fail(param_1,iVar2,0xffffffff);
  }
  else {
    FUN_0c0fa1a0(param_1,iVar2,0xffffffff);
  }
  if (*(uint *)(*(int *)(param_1 + 0x14) + 4) < *(uint *)(param_1 + 0xc)) {
    *(uint *)(*(int *)(param_1 + 0x14) + 4) = *(uint *)(param_1 + 0xc);
  }
  iVar2 = FUN_0c0ffd04(param_1);
  return iVar2 + -1;
}


