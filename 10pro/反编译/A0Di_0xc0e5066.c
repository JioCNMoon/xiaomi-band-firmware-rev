// A0Di @ 0xc0e5066  (thumb)

undefined4 A0Di(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  longlong lVar1;
  uint uVar2;
  
  uVar2 = FyI();
  lVar1 = cVJ();
  lRam200ee940 = ((ulonglong)*param_3 * (ulonglong)uVar2 +
                 CONCAT44(uVar2 * param_3[1],
                          (uint)((ulonglong)(uVar2 * param_3[2] >> 9) * 0x44b83 >> 0x27))) - lVar1;
  return 0;
}


