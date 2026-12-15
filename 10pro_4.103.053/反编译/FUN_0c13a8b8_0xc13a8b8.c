// FUN_0c13a8b8 @ 0xc13a8b8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13aeae) */
/* WARNING: Removing unreachable block (ram,0x0c13aeee) */

undefined4 FUN_0c13a8b8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  uVar1 = func_0x0c1962f4();
  if (cRam200ce0d4 == '\0') {
    func_0x0c1960f4();
    return 3;
  }
  if (-1 < (char)bRam200c9cd3) {
    *(int *)((uint)(bRam200c9cd3 >> 5) * 4 + -0x1fff1f00) = 1 << (bRam200c9cd3 & 0x1f);
  }
  puVar4 = (undefined4 *)0x200ce0e8;
  if (cRam200ce0f4 != '\0') {
    if (cRam200ce104 == '\0') {
      puVar4 = (undefined4 *)0x200ce0f8;
    }
    else {
      if (cRam200ce114 != '\0') {
        uVar5 = 0xffffffff;
        goto LAB_0c13aeba;
      }
      puVar4 = (undefined4 *)0x200ce108;
    }
  }
  *(undefined1 *)(puVar4 + 3) = 1;
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = param_1;
  if (puRam200ce168 == (undefined4 *)0x0) {
    uRam40000098 = 0x10;
    uVar5 = 0;
    puRam200ce168 = puVar4;
  }
  else {
    puVar3 = puRam200ce160;
    if (puRam200ce160 != (undefined4 *)0x0) {
      do {
        puVar2 = puVar3;
        puVar3 = (undefined4 *)*puVar2;
      } while (puVar3 != (undefined4 *)0x0);
      *puVar2 = puVar4;
      puVar4 = puRam200ce160;
    }
    puRam200ce160 = puVar4;
    uVar5 = 1;
  }
LAB_0c13aeba:
  func_0x0c1960f4(uVar1);
  return uVar5;
}


