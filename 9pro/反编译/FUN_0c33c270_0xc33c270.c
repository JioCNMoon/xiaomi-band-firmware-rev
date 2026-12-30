// FUN_0c33c270 @ 0xc33c270  (thumb)

undefined4 FUN_0c33c270(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c338dc8();
  if ((iVar1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_0c329870(&UNK_0c3a29bd,param_2,0x2027);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      FUN_0c06b0e8(3,0x2c6f970e,0x2c6fc7c7,iVar1,param_4);
    }
  }
  return 0xffffffff;
}


