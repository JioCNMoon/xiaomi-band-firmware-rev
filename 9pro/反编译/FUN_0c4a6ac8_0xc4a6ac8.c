// FUN_0c4a6ac8 @ 0xc4a6ac8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4afa24) */

undefined4 FUN_0c4a6ac8(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  uVar1 = (uint)bRam200e9c92;
  if (uVar1 < 2) {
    if ((int)((uint)*(byte *)(uVar1 + 0x200eae61) << 0x1f) < 0) {
      iVar3 = uVar1 * 0x3c;
      puVar7 = (undefined4 *)(iVar3 + 0x20095c68);
      uVar2 = func_0x0c4349d0();
      if (((*(char *)(iVar3 + 0x20095c78) == '\0') ||
          (puVar7 = (undefined4 *)(iVar3 + 0x20095c7c), *(char *)(iVar3 + 0x20095c8c) == '\0')) ||
         (puVar7 = (undefined4 *)(iVar3 + 0x20095c90), *(char *)(iVar3 + 0x20095ca0) == '\0')) {
        *(undefined1 *)(puVar7 + 4) = 1;
        *puVar7 = 0;
        puVar7[2] = param_2;
        puVar7[3] = param_1;
        iVar3 = *(int *)(uVar1 * 4 + 0x20095c60);
        *(undefined1 *)(puVar7 + 1) = 0;
        if (iVar3 == 0) {
          *(undefined4 **)(uVar1 * 4 + 0x20095c60) = puVar7;
          if (uVar1 == 0) {
            uRam400000a0 = 4;
          }
          else {
            uRam400000a0 = 8;
          }
        }
        else {
          puVar4 = *(undefined4 **)(uVar1 * 4 + 0x200eae9c);
          if (puVar4 == (undefined4 *)0x0) {
            *(undefined4 **)(uVar1 * 4 + 0x200eae9c) = puVar7;
          }
          else {
            do {
              puVar5 = puVar4;
              puVar4 = (undefined4 *)*puVar5;
            } while (puVar4 != (undefined4 *)0x0);
            *puVar5 = puVar7;
          }
        }
        if ((*(char *)(uVar1 + 0x200eae63) == '\0') &&
           (*(undefined1 *)(uVar1 + 0x200eae63) = 1, cRam200eae60 == '\0')) {
          func_0x0c434818(0);
          cRam200eae60 = '\x01';
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
        }
      }
      else {
        uVar6 = 0xffffffff;
      }
      func_0x0c4347c8(uVar2);
    }
    else {
      uVar6 = 3;
    }
  }
  else {
    uVar6 = 1;
  }
  return uVar6;
}


