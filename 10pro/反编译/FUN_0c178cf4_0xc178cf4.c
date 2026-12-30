// FUN_0c178cf4 @ 0xc178cf4  (thumb)

void FUN_0c178cf4(int param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  
  uVar1 = *(undefined1 *)(param_1 + 0x4a8);
  puVar2 = (undefined4 *)screen_init(0x5b8);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar2 + 0x12a) = uVar1;
    puVar2[2] = &UNK_0c238d7d;
    puVar2[3] = &UNK_0c238cad;
    puVar2[9] = &UNK_0c238b89;
    puVar2[4] = &UNK_0c238c65;
    puVar2[5] = &UNK_0c238c09;
    *puVar2 = &UNK_0c238cf5;
    puVar2[7] = &UNK_0c238be1;
    puVar2[10] = &UNK_0c238dc5;
    puVar2[6] = &UNK_0c238bb9;
    *(undefined1 *)(puVar2 + 0x11e) = 2;
    puVar2[8] = &UNK_0c238b79;
    puVar2[0x12d] = 2;
    puVar2[0xb] = &UNK_0c238c19;
    puVar2[299] = 0;
    puVar2[300] = 1;
  }
  return;
}


