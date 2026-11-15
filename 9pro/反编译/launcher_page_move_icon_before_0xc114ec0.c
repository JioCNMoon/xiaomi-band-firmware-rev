// launcher_page_move_icon_before @ 0xc114ec0  (thumb)

void launcher_page_move_icon_before(undefined1 *param_1,byte param_2,undefined4 param_3,int param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  int iVar3;
  
  param_1[1] = param_2;
  puVar1 = (ushort *)(param_1 + 2);
  iVar3 = param_4;
  for (; param_2 < *(byte *)(param_4 + 0x143); param_2 = param_2 + 1) {
    puVar2 = puVar1;
    if ((*(char *)(iVar3 + 0x19) == '\0') && ((int)((uint)*(byte *)(iVar3 + 0x2f) << 0x19) < 0)) {
      puVar2 = puVar1 + 4;
      *puVar1 = *(byte *)(iVar3 + 0x18) | 0x400;
      *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(iVar3 + 0x31);
      *(undefined1 *)((int)puVar1 + 3) = *(undefined1 *)(iVar3 + 0x32);
      *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(iVar3 + 0x33);
      *(undefined1 *)((int)puVar1 + 5) = *(undefined1 *)(iVar3 + 0x34);
      *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(iVar3 + 0x38);
      *(undefined1 *)((int)puVar1 + 7) = *(undefined1 *)(iVar3 + 0x39);
      param_1[1] = param_1[1] + '\x01';
    }
    iVar3 = iVar3 + 0x3c;
    puVar1 = puVar2;
  }
  *param_1 = 0;
  return;
}


