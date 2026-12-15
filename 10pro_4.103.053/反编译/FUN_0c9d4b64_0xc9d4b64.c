// FUN_0c9d4b64 @ 0xc9d4b64  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9ddd80) */

undefined4 FUN_0c9d4b64(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  uVar1 = (uint)bRam20127220;
  if (1 < uVar1) {
    return 1;
  }
  if (-1 < (int)((uint)*(byte *)(uVar1 + 0x20127a03) << 0x1f)) {
    return 3;
  }
  uVar6 = -uVar1 & 0x3c;
  puVar7 = (undefined4 *)(uVar6 + 0x200cdfbc);
  uVar2 = func_0x0cbbb2f8();
  if (*(char *)(uVar6 + 0x200cdfcc) != '\0') {
    if (*(char *)(uVar6 + 0x200cdfe0) == '\0') {
      puVar7 = (undefined4 *)(uVar6 + 0x200cdfd0);
    }
    else {
      if (*(char *)(uVar6 + 0x200cdff4) != '\0') {
        uVar8 = 0xffffffff;
        goto LAB_0c9ddd46;
      }
      puVar7 = (undefined4 *)(uVar6 + 0x200cdfe4);
    }
  }
  *(undefined1 *)(puVar7 + 4) = 1;
  *puVar7 = 0;
  puVar7[2] = param_2;
  puVar7[3] = param_1;
  iVar3 = *(int *)(uVar1 * 4 + 0x200ce034);
  *(undefined1 *)(puVar7 + 1) = 0;
  if (iVar3 == 0) {
    *(undefined4 **)(uVar1 * 4 + 0x200ce034) = puVar7;
    if (uVar1 == 0) {
      uRam400000a0 = 4;
    }
    else {
      uRam400000a0 = 8;
    }
  }
  else {
    puVar4 = *(undefined4 **)(uVar1 * 4 + 0x20127a48);
    if (puVar4 == (undefined4 *)0x0) {
      *(undefined4 **)(uVar1 * 4 + 0x20127a48) = puVar7;
    }
    else {
      do {
        puVar5 = puVar4;
        puVar4 = (undefined4 *)*puVar5;
      } while (puVar4 != (undefined4 *)0x0);
      *puVar5 = puVar7;
    }
  }
  if ((*(char *)(uVar1 + 0x20127a01) == '\0') &&
     (*(undefined1 *)(uVar1 + 0x20127a01) = 1, cRam20127a00 == '\0')) {
    func_0x0cbbb360();
    cRam20127a00 = '\x01';
  }
  uVar8 = 0;
LAB_0c9ddd46:
  func_0x0cbbae18(uVar2);
  return uVar8;
}


