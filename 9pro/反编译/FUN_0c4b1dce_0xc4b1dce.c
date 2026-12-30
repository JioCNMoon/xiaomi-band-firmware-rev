// FUN_0c4b1dce @ 0xc4b1dce  (thumb)

undefined4 FUN_0c4b1dce(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    uVar6 = 1;
  }
  else {
    uVar1 = func_0x0c4349d0();
    if (*(char *)(param_1 + 0x200eafb0) == '\0') {
      func_0x0c4347c8();
      uVar6 = 3;
    }
    else {
      if (-1 < *(char *)(param_1 + 0x2c7ad578)) {
        *(int *)(((uint)(int)*(char *)(param_1 + 0x2c7ad578) >> 5) * 4 + -0x1fff1f00) =
             1 << (*(byte *)(param_1 + 0x2c7ad578) & 0x1f);
      }
      iVar2 = param_1 * 0x30;
      puVar5 = (undefined4 *)(iVar2 + 0x200eafe0);
      if (((*(char *)(iVar2 + 0x200eafec) == '\0') ||
          (puVar5 = (undefined4 *)(iVar2 + 0x200eaff0), *(char *)(iVar2 + 0x200eaffc) == '\0')) ||
         (puVar5 = (undefined4 *)(iVar2 + 0x200eb000), *(char *)(iVar2 + 0x200eb00c) == '\0')) {
        *puVar5 = 0;
        puVar5[1] = param_3;
        iVar2 = *(int *)(param_1 * 4 + 0x200eafd8);
        *(undefined1 *)(puVar5 + 3) = 1;
        puVar5[2] = param_2;
        if (iVar2 == 0) {
          *(undefined4 **)(param_1 * 4 + 0x200eafd8) = puVar5;
          if (param_1 == 0) {
            uRam400000b8 = 0x10;
          }
          else {
            uRam400000b8 = 0x20;
          }
          uVar6 = 0;
        }
        else {
          puVar3 = *(undefined4 **)(param_1 * 4 + 0x200eb040);
          if (puVar3 == (undefined4 *)0x0) {
            *(undefined4 **)(param_1 * 4 + 0x200eb040) = puVar5;
          }
          else {
            do {
              puVar4 = puVar3;
              puVar3 = (undefined4 *)*puVar4;
            } while (puVar3 != (undefined4 *)0x0);
            *puVar4 = puVar5;
          }
          uVar6 = 1;
        }
      }
      else {
        uVar6 = 0xffffffff;
      }
      func_0x0c4347c8(uVar1);
    }
  }
  return uVar6;
}


