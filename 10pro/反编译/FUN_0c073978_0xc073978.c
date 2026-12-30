// FUN_0c073978 @ 0xc073978  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c074024) */
/* WARNING: Removing unreachable block (ram,0x0c074062) */

undefined4 FUN_0c073978(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  uVar1 = func_0x0c0c78a0();
  if (cRam200c79b5 == '\0') {
    func_0x0c0c7a68();
    return 3;
  }
  if (-1 < (char)bRam200c35c8) {
    *(int *)((uint)(bRam200c35c8 >> 5) * 4 + -0x1fff1f00) = 1 << (bRam200c35c8 & 0x1f);
  }
  puVar4 = (undefined4 *)0x200c79f8;
  if (cRam200c7a04 != '\0') {
    if (cRam200c7a14 == '\0') {
      puVar4 = (undefined4 *)0x200c7a08;
    }
    else {
      if (cRam200c7a24 != '\0') {
        uVar5 = 0xffffffff;
        goto LAB_0c07402e;
      }
      puVar4 = (undefined4 *)0x200c7a18;
    }
  }
  *(undefined1 *)(puVar4 + 3) = 1;
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  if (puRam200c7a4c == (undefined4 *)0x0) {
    uRam40000098 = 0x20;
    uVar5 = 0;
    puRam200c7a4c = puVar4;
  }
  else {
    puVar3 = puRam200c7a44;
    if (puRam200c7a44 != (undefined4 *)0x0) {
      do {
        puVar2 = puVar3;
        puVar3 = (undefined4 *)*puVar2;
      } while (puVar3 != (undefined4 *)0x0);
      *puVar2 = puVar4;
      puVar4 = puRam200c7a44;
    }
    puRam200c7a44 = puVar4;
    uVar5 = 1;
  }
LAB_0c07402e:
  func_0x0c0c7a68(uVar1);
  return uVar5;
}


