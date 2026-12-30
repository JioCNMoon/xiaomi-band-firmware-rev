// Fnh @ 0xc0ee0a0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Fnh(void)

{
  uint uVar1;
  code *pcVar2;
  int unaff_r7;
  code *pcStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  piRam200eef10 = (int *)(unaff_r7 >> 0x13);
  pcStack_40 = (code *)0x0;
  iStack_3c = 0;
  pcVar2 = (code *)((undefined4 *)*piRam200eef10)[4];
  if (pcVar2 == (code *)0x0) {
    pcVar2 = *(code **)*piRam200eef10;
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(piRam200eef10,&uStack_38);
      uVar1 = (int)((longlong)_FUN_0c0ee154 * (longlong)(iStack_30 + 99999) >> 0x2d) -
              (iStack_30 + 99999 >> 0x1f);
      pcRam200c89e8 = (code *)(uStack_38 * 10000 + uVar1);
      if (((iStack_34 +
           (((((iStack_34 +
               (iStack_34 << 2 | uStack_38 >> 0x1e) + (uint)CARRY4(uStack_38 * 4,uStack_38)) * 8 |
              uStack_38 * 5 >> 0x1d) - iStack_34) - (uint)(uStack_38 * 0x28 < uStack_38)) * 0x10 |
           uStack_38 * 0x27 >> 0x1c) + (uint)CARRY4(uStack_38 * 0x270,uStack_38)) * 0x10 |
          uStack_38 * 0x271 >> 0x1c) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_38 * 10000,uVar1)
          != 0) {
        pcRam200c89e8 = (code *)0xffffffff;
      }
      return;
    }
  }
  else {
    (*pcVar2)(piRam200eef10,&pcStack_40);
    pcVar2 = pcStack_40;
    if (iStack_3c != 0) {
      pcVar2 = (code *)0xffffffff;
    }
  }
  pcRam200c89e8 = pcVar2;
  return;
}


