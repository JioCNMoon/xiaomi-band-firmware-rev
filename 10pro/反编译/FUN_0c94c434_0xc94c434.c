// FUN_0c94c434 @ 0xc94c434  (thumb)

undefined4 FUN_0c94c434(int param_1,int param_2,undefined4 *param_3)

{
  undefined3 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint auStack_24 [2];
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0x25c) == 0) {
    iVar3 = *(int *)(param_1 + 0x264) + 0x24;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x25c) + 8;
  }
  iVar3 = FUN_0c86efa0(*(int *)(param_1 + 0x264),param_2,iVar3,param_3);
  if ((iVar3 != 0) || (*(char *)*param_3 == '\0')) {
    if (param_2 != 0x25) {
      uVar2 = FUN_0c8c83e8(param_1,param_2,param_3);
      return uVar2;
    }
    auStack_24[0] = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x260),0,0x58);
    uStack_2c = CONCAT22(CONCAT11(uStack_2c._3_1_,(char)(auStack_24[0] >> 0x10)),
                         (short)auStack_24[0]);
    uVar1 = FUN_0c9718a4(uStack_2c);
    auStack_24[0] = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x260),0,0x59);
    uStack_28 = CONCAT13((char)auStack_24[0],uVar1);
    FUN_0c971258(auStack_24,uStack_28);
    uVar2 = FUN_0c8da194(param_1,auStack_24);
    *param_3 = uVar2;
    if ((int)(auStack_24[0] << 0x1f) < 0) {
      FUN_0c688864(uStack_1c,auStack_24[0] & 0xfffffffe);
    }
  }
  return 0;
}


