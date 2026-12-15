// FUN_0c13a7fc @ 0xc13a7fc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13aeb0) */
/* WARNING: Removing unreachable block (ram,0x0c13aeee) */

undefined4 FUN_0c13a7fc(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  uVar1 = func_0x0c1962f4();
  if (cRam200ce0d5 == '\0') {
    func_0x0c1960f4();
    return 3;
  }
  if (-1 < (char)bRam200c9cd4) {
    *(int *)((uint)(bRam200c9cd4 >> 5) * 4 + -0x1fff1f00) = 1 << (bRam200c9cd4 & 0x1f);
  }
  puVar4 = (undefined4 *)0x200ce118;
  if (cRam200ce124 != '\0') {
    if (cRam200ce134 == '\0') {
      puVar4 = (undefined4 *)0x200ce128;
    }
    else {
      if (cRam200ce144 != '\0') {
        uVar5 = 0xffffffff;
        goto LAB_0c13aeba;
      }
      puVar4 = (undefined4 *)0x200ce138;
    }
  }
  *(undefined1 *)(puVar4 + 3) = 1;
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  if (puRam200ce16c == (undefined4 *)0x0) {
    uRam40000098 = 0x20;
    uVar5 = 0;
    puRam200ce16c = puVar4;
  }
  else {
    puVar3 = puRam200ce164;
    if (puRam200ce164 != (undefined4 *)0x0) {
      do {
        puVar2 = puVar3;
        puVar3 = (undefined4 *)*puVar2;
      } while (puVar3 != (undefined4 *)0x0);
      *puVar2 = puVar4;
      puVar4 = puRam200ce164;
    }
    puRam200ce164 = puVar4;
    uVar5 = 1;
  }
LAB_0c13aeba:
  func_0x0c1960f4(uVar1);
  return uVar5;
}


