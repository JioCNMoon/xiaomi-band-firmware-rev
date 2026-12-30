// FUN_0c9716ac @ 0xc9716ac  (thumb)

void FUN_0c9716ac(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r4;
  undefined1 *puVar4;
  uint unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  uint uVar5;
  undefined4 *puVar6;
  
  puVar1 = (undefined4 *)(unaff_r6 + 1);
  *unaff_r6 = (char)(unaff_r5 << 1);
  puVar6 = puVar1;
  if (unaff_r4 != param_3) {
    if ((unaff_r5 - 1 < 6) || ((uint)((int)puVar1 - ((int)unaff_r4 + 1)) < 3)) {
      puVar4 = (undefined1 *)((int)unaff_r4 + -1);
      puVar2 = puVar1;
      do {
        puVar4 = puVar4 + 1;
        puVar3 = (undefined4 *)((int)puVar2 + 1);
        *(undefined1 *)puVar2 = *puVar4;
        puVar2 = puVar3;
        puVar6 = (undefined4 *)(unaff_r5 + (int)puVar1);
      } while ((undefined4 *)(unaff_r5 + (int)puVar1) != puVar3);
    }
    else {
      *(uint *)(unaff_r7 + 4) = unaff_r5 >> 2;
      uVar5 = unaff_r5 & 0xfffffffc;
      *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
      *(undefined4 **)(unaff_r7 + 8) = unaff_r4;
      puVar2 = unaff_r4;
      do {
        puVar3 = puVar2;
        *puVar6 = *puVar3;
        puVar6 = puVar6 + 1;
        puVar2 = puVar3 + 1;
      } while (puVar3 + 1 != (undefined4 *)(uVar5 + (int)unaff_r4));
      puVar6 = (undefined4 *)((int)puVar1 + uVar5);
      if (uVar5 != unaff_r5) {
        *(undefined1 *)(puVar1 + *(int *)(unaff_r7 + 4)) =
             *(undefined1 *)(*(int *)(unaff_r7 + 8) + *(int *)(unaff_r7 + 4) * 4);
        if ((param_3 == (undefined4 *)((int)puVar3 + 5)) ||
           (*(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar3 + 5),
           param_3 == (undefined4 *)((int)puVar3 + 6))) {
          puVar6 = (undefined4 *)(unaff_r5 + (int)puVar1);
        }
        else {
          *(undefined1 *)((int)puVar6 + 2) = *(undefined1 *)((int)puVar3 + 6);
          puVar6 = (undefined4 *)(unaff_r5 + (int)puVar1);
        }
      }
    }
  }
  *(undefined1 *)puVar6 = 0;
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r11;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x1c);
  FUN_0c14e034(unaff_r7 + 0x10,0x2ccca584);
  iIK(unaff_r7 + 0x50);
  return;
}


