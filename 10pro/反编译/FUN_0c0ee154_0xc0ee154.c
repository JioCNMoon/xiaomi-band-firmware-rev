// FUN_0c0ee154 @ 0xc0ee154  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0ee154(void)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint uVar4;
  int unaff_r7;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  piVar1 = (int *)(unaff_r7 >> 0x13);
  if (piRam200eef10 == (int *)0x0) {
    return 0xfffffff5;
  }
  pcVar3 = *(code **)(*piRam200eef10 + 0x1c);
  if (pcVar3 == (code *)0x0) {
    pcVar3 = *(code **)(*piRam200eef10 + 0xc);
    if (pcVar3 != (code *)0x0) {
      uVar2 = (*pcVar3)(piRam200eef10,&uStack_38);
      uVar4 = (int)((longlong)_downloaded * (longlong)(iStack_30 + 99999) >> 0x2d) -
              (iStack_30 + 99999 >> 0x1f);
      *piVar1 = uStack_38 * 10000 + uVar4;
      piVar1[1] = ((iStack_34 +
                   (((((iStack_34 +
                       (iStack_34 << 2 | uStack_38 >> 0x1e) + (uint)CARRY4(uStack_38 * 4,uStack_38))
                       * 8 | uStack_38 * 5 >> 0x1d) - iStack_34) -
                    (uint)(uStack_38 * 0x28 < uStack_38)) * 0x10 | uStack_38 * 0x27 >> 0x1c) +
                   (uint)CARRY4(uStack_38 * 0x270,uStack_38)) * 0x10 | uStack_38 * 0x271 >> 0x1c) +
                  ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_38 * 10000,uVar4);
      return uVar2;
    }
    uVar2 = 0xffffff76;
  }
  else {
    uVar2 = (*pcVar3)(piRam200eef10,piVar1);
  }
  return uVar2;
}


