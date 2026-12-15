// FUN_0c13ae42 @ 0xc13ae42  (thumb)

undefined4 FUN_0c13ae42(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    return 1;
  }
  uVar1 = func_0x0c1962f4();
  if (*(char *)(param_1 + 0x200ce0d4) == '\0') {
    func_0x0c1960f4();
    return 3;
  }
  if (-1 < *(char *)(param_1 + 0x200c9cd3)) {
    *(int *)((uint)(*(byte *)(param_1 + 0x200c9cd3) >> 5) * 4 + -0x1fff1f00) =
         1 << (*(byte *)(param_1 + 0x200c9cd3) & 0x1f);
  }
  uVar4 = -param_1 & 0x30;
  puVar5 = (undefined4 *)(uVar4 + 0x200ce0e8);
  if (*(char *)(uVar4 + 0x200ce0f4) != '\0') {
    if (*(char *)(uVar4 + 0x200ce104) == '\0') {
      puVar5 = (undefined4 *)(uVar4 + 0x200ce0f8);
    }
    else {
      if (*(char *)(uVar4 + 0x200ce114) != '\0') {
        uVar6 = 0xffffffff;
        goto LAB_0c13aeba;
      }
      puVar5 = (undefined4 *)(uVar4 + 0x200ce108);
    }
  }
  *(undefined1 *)(puVar5 + 3) = 1;
  *puVar5 = 0;
  puVar5[1] = param_3;
  puVar5[2] = param_2;
  if (*(int *)(param_1 * 4 + 0x200ce168) == 0) {
    *(undefined4 **)(param_1 * 4 + 0x200ce168) = puVar5;
    if (param_1 == 0) {
      uRam40000098 = 0x10;
    }
    else {
      uRam40000098 = 0x20;
    }
    uVar6 = 0;
  }
  else {
    puVar2 = *(undefined4 **)(param_1 * 4 + 0x200ce160);
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined4 **)(param_1 * 4 + 0x200ce160) = puVar5;
    }
    else {
      do {
        puVar3 = puVar2;
        puVar2 = (undefined4 *)*puVar3;
      } while (puVar2 != (undefined4 *)0x0);
      *puVar3 = puVar5;
    }
    uVar6 = 1;
  }
LAB_0c13aeba:
  func_0x0c1960f4(uVar1);
  return uVar6;
}


