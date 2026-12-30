// downloaded @ 0xc0ee1f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 downloaded(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  int unaff_r7;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  piVar1 = (int *)(unaff_r7 >> 0x13);
  if (piRam200eef10 == (int *)0x0) {
    return 0xfffffff5;
  }
  pcVar4 = *(code **)(*piRam200eef10 + 0x18);
  if (pcVar4 == (code *)0x0) {
    pcVar4 = *(code **)(*piRam200eef10 + 8);
    if (pcVar4 != (code *)0x0) {
      uVar2 = (*pcVar4)(piRam200eef10,&uStack_38);
      uVar5 = (int)((longlong)_fastopen * (longlong)(iStack_30 + 99999) >> 0x2d) -
              (iStack_30 + 99999 >> 0x1f);
      *piVar1 = uStack_38 * 10000 + uVar5;
      piVar1[1] = ((iStack_34 +
                   (((((iStack_34 +
                       (iStack_34 << 2 | uStack_38 >> 0x1e) + (uint)CARRY4(uStack_38 * 4,uStack_38))
                       * 8 | uStack_38 * 5 >> 0x1d) - iStack_34) -
                    (uint)(uStack_38 * 0x28 < uStack_38)) * 0x10 | uStack_38 * 0x27 >> 0x1c) +
                   (uint)CARRY4(uStack_38 * 0x270,uStack_38)) * 0x10 | uStack_38 * 0x271 >> 0x1c) +
                  ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_38 * 10000,uVar5);
      iVar3 = *piRam200eef10;
      pcVar4 = *(code **)(iVar3 + 0x1c);
      goto joined_r0x0c0ee2a4;
    }
    uVar2 = 0xffffff76;
  }
  else {
    uVar2 = (*pcVar4)(piRam200eef10,piVar1);
  }
  iVar3 = *piRam200eef10;
  pcVar4 = *(code **)(iVar3 + 0x1c);
joined_r0x0c0ee2a4:
  if (pcVar4 == (code *)0x0) {
    if (*(code **)(iVar3 + 0xc) != (code *)0x0) {
      (**(code **)(iVar3 + 0xc))(piRam200eef10,&uStack_38);
      uVar5 = (int)((longlong)_fastopen * (longlong)(iStack_30 + 99999) >> 0x2d) -
              (iStack_30 + 99999 >> 0x1f);
      *piVar1 = uStack_38 * 10000 + uVar5;
      piVar1[1] = ((iStack_34 +
                   (((((iStack_34 +
                       (iStack_34 << 2 | uStack_38 >> 0x1e) + (uint)CARRY4(uStack_38 * 4,uStack_38))
                       * 8 | uStack_38 * 5 >> 0x1d) - iStack_34) -
                    (uint)(uStack_38 * 0x28 < uStack_38)) * 0x10 | uStack_38 * 0x27 >> 0x1c) +
                   (uint)CARRY4(uStack_38 * 0x270,uStack_38)) * 0x10 | uStack_38 * 0x271 >> 0x1c) +
                  ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_38 * 10000,uVar5);
      return uVar2;
    }
  }
  else {
    (*pcVar4)(piRam200eef10,piVar1);
  }
  return uVar2;
}


