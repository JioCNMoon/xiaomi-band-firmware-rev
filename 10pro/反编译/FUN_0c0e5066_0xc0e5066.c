// FUN_0c0e5066 @ 0xc0e5066  (FUN_0c3a2658)

undefined4 FUN_0c0e5066(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  longlong lVar1;
  uint uVar2;
  
  uVar2 = func_0x0c142358();
  lVar1 = func_0x0c1422d0();
  lRam200ee940 = ((ulonglong)*param_3 * (ulonglong)uVar2 +
                 CONCAT44(uVar2 * param_3[1],
                          (uint)((ulonglong)(uVar2 * param_3[2] >> 9) * 0x44b83 >> 0x27))) - lVar1;
  return 0;
}


