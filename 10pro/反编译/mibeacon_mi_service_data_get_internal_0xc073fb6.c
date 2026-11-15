// mibeacon_mi_service_data_get_internal @ 0xc073fb6  (FUN_0c3a2658)

undefined4 mibeacon_mi_service_data_get_internal(int param_1,undefined4 param_2,undefined4 param_3)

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
  uVar1 = func_0x0c0c78a0();
  if (*(char *)(param_1 + 0x200c79b4) == '\0') {
    func_0x0c0c7a68();
    return 3;
  }
  if (-1 < *(char *)(param_1 + 0x200c35c7)) {
    *(int *)((uint)(*(byte *)(param_1 + 0x200c35c7) >> 5) * 4 + -0x1fff1f00) =
         1 << (*(byte *)(param_1 + 0x200c35c7) & 0x1f);
  }
  uVar4 = -param_1 & 0x30;
  puVar5 = (undefined4 *)(uVar4 + 0x200c79c8);
  if (*(char *)(uVar4 + 0x200c79d4) != '\0') {
    if (*(char *)(uVar4 + 0x200c79e4) == '\0') {
      puVar5 = (undefined4 *)(uVar4 + 0x200c79d8);
    }
    else {
      if (*(char *)(uVar4 + 0x200c79f4) != '\0') {
        uVar6 = 0xffffffff;
        goto LAB_0c07402e;
      }
      puVar5 = (undefined4 *)(uVar4 + 0x200c79e8);
    }
  }
  *(undefined1 *)(puVar5 + 3) = 1;
  *puVar5 = 0;
  puVar5[1] = param_3;
  puVar5[2] = param_2;
  if (*(int *)(param_1 * 4 + 0x200c7a48) == 0) {
    *(undefined4 **)(param_1 * 4 + 0x200c7a48) = puVar5;
    if (param_1 == 0) {
      uRam40000098 = 0x10;
    }
    else {
      uRam40000098 = 0x20;
    }
    uVar6 = 0;
  }
  else {
    puVar2 = *(undefined4 **)(param_1 * 4 + 0x200c7a40);
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined4 **)(param_1 * 4 + 0x200c7a40) = puVar5;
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
LAB_0c07402e:
  func_0x0c0c7a68(uVar1);
  return uVar6;
}


