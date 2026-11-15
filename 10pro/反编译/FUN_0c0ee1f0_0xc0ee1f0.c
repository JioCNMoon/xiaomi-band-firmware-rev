// FUN_0c0ee1f0 @ 0xc0ee1f0  (FUN_0c3a2658)

undefined4 FUN_0c0ee1f0(void)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int unaff_r7;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  piVar2 = (int *)(unaff_r7 >> 0x13);
  if (piRam200eef10 == (int *)0x0) {
    return 0xfffffff5;
  }
  pcVar5 = *(code **)(*piRam200eef10 + 0x18);
  if (pcVar5 == (code *)0x0) {
    pcVar5 = *(code **)(*piRam200eef10 + 8);
    if (pcVar5 != (code *)0x0) {
      uVar3 = (*pcVar5)(piRam200eef10,&uStack_38);
      uVar1 = (iStack_30 + 99999) / 100000;
      *piVar2 = uStack_38 * 10000 + uVar1;
      piVar2[1] = ((iStack_34 +
                   (((((iStack_34 +
                       (iStack_34 << 2 | uStack_38 >> 0x1e) + (uint)CARRY4(uStack_38 * 4,uStack_38))
                       * 8 | uStack_38 * 5 >> 0x1d) - iStack_34) -
                    (uint)(uStack_38 * 0x28 < uStack_38)) * 0x10 | uStack_38 * 0x27 >> 0x1c) +
                   (uint)CARRY4(uStack_38 * 0x270,uStack_38)) * 0x10 | uStack_38 * 0x271 >> 0x1c) +
                  ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_38 * 10000,uVar1);
      iVar4 = *piRam200eef10;
      pcVar5 = *(code **)(iVar4 + 0x1c);
      goto joined_r0x0c0ee2a4;
    }
    uVar3 = 0xffffff76;
  }
  else {
    uVar3 = (*pcVar5)(piRam200eef10,piVar2);
  }
  iVar4 = *piRam200eef10;
  pcVar5 = *(code **)(iVar4 + 0x1c);
joined_r0x0c0ee2a4:
  if (pcVar5 == (code *)0x0) {
    if (*(code **)(iVar4 + 0xc) != (code *)0x0) {
      (**(code **)(iVar4 + 0xc))(piRam200eef10,&uStack_38);
      uVar1 = (iStack_30 + 99999) / 100000;
      *piVar2 = uStack_38 * 10000 + uVar1;
      piVar2[1] = ((iStack_34 +
                   (((((iStack_34 +
                       (iStack_34 << 2 | uStack_38 >> 0x1e) + (uint)CARRY4(uStack_38 * 4,uStack_38))
                       * 8 | uStack_38 * 5 >> 0x1d) - iStack_34) -
                    (uint)(uStack_38 * 0x28 < uStack_38)) * 0x10 | uStack_38 * 0x27 >> 0x1c) +
                   (uint)CARRY4(uStack_38 * 0x270,uStack_38)) * 0x10 | uStack_38 * 0x271 >> 0x1c) +
                  ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_38 * 10000,uVar1);
      return uVar3;
    }
  }
  else {
    (*pcVar5)(piRam200eef10,piVar2);
  }
  return uVar3;
}


