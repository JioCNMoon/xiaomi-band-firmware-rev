// FUN_0c2028d8 @ 0xc2028d8  (thumb)

void FUN_0c2028d8(int param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  
  uVar1 = *(undefined1 *)(param_1 + 0x5b4);
  puVar2 = (undefined4 *)FUN_0ca58054(0x6c4);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar2 + 0x16d) = uVar1;
    puVar2[2] = &UNK_0c202961;
    puVar2[3] = 0xc202831;
    puVar2[9] = 0xc2027a1;
    puVar2[4] = 0xc202891;
    puVar2[5] = 0xc20281d;
    *puVar2 = 0xc2028d9;
    puVar2[7] = 0xc2027f5;
    puVar2[10] = &UNK_0c2029ad;
    puVar2[6] = 0xc2027cd;
    *(undefined1 *)(puVar2 + 0x161) = 2;
    puVar2[8] = 0xc202791;
    puVar2[0x170] = 2;
    puVar2[0xb] = 0xc202845;
    puVar2[0x16e] = 0;
    puVar2[0x16f] = 1;
  }
  return;
}


