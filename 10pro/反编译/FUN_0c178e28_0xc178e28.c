// FUN_0c178e28 @ 0xc178e28  (thumb)

void FUN_0c178e28(undefined1 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)screen_init(0x5b8);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 0x12a) = param_1;
    puVar1[2] = &UNK_0c238d7d;
    puVar1[3] = &UNK_0c238cad;
    puVar1[9] = &UNK_0c238b89;
    puVar1[4] = &UNK_0c238c65;
    puVar1[5] = &UNK_0c238c09;
    *puVar1 = &UNK_0c238cf5;
    puVar1[7] = &UNK_0c238be1;
    puVar1[10] = &UNK_0c238dc5;
    puVar1[6] = &UNK_0c238bb9;
    *(undefined1 *)(puVar1 + 0x11e) = 2;
    puVar1[8] = &UNK_0c238b79;
    puVar1[0x12d] = 2;
    puVar1[0xb] = &UNK_0c238c19;
    puVar1[299] = 0;
    puVar1[300] = 1;
  }
  return;
}


