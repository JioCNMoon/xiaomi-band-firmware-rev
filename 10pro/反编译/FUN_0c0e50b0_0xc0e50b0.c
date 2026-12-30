// FUN_0c0e50b0 @ 0xc0e50b0  (thumb)

void FUN_0c0e50b0(int param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  
  *param_2 = param_3;
  param_2[1] = param_4;
  param_2[3] = 0;
  if (param_1 == 0) {
    param_2[2] = 100;
    uVar2 = 0;
  }
  else {
    param_2[2] = *(undefined1 *)(param_1 + 0x30);
    uVar2 = *(undefined4 *)(param_1 + 0x2c);
  }
  *(undefined4 *)(param_2 + 4) = uVar2;
  lVar1 = cVJ();
  lRam200ee940 = CONCAT44(lRam200ee940._4_4_,(int)lRam200ee940);
  if (((int)lRam200ee940 == 0 && lRam200ee940._4_4_ == 0) &&
     (lRam200ee940 = CONCAT44(lRam200ee940._4_4_,(int)lRam200ee940), 3 < bRam200b2460)) {
    FUN_0c141fe0(0,&uStack_30);
    uVar3 = FyI();
    lRam200ee940 = cVJ();
    puRam200ee930 = &UNK_0c1a5061;
    lRam200ee940 = ((ulonglong)uStack_30 * (ulonglong)uVar3 +
                   CONCAT44(uVar3 * iStack_2c,
                            (uint)((ulonglong)(iStack_28 * uVar3 >> 9) * 0x44b83 >> 0x27))) -
                   lRam200ee940;
    FUN_0c141dc8();
  }
  *(longlong *)(param_2 + 8) = lRam200ee940 + lVar1;
  return;
}


