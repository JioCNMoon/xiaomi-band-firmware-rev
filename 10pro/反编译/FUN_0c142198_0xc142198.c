// FUN_0c142198 @ 0xc142198  (thumb)

undefined4 FUN_0c142198(uint *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uStack_28;
  uint uStack_24;
  
  uStack_28 = param_3;
  uStack_24 = param_4;
  FUN_0c0ee158(&uStack_28);
  lVar1 = (ulonglong)uStack_24 * 0x3886594b + (ulonglong)uStack_28 * 0x346dc5d6;
  lVar1 = (ulonglong)uStack_24 * 0x346dc5d6 +
          (ulonglong)
          ((int)((ulonglong)lVar1 >> 0x20) +
          (uint)CARRY4((uint)lVar1,(uint)((ulonglong)uStack_28 * 0x3886594b >> 0x20)));
  uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar3 = (uint)lVar1 >> 0xb | uVar2 * 0x200000;
  param_1[1] = uVar2 >> 0xb;
  *param_1 = uVar3;
  param_1[2] = (uStack_28 + uVar3 * -10000) * 100000;
  return 0;
}


