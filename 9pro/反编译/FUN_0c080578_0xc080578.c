// FUN_0c080578 @ 0xc080578  (thumb)

void FUN_0c080578(undefined1 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c07112c(0x568);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &UNK_0c1005f1;
    puVar1[8] = &UNK_0c0fb8e7;
    puVar1[2] = &UNK_0c0fbba1;
    puVar1[3] = &UNK_0c10034d;
    *(undefined1 *)(puVar1 + 0x117) = param_1;
    puVar1[4] = &UNK_0c0fbcfd;
    puVar1[9] = &UNK_0c0fbb4d;
    puVar1[6] = &UNK_0c0fbd61;
    puVar1[5] = &UNK_0c0fbd87;
    puVar1[7] = &UNK_0c0fb8dd;
    puVar1[10] = &UNK_0c0fe335;
    *(undefined1 *)((int)puVar1 + 0x42f) = 2;
    puVar1[0x119] = 2;
    puVar1[0x118] = 1;
  }
  return;
}


