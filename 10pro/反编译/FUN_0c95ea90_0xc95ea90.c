// FUN_0c95ea90 @ 0xc95ea90  (thumb)

void FUN_0c95ea90(int param_1,undefined4 *param_2)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint auStack_1c [2];
  undefined4 uStack_14;
  
  auStack_1c[0] = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x25c),0x30000,0x1c);
  uStack_24 = CONCAT22(CONCAT11(uStack_24._3_1_,(char)(auStack_1c[0] >> 0x10)),(short)auStack_1c[0])
  ;
  uVar1 = FUN_0c9718a4(uStack_24);
  auStack_1c[0] = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x25c),0x30000,0x1d);
  uStack_20 = CONCAT13((char)auStack_1c[0],uVar1);
  FUN_0c971258(auStack_1c,uStack_20);
  uVar2 = FUN_0c8da194(param_1,auStack_1c);
  *param_2 = uVar2;
  if (-1 < (int)(auStack_1c[0] << 0x1f)) {
    return;
  }
  FUN_0c688864(uStack_14,auStack_1c[0] & 0xfffffffe);
  return;
}


