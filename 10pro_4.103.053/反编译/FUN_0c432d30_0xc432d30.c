// FUN_0c432d30 @ 0xc432d30  (thumb)

void FUN_0c432d30(int param_1,uint *param_2)

{
  undefined3 uVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uStack_1c = func_0x0c596100(*(undefined4 *)(param_1 + 8),0,0x31);
  uStack_24 = CONCAT22(CONCAT11(uStack_24._3_1_,(char)(uStack_1c >> 0x10)),(short)uStack_1c);
  uVar1 = FUN_0c4ad338(uStack_24);
  uStack_1c = func_0x0c596100(*(undefined4 *)(param_1 + 8),0,0x32);
  uStack_20 = CONCAT13((char)uStack_1c,uVar1);
  FUN_0c4accec(&uStack_1c,uStack_20);
  if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) {
    *param_2 = uStack_1c;
    param_2[1] = uStack_18;
    param_2[2] = uStack_14;
    return;
  }
  FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
  *param_2 = uStack_1c;
  param_2[1] = uStack_18;
  param_2[2] = uStack_14;
  return;
}


