// FUN_0c9e0822 @ 0xc9e0822  (thumb)

undefined4 FUN_0c9e0822(int param_1,undefined4 param_2,undefined4 param_3)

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
  uVar1 = func_0x0cbbb2f8();
  if (*(char *)(param_1 + 0x2012852a) == '\0') {
    func_0x0cbbae18();
    return 3;
  }
  if (-1 < *(char *)(param_1 + 0x2ce248b6)) {
    *(int *)((uint)(*(byte *)(param_1 + 0x2ce248b6) >> 5) * 4 + -0x1fff1f00) =
         1 << (*(byte *)(param_1 + 0x2ce248b6) & 0x1f);
  }
  uVar4 = -param_1 & 0x30;
  puVar5 = (undefined4 *)(uVar4 + 0x2012853c);
  if (*(char *)(uVar4 + 0x20128548) != '\0') {
    if (*(char *)(uVar4 + 0x20128558) == '\0') {
      puVar5 = (undefined4 *)(uVar4 + 0x2012854c);
    }
    else {
      if (*(char *)(uVar4 + 0x20128568) != '\0') {
        uVar6 = 0xffffffff;
        goto LAB_0c9e089a;
      }
      puVar5 = (undefined4 *)(uVar4 + 0x2012855c);
    }
  }
  *(undefined1 *)(puVar5 + 3) = 1;
  *puVar5 = 0;
  puVar5[1] = param_3;
  puVar5[2] = param_2;
  if (*(int *)(param_1 * 4 + 0x201285bc) == 0) {
    *(undefined4 **)(param_1 * 4 + 0x201285bc) = puVar5;
    if (param_1 == 0) {
      uRam400000b8 = 0x10;
    }
    else {
      uRam400000b8 = 0x20;
    }
    uVar6 = 0;
  }
  else {
    puVar2 = *(undefined4 **)(param_1 * 4 + 0x201285b4);
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined4 **)(param_1 * 4 + 0x201285b4) = puVar5;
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
LAB_0c9e089a:
  func_0x0cbbae18(uVar1);
  return uVar6;
}


