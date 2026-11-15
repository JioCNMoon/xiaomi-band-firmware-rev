//  @ 0xc3bae48  (thumb)

bool FUN_0c3bae48(void)

{
  short sVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char unaff_r4;
  short unaff_r5;
  int *unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  
  uVar2 = func_0x0c1d78fc();
  *(undefined2 *)(unaff_r7 + 0x1c) = uVar2;
  uVar2 = func_0x0c1d78fc();
  *(undefined **)(unaff_r7 + 0x30) = &UNK_0c432bff;
  *(undefined2 *)(unaff_r7 + 0x1e) = uVar2;
  unaff_r7[0x2c] = unaff_r4 * '@' & 0x41U | 1 | unaff_r7[0x2c] & 0xbe;
  func_0x0c066740(unaff_r7 + 0x90,0x160);
  *(undefined4 *)(unaff_r7 + 0x90) = unaff_r10;
  puVar3 = (undefined1 *)func_0x0c1d78e8(*(undefined4 *)(*unaff_r6 + 0x6c));
  if (puVar3 != (undefined1 *)0x0) {
    (**(code **)(*unaff_r6 + 100))(*(undefined4 *)(unaff_r7 + 0x90),puVar3);
    uVar5 = *(undefined4 *)(unaff_r7 + 4);
    sVar1 = *(short *)(unaff_r7 + 0x14);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x14);
    uVar2 = *(undefined2 *)(unaff_r7 + 0x1a);
    *(undefined1 **)(*(int *)(unaff_r7 + 0x90) + 0x60) = puVar3;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
    *(undefined2 *)(unaff_r7 + 0x12) = uVar2;
    *(ushort *)(unaff_r7 + 0x10) = (unaff_r5 + (short)uVar5 & 0xfff0U) + sVar1 + -1;
    func_0x0c1e6f24(0,puVar3);
    *puVar3 = *unaff_r7;
    *(undefined1 **)(puVar3 + 8) = unaff_r7 + 0xc;
    *(undefined4 *)(puVar3 + 4) = unaff_r9;
    *(undefined4 *)(puVar3 + 0xc) = unaff_r11;
    func_0x0c4349c0();
    uVar4 = puRam200bf4a4;
    puRam200bf4a4 = unaff_r7 + 0x90;
    func_0x0c04a0d8(0x200ada50);
    func_0x0c1c48f0(puVar3);
    func_0x0c49f168();
    func_0x0c04a194(0x200ada50);
    puRam200bf4a4 = (undefined1 *)uVar4;
    (**(code **)(*unaff_r6 + 0x68))(*(undefined4 *)(unaff_r7 + 0x90),puVar3);
    func_0x0c1d8498(puVar3);
  }
  return puVar3 != (undefined1 *)0x0;
}


