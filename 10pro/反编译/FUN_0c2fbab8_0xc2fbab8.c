// FUN_0c2fbab8 @ 0xc2fbab8  (thumb)

undefined4 FUN_0c2fbab8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 7;
  }
  iVar1 = bt_e_scocurrenttxptr_pack();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_0c3042a4(3);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb554f4,0x2ccff3e8,iVar1,param_4);
  }
  return 1;
}


