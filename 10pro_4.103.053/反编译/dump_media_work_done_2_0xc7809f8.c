// dump_media_work_done_2 @ 0xc7809f8  (thumb)

void dump_media_work_done_2(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = param_1 + param_3 * 0x14;
  bVar1 = *(byte *)(iVar4 + 2);
  *(undefined4 *)(iVar4 + 0xc) = 0;
  *(byte *)(iVar4 + 0x11) = *(byte *)(iVar4 + 0x11) & 0xfe;
  *(undefined1 *)(iVar4 + 2) = 0xff;
  if (param_2 != 0) {
    iVar3 = param_1 + param_2 * 0x14;
    do {
      if ((int)((uint)*(byte *)(param_1 + 0x11) << 0x1f) < 0) {
        bVar2 = *(byte *)(param_1 + 2);
        bVar5 = bVar1 < bVar2;
        if (bVar5) {
          bVar2 = bVar2 - 1;
        }
        if (bVar5) {
          *(byte *)(param_1 + 2) = bVar2;
        }
      }
      param_1 = param_1 + 0x14;
    } while (param_1 != iVar3);
  }
  *(byte *)(iVar4 + 0x11) = *(byte *)(iVar4 + 0x11) & 0xc1;
  return;
}


