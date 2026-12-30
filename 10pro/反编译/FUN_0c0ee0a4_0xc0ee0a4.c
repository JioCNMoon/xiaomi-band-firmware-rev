// FUN_0c0ee0a4 @ 0xc0ee0a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0ee0a4(int *param_1)

{
  uint uVar1;
  code *pcVar2;
  code *pcStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  pcStack_30 = (code *)0x0;
  iStack_2c = 0;
  pcVar2 = (code *)((undefined4 *)*param_1)[4];
  piRam200eef10 = param_1;
  if (pcVar2 == (code *)0x0) {
    pcVar2 = *(code **)*param_1;
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1,&uStack_28);
      uVar1 = (int)((longlong)_FUN_0c0ee154 * (longlong)(iStack_20 + 99999) >> 0x2d) -
              (iStack_20 + 99999 >> 0x1f);
      pcRam200c89e8 = (code *)(uStack_28 * 10000 + uVar1);
      if (((iStack_24 +
           (((((iStack_24 +
               (iStack_24 << 2 | uStack_28 >> 0x1e) + (uint)CARRY4(uStack_28 * 4,uStack_28)) * 8 |
              uStack_28 * 5 >> 0x1d) - iStack_24) - (uint)(uStack_28 * 0x28 < uStack_28)) * 0x10 |
           uStack_28 * 0x27 >> 0x1c) + (uint)CARRY4(uStack_28 * 0x270,uStack_28)) * 0x10 |
          uStack_28 * 0x271 >> 0x1c) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 10000,uVar1)
          != 0) {
        pcRam200c89e8 = (code *)0xffffffff;
      }
      return;
    }
  }
  else {
    (*pcVar2)(param_1,&pcStack_30);
    pcVar2 = pcStack_30;
    if (iStack_2c != 0) {
      pcVar2 = (code *)0xffffffff;
    }
  }
  pcRam200c89e8 = pcVar2;
  return;
}


