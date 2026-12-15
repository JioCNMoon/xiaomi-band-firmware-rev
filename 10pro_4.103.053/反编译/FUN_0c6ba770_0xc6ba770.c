// FUN_0c6ba770 @ 0xc6ba770  (thumb)

void FUN_0c6ba770(code *param_1,undefined4 param_2)

{
  bool bVar1;
  ushort *puVar2;
  uint uVar3;
  
  if ((puRam200dc97c != (ushort *)0x0) && (*puRam200dc97c != 0)) {
    puVar2 = puRam200dc97c + 2;
    uVar3 = 1;
    do {
      (*param_1)(puVar2,param_2);
      if (puRam200dc97c == (ushort *)0x0) {
        return;
      }
      puVar2 = puRam200dc97c + uVar3 * 0x1a + 2;
      bVar1 = uVar3 < *puRam200dc97c;
      uVar3 = uVar3 + 1 & 0xff;
    } while (bVar1);
  }
  return;
}


