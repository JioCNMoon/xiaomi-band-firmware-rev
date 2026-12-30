// FUN_0c073a34 @ 0xc073a34  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c074022) */
/* WARNING: Removing unreachable block (ram,0x0c074062) */

undefined4 FUN_0c073a34(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  uVar1 = func_0x0c0c78a0();
  if (cRam200c79b4 == '\0') {
    func_0x0c0c7a68();
    return 3;
  }
  if (-1 < (char)bRam200c35c7) {
    *(int *)((uint)(bRam200c35c7 >> 5) * 4 + -0x1fff1f00) = 1 << (bRam200c35c7 & 0x1f);
  }
  puVar4 = (undefined4 *)0x200c79c8;
  if (cRam200c79d4 != '\0') {
    if (cRam200c79e4 == '\0') {
      puVar4 = (undefined4 *)0x200c79d8;
    }
    else {
      if (cRam200c79f4 != '\0') {
        uVar5 = 0xffffffff;
        goto LAB_0c07402e;
      }
      puVar4 = (undefined4 *)0x200c79e8;
    }
  }
  *(undefined1 *)(puVar4 + 3) = 1;
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = param_1;
  if (puRam200c7a48 == (undefined4 *)0x0) {
    uRam40000098 = 0x10;
    uVar5 = 0;
    puRam200c7a48 = puVar4;
  }
  else {
    puVar3 = puRam200c7a40;
    if (puRam200c7a40 != (undefined4 *)0x0) {
      do {
        puVar2 = puVar3;
        puVar3 = (undefined4 *)*puVar2;
      } while (puVar3 != (undefined4 *)0x0);
      *puVar2 = puVar4;
      puVar4 = puRam200c7a40;
    }
    puRam200c7a40 = puVar4;
    uVar5 = 1;
  }
LAB_0c07402e:
  func_0x0c0c7a68(uVar1);
  return uVar5;
}


