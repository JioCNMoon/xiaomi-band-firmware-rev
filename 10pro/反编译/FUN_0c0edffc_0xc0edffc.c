// FUN_0c0edffc @ 0xc0edffc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0edffc(void)

{
  code *pcVar1;
  uint uVar2;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  iStack_28 = 0;
  iStack_24 = 0;
  pcVar1 = *(code **)(*piRam200eef10 + 0x1c);
  if (pcVar1 == (code *)0x0) {
    pcVar1 = *(code **)(*piRam200eef10 + 0xc);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(piRam200eef10,&uStack_20);
      uVar2 = (int)((longlong)_Fnh * (longlong)(iStack_18 + 99999) >> 0x2d) -
              (iStack_18 + 99999 >> 0x1f);
      iStack_28 = uStack_20 * 10000 + uVar2;
      iStack_24 = ((iStack_1c +
                   (((((iStack_1c +
                       (iStack_1c << 2 | uStack_20 >> 0x1e) + (uint)CARRY4(uStack_20 * 4,uStack_20))
                       * 8 | uStack_20 * 5 >> 0x1d) - iStack_1c) -
                    (uint)(uStack_20 * 0x28 < uStack_20)) * 0x10 | uStack_20 * 0x27 >> 0x1c) +
                   (uint)CARRY4(uStack_20 * 0x270,uStack_20)) * 0x10 | uStack_20 * 0x271 >> 0x1c) +
                  ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_20 * 10000,uVar2);
      FUN_0c146524();
      return;
    }
  }
  else {
    (*pcVar1)(piRam200eef10,&iStack_28);
  }
  FUN_0c146524(iStack_28,iStack_24);
  return;
}


