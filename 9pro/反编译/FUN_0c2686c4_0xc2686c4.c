// FUN_0c2686c4 @ 0xc2686c4  (thumb)

undefined1 * FUN_0c2686c4(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar1 = (undefined1 *)FUN_0c071170(0x95);
  if (puVar1 != (undefined1 *)0x0) {
    puVar2 = puVar1 + 0x1d;
    *puVar1 = 2;
    puVar1[7] = 9;
    puVar1[2] = 0;
    puVar1[1] = 1;
    puVar1[3] = 1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    *(undefined1 **)(puVar1 + 0xb) = puVar2;
    func_0x0c4349f0(puVar2,0x200a85e2,0x30);
    func_0x0c4349f0(puVar1 + 0x4d,0x200a88d6,0x3c);
    puVar1[0x10] = 1;
    puVar1[0xf] = 1;
    puVar1[0x11] = 3;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    puVar1[0x15] = 1;
    puVar1[0x16] = 0;
    puVar1[0x17] = 0;
    puVar1[0x18] = 0;
    *(undefined1 **)(puVar1 + 0x19) = puVar2 + *(int *)(puVar1 + 7) * 0xc;
    func_0x0c4349f0(puVar2 + *(int *)(puVar1 + 7) * 0xc,0x200a8972);
  }
  return puVar1;
}


