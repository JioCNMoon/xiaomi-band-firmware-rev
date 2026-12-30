// FUN_0c0ee1f4 @ 0xc0ee1f4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0ee1f4(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  if (piRam200eef10 == (int *)0x0) {
    return 0xfffffff5;
  }
  pcVar3 = *(code **)(*piRam200eef10 + 0x18);
  if (pcVar3 == (code *)0x0) {
    pcVar3 = *(code **)(*piRam200eef10 + 8);
    if (pcVar3 != (code *)0x0) {
      uVar1 = (*pcVar3)(piRam200eef10,&uStack_28);
      uVar4 = (int)((longlong)_fastopen * (longlong)(iStack_20 + 99999) >> 0x2d) -
              (iStack_20 + 99999 >> 0x1f);
      *param_1 = uStack_28 * 10000 + uVar4;
      param_1[1] = ((iStack_24 +
                    (((((iStack_24 +
                        (iStack_24 << 2 | uStack_28 >> 0x1e) + (uint)CARRY4(uStack_28 * 4,uStack_28)
                        ) * 8 | uStack_28 * 5 >> 0x1d) - iStack_24) -
                     (uint)(uStack_28 * 0x28 < uStack_28)) * 0x10 | uStack_28 * 0x27 >> 0x1c) +
                    (uint)CARRY4(uStack_28 * 0x270,uStack_28)) * 0x10 | uStack_28 * 0x271 >> 0x1c) +
                   ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_28 * 10000,uVar4);
      iVar2 = *piRam200eef10;
      pcVar3 = *(code **)(iVar2 + 0x1c);
      goto joined_r0x0c0ee2a4;
    }
    uVar1 = 0xffffff76;
  }
  else {
    uVar1 = (*pcVar3)(piRam200eef10,param_1);
  }
  iVar2 = *piRam200eef10;
  pcVar3 = *(code **)(iVar2 + 0x1c);
joined_r0x0c0ee2a4:
  if (pcVar3 == (code *)0x0) {
    if (*(code **)(iVar2 + 0xc) != (code *)0x0) {
      (**(code **)(iVar2 + 0xc))(piRam200eef10,&uStack_28);
      uVar4 = (int)((longlong)_fastopen * (longlong)(iStack_20 + 99999) >> 0x2d) -
              (iStack_20 + 99999 >> 0x1f);
      *param_1 = uStack_28 * 10000 + uVar4;
      param_1[1] = ((iStack_24 +
                    (((((iStack_24 +
                        (iStack_24 << 2 | uStack_28 >> 0x1e) + (uint)CARRY4(uStack_28 * 4,uStack_28)
                        ) * 8 | uStack_28 * 5 >> 0x1d) - iStack_24) -
                     (uint)(uStack_28 * 0x28 < uStack_28)) * 0x10 | uStack_28 * 0x27 >> 0x1c) +
                    (uint)CARRY4(uStack_28 * 0x270,uStack_28)) * 0x10 | uStack_28 * 0x271 >> 0x1c) +
                   ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_28 * 10000,uVar4);
      return uVar1;
    }
  }
  else {
    (*pcVar3)(piRam200eef10,param_1);
  }
  return uVar1;
}


