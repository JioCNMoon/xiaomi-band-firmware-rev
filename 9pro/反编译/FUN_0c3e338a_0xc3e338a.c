//  @ 0xc3e338a  (thumb)

void FUN_0c3e338a(void)

{
  undefined4 *puVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(short *)(unaff_r5 + unaff_r7) = (short)unaff_r7;
  puVar1 = (undefined4 *)(uint)*(byte *)(unaff_r5 + 6);
  puRam00000055 = puVar1;
  *(uint *)(unaff_r7 + 0x48) = (uint)*(ushort *)(unaff_r6 + 0x26);
  func_0x0c06b0e8(6,0x2c7579ca,0x2c6d53ef,0x2c758e82,0xd);
  if (cRam200c9ab5 == '\0') {
    *(undefined1 *)(puVar1 + 2) = 7;
    puVar1[5] = &UNK_0c436481;
    puVar1[8] = &UNK_0c4364bd;
    func_0x0c3ca7b4(puVar1);
    func_0x0c42a210();
  }
  else {
    func_0x0c3b5cec(0x2c6d53ef);
    func_0x0c066740(0x200d6d88,0x30);
    uRam200d6d8c = *puVar1;
    uRam200d6d90 = puVar1[1];
    uRam200d6d94 = puVar1[2];
    uRam200d6d98 = puVar1[3];
    uRam200d6d9c = puVar1[4];
    uRam200d6da0 = puVar1[5];
    uRam200d6da4 = puVar1[6];
    uRam200d6da8 = puVar1[7];
    uRam200d6dac = puVar1[8];
    uRam200d6db0 = puVar1[9];
    uRam200d6db4 = puVar1[10];
    uRam200d6d88 = 0xd;
    uRam200d6db8 = func_0x0c3b4534(0x1f,&UNK_0c46333d,0);
  }
  return;
}


