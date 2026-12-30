// FUN_0c0076c4 @ 0xc0076c4  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c0076e0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c0076e4) */

undefined4 * FUN_0c0076c4(undefined1 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  *param_1 = 0;
  param_1[0xa8] = 0;
  param_1[0x150] = 0;
  *(undefined2 *)(param_1 + 0x152) = 0;
  puVar3 = (undefined4 *)(param_1 + 8);
  uVar5 = -(int)puVar3 & 3U;
  if (0xa0 < (-(int)puVar3 & 3U)) {
    uVar5 = 0xa0;
  }
  puVar1 = puVar3;
  if ((uVar5 & 2) != 0) {
    *(undefined1 *)puVar3 = 0;
    puVar1 = (undefined4 *)(param_1 + 10);
    param_1[9] = 0;
  }
  puVar2 = puVar1;
  if ((int)(uVar5 << 0x1f) < 0) {
    puVar2 = (undefined4 *)((int)puVar1 + 1);
    *(undefined1 *)puVar1 = 0;
  }
  uVar4 = 0xa0 - uVar5;
  if (uVar5 < 0xa1 && uVar4 != 0) {
    uVar5 = -(int)puVar2 & 0x1c;
    puVar1 = puVar2;
    if (uVar5 != 0) {
      if (uVar4 < uVar5) {
        uVar5 = uVar4 & 0x1c;
      }
      uVar4 = uVar4 - uVar5;
      if ((uVar5 & 0x10) != 0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2 = puVar2 + 4;
      }
      if ((int)(uVar5 << 0x1c) < 0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2 = puVar2 + 2;
      }
      puVar1 = puVar2;
      if ((uVar5 << 0x1c & 0x40000000) != 0) {
        puVar1 = puVar2 + 1;
        *puVar2 = 0;
      }
    }
    uVar4 = uVar4 - 0x20;
    if (-1 < (int)uVar4) {
      do {
        bVar6 = 0x1f < uVar4;
        uVar4 = uVar4 - 0x20;
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        puVar1 = puVar1 + 8;
      } while (bVar6);
    }
    if ((uVar4 + 0x20 & 0x10) != 0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1 = puVar1 + 4;
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1 = puVar1 + 2;
    }
    puVar2 = puVar1;
    if ((uVar4 << 0x1c & 0x40000000) != 0) {
      puVar2 = puVar1 + 1;
      *puVar1 = 0;
    }
    puVar1 = puVar2;
    if ((int)(uVar4 << 0x1e) < 0) {
      puVar1 = (undefined4 *)((int)puVar2 + 2);
      *(undefined2 *)puVar2 = 0;
    }
    if ((uVar4 << 0x1e & 0x40000000) != 0) {
      *(undefined1 *)puVar1 = 0;
    }
    return puVar3;
  }
  return puVar3;
}


