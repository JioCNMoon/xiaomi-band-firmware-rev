// FUN_0c780874 @ 0xc780874  (thumb)

void FUN_0c780874(int param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  ushort *puVar2;
  
  if ((*(char *)(param_1 + 0xf) == '\x04') != param_3) {
    return;
  }
  puVar2 = (ushort *)FUN_0c72ac14(0x10);
  *(undefined **)(puVar2 + 4) = &UNK_0c840a5d;
  uVar1 = FUN_0c745cd0(param_2);
  puVar2[6] = uVar1;
  *(undefined1 *)(puVar2 + 7) = 2;
  *(undefined1 *)(puVar2 + 2) = 4;
  *puVar2 = (ushort)(*(byte *)(param_1 + 0xe) >> 1);
  if (*(char *)(param_1 + 0xf) != '\x02') {
    puVar2[1] = puVar2[1] | 0x20;
  }
  if (param_3 != 1) {
    CapHeight();
    *(undefined1 *)(param_1 + 0xf) = 4;
    return;
  }
  CharWidth(puVar2);
  return;
}


