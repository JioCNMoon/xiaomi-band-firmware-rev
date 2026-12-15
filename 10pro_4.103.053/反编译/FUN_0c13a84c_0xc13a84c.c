// FUN_0c13a84c @ 0xc13a84c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13aeb0) */
/* WARNING: Removing unreachable block (ram,0x0c13aeee) */

uint FUN_0c13a84c(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (cRam200ce0ae != '\0') {
    return param_1;
  }
  uVar1 = func_0x0c195ce4();
  if (param_1 == 0) {
    cRam200ce0ae = '\x03';
    uVar2 = uVar1;
    if (cRam200ce0ad == '\0') {
      uVar2 = FUN_0c13a7fc();
    }
    do {
      if (cRam200ce0ae != '\x03') {
        return uVar2;
      }
      iVar3 = func_0x0c195ce4();
      uVar2 = iVar3 - uVar1;
    } while (uVar2 < 0xccc);
    return uVar2;
  }
  if (1 < param_1 - 1) {
    return uVar1;
  }
  if (uVar1 - uRam200ce0a8 < 0x333) {
    return uVar1;
  }
  if (cRam200ce0ad != '\0') {
    uRam200ce0a8 = uVar1;
    return uVar1;
  }
  cRam200ce0ae = 4;
  uRam200ce0a8 = uVar1;
  uVar4 = func_0x0c1962f4();
  if (cRam200ce0d5 == '\0') {
    func_0x0c1960f4();
    return 3;
  }
  if (-1 < (char)bRam200c9cd4) {
    *(int *)((uint)(bRam200c9cd4 >> 5) * 4 + -0x1fff1f00) = 1 << (bRam200c9cd4 & 0x1f);
  }
  puVar7 = (undefined4 *)0x200ce118;
  if (cRam200ce124 != '\0') {
    if (cRam200ce134 == '\0') {
      puVar7 = (undefined4 *)0x200ce128;
    }
    else {
      if (cRam200ce144 != '\0') {
        uVar1 = 0xffffffff;
        goto LAB_0c13aeba;
      }
      puVar7 = (undefined4 *)0x200ce138;
    }
  }
  *(undefined1 *)(puVar7 + 3) = 1;
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = 0;
  if (puRam200ce16c == (undefined4 *)0x0) {
    uRam40000098 = 0x20;
    uVar1 = 0;
    puRam200ce16c = puVar7;
  }
  else {
    puVar6 = puRam200ce164;
    if (puRam200ce164 != (undefined4 *)0x0) {
      do {
        puVar5 = puVar6;
        puVar6 = (undefined4 *)*puVar5;
      } while (puVar6 != (undefined4 *)0x0);
      *puVar5 = puVar7;
      puVar7 = puRam200ce164;
    }
    puRam200ce164 = puVar7;
    uVar1 = 1;
  }
LAB_0c13aeba:
  func_0x0c1960f4(uVar4);
  return uVar1;
}


