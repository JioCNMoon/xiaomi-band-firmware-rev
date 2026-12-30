// FUN_0c173f2e @ 0xc173f2e  (thumb)

undefined4 FUN_0c173f2e(int param_1,undefined4 param_2,undefined4 param_3)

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
  uVar1 = func_0x0c4c8818();
  if (*(char *)(param_1 + 0x200ff59a) == '\0') {
    func_0x0c4c8bb0();
    return 3;
  }
  if (-1 < *(char *)(param_1 + 0x2ccdb05e)) {
    *(int *)((uint)(*(byte *)(param_1 + 0x2ccdb05e) >> 5) * 4 + -0x1fff1f00) =
         1 << (*(byte *)(param_1 + 0x2ccdb05e) & 0x1f);
  }
  uVar4 = -param_1 & 0x30;
  puVar5 = (undefined4 *)(uVar4 + 0x200ff5ac);
  if (*(char *)(uVar4 + 0x200ff5b8) != '\0') {
    if (*(char *)(uVar4 + 0x200ff5c8) == '\0') {
      puVar5 = (undefined4 *)(uVar4 + 0x200ff5bc);
    }
    else {
      if (*(char *)(uVar4 + 0x200ff5d8) != '\0') {
        uVar6 = 0xffffffff;
        goto LAB_0c173fa6;
      }
      puVar5 = (undefined4 *)(uVar4 + 0x200ff5cc);
    }
  }
  *(undefined1 *)(puVar5 + 3) = 1;
  *puVar5 = 0;
  puVar5[1] = param_3;
  puVar5[2] = param_2;
  if (*(int *)(param_1 * 4 + 0x200ff62c) == 0) {
    *(undefined4 **)(param_1 * 4 + 0x200ff62c) = puVar5;
    if (param_1 == 0) {
      uRam400000b8 = 0x10;
    }
    else {
      uRam400000b8 = 0x20;
    }
    uVar6 = 0;
  }
  else {
    puVar2 = *(undefined4 **)(param_1 * 4 + 0x200ff624);
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined4 **)(param_1 * 4 + 0x200ff624) = puVar5;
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
LAB_0c173fa6:
  func_0x0c4c8bb0(uVar1);
  return uVar6;
}


