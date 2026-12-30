// FUN_0c0ee496 @ 0xc0ee496  (thumb)

undefined8 FUN_0c0ee496(int *param_1)

{
  longlong lVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  
  pcVar3 = *(code **)(*param_1 + 0xc);
  if (pcVar3 == (code *)0x0) {
    pcVar3 = *(code **)(*param_1 + 0x1c);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(param_1,&uStack_28);
      lVar1 = (ulonglong)uStack_24 * 0x3886594b + (ulonglong)uStack_28 * 0x346dc5d6;
      lVar1 = (ulonglong)uStack_24 * 0x346dc5d6 +
              (ulonglong)
              ((int)((ulonglong)lVar1 >> 0x20) +
              (uint)CARRY4((uint)lVar1,(uint)((ulonglong)uStack_28 * 0x3886594b >> 0x20)));
      uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar2 = (uint)lVar1 >> 0xb | uVar4 * 0x200000;
      uStack_20 = (uStack_28 + uVar2 * -10000) * 100000;
      uStack_24 = uVar4 >> 0xb;
      uStack_28 = uVar2;
    }
  }
  else {
    (*pcVar3)(param_1,&uStack_28);
  }
  uVar2 = (uint)((ulonglong)uStack_28 * 1000000000);
  return CONCAT44(uStack_24 * 1000000000 + (int)((ulonglong)uStack_28 * 1000000000 >> 0x20) +
                  ((int)uStack_20 >> 0x1f) + (uint)CARRY4(uVar2,uStack_20),uVar2 + uStack_20);
}


