// dump_media_work_done @ 0xc7809f9  (thumb)

void dump_media_work_done(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + param_3 * 0x14;
  bVar1 = *(byte *)(iVar3 + 2);
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(byte *)(iVar3 + 0x11) = *(byte *)(iVar3 + 0x11) & 0xfe;
  *(undefined1 *)(iVar3 + 2) = 0xff;
  if (param_2 != 0) {
    iVar2 = param_1 + param_2 * 0x14;
    do {
      if ((int)((uint)*(byte *)(param_1 + 0x11) << 0x1f) < 0) {
        if (bVar1 < *(byte *)(param_1 + 2)) {
          *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) - 1;
        }
      }
      param_1 = param_1 + 0x14;
    } while (param_1 != iVar2);
  }
  *(byte *)(iVar3 + 0x11) = *(byte *)(iVar3 + 0x11) & 0xc1;
  return;
}


