// FUN_0c49d484 @ 0xc49d484  (thumb)

void FUN_0c49d484(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_30;
  uint auStack_28 [2];
  undefined4 uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  iVar1 = *(int *)(param_1 + 0xac);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uStack_1c = func_0x0c596100(iVar1,0x30000,0x1c);
    uStack_30 = CONCAT22(CONCAT11(uStack_30._3_1_,(char)(uStack_1c >> 0x10)),(short)uStack_1c);
    auStack_28[0] = FUN_0c4ad338(uStack_30);
    uStack_1c = func_0x0c596100(iVar1,0x30000,0x1d);
    uVar2 = auStack_28[0] & 0xffffff | uStack_1c << 0x18;
  }
  FUN_0c4accec(auStack_28,uVar2);
  FUN_0c49ce70(&uStack_1c,auStack_28);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
  }
  *param_2 = uStack_1c;
  param_2[1] = uStack_18;
  param_2[2] = uStack_14;
  if (-1 < (int)(auStack_28[0] << 0x1f)) {
    return;
  }
  FUN_0c9c1eac(uStack_20,auStack_28[0] & 0xfffffffe);
  return;
}


