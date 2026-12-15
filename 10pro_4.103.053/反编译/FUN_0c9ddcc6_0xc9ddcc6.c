// FUN_0c9ddcc6 @ 0xc9ddcc6  (thumb)

undefined4 FUN_0c9ddcc6(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    return 1;
  }
  if (1 < param_2) {
    return 2;
  }
  if (-1 < ((int)(uint)*(byte *)(param_1 + 0x20127a03) >> (param_2 & 0xff)) << 0x1f) {
    return 3;
  }
  uVar5 = -param_1 & 0x3c;
  puVar6 = (undefined4 *)(uVar5 + 0x200cdfbc);
  uVar1 = func_0x0cbbb2f8();
  if (*(char *)(uVar5 + 0x200cdfcc) != '\0') {
    if (*(char *)(uVar5 + 0x200cdfe0) == '\0') {
      puVar6 = (undefined4 *)(uVar5 + 0x200cdfd0);
    }
    else {
      if (*(char *)(uVar5 + 0x200cdff4) != '\0') {
        uVar7 = 0xffffffff;
        goto LAB_0c9ddd46;
      }
      puVar6 = (undefined4 *)(uVar5 + 0x200cdfe4);
    }
  }
  *(undefined1 *)(puVar6 + 4) = 1;
  *puVar6 = 0;
  puVar6[2] = param_4;
  puVar6[3] = param_3;
  iVar2 = *(int *)(param_1 * 4 + 0x200ce034);
  *(char *)(puVar6 + 1) = (char)param_2;
  if (iVar2 == 0) {
    *(undefined4 **)(param_1 * 4 + 0x200ce034) = puVar6;
    if (param_1 == 0) {
      uRam400000a0 = 4;
    }
    else {
      uRam400000a0 = 8;
    }
  }
  else {
    puVar3 = *(undefined4 **)(param_1 * 4 + 0x20127a48);
    if (puVar3 == (undefined4 *)0x0) {
      *(undefined4 **)(param_1 * 4 + 0x20127a48) = puVar6;
    }
    else {
      do {
        puVar4 = puVar3;
        puVar3 = (undefined4 *)*puVar4;
      } while (puVar3 != (undefined4 *)0x0);
      *puVar4 = puVar6;
    }
  }
  if ((*(char *)(param_1 + 0x20127a01) == '\0') &&
     (*(undefined1 *)(param_1 + 0x20127a01) = 1, cRam20127a00 == '\0')) {
    func_0x0cbbb360();
    cRam20127a00 = '\x01';
  }
  uVar7 = 0;
LAB_0c9ddd46:
  func_0x0cbbae18(uVar1);
  return uVar7;
}


