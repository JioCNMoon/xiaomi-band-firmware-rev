// FUN_0cbb5b40 @ 0xcbb5b40  (thumb)

void FUN_0cbb5b40(int param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  ushort *puVar2;
  
  if ((*(char *)(param_1 + 0x15) == '\x04') != param_3) {
    return;
  }
  puVar2 = (ushort *)FUN_0cb5fbec(0x14);
  *(undefined **)(puVar2 + 4) = &UNK_0cbb5d45;
  uVar1 = FUN_0cb79e44(param_2);
  puVar2[6] = uVar1;
  *(undefined1 *)(puVar2 + 7) = 2;
  *(undefined1 *)(puVar2 + 2) = 4;
  *puVar2 = (ushort)(*(byte *)(param_1 + 0x14) >> 1);
  *(undefined4 *)(puVar2 + 8) = *(undefined4 *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x15) != '\x02') {
    puVar2[1] = puVar2[1] | 0x20;
  }
  if (param_3 != 1) {
    FUN_0cb72cc8();
    *(undefined1 *)(param_1 + 0x15) = 4;
    return;
  }
  FUN_0cb609a0(uRam2014f51c,&UNK_0cb70d41,&UNK_0cb70d41,puVar2,2);
  return;
}


