// FUN_0c16870c @ 0xc16870c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c17159a) */

undefined4 FUN_0c16870c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  uVar1 = (uint)bRam200fe2b8;
  if (1 < uVar1) {
    return 1;
  }
  if (-1 < (int)((uint)*(byte *)(uVar1 + 0x200fea77) << 0x1f)) {
    return 3;
  }
  uVar6 = -uVar1 & 0x3c;
  puVar7 = (undefined4 *)(uVar6 + 0x200c789c);
  uVar2 = func_0x0c4c8818();
  if (*(char *)(uVar6 + 0x200c78ac) != '\0') {
    if (*(char *)(uVar6 + 0x200c78c0) == '\0') {
      puVar7 = (undefined4 *)(uVar6 + 0x200c78b0);
    }
    else {
      if (*(char *)(uVar6 + 0x200c78d4) != '\0') {
        uVar8 = 0xffffffff;
        goto LAB_0c171560;
      }
      puVar7 = (undefined4 *)(uVar6 + 0x200c78c4);
    }
  }
  *(undefined1 *)(puVar7 + 4) = 1;
  *puVar7 = 0;
  puVar7[2] = param_2;
  puVar7[3] = param_1;
  iVar3 = *(int *)(uVar1 * 4 + 0x200c7914);
  *(undefined1 *)(puVar7 + 1) = 0;
  if (iVar3 == 0) {
    *(undefined4 **)(uVar1 * 4 + 0x200c7914) = puVar7;
    DataSynchronizationBarrier(0xf);
    if (uVar1 == 0) {
      uRam400000a0 = 4;
    }
    else {
      uRam400000a0 = 8;
    }
  }
  else {
    puVar4 = *(undefined4 **)(uVar1 * 4 + 0x200feabc);
    if (puVar4 == (undefined4 *)0x0) {
      *(undefined4 **)(uVar1 * 4 + 0x200feabc) = puVar7;
    }
    else {
      do {
        puVar5 = puVar4;
        puVar4 = (undefined4 *)*puVar5;
      } while (puVar4 != (undefined4 *)0x0);
      *puVar5 = puVar7;
    }
  }
  if ((*(char *)(uVar1 + 0x200fea75) == '\0') &&
     (*(undefined1 *)(uVar1 + 0x200fea75) = 1, cRam200fea74 == '\0')) {
    func_0x0c4c7dd0();
    cRam200fea74 = '\x01';
  }
  uVar8 = 0;
LAB_0c171560:
  func_0x0c4c8bb0(uVar2);
  return uVar8;
}


