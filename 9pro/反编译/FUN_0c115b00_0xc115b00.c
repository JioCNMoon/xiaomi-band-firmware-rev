// FUN_0c115b00 @ 0xc115b00  (thumb)

void FUN_0c115b00(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  undefined1 auStack_18 [2];
  ushort uStack_16;
  char cStack_14;
  
  iVar3 = *(int *)(param_1 + 8);
  iVar1 = FUN_0c11cfd0(*(undefined1 *)(iVar3 + 0x18),*(undefined1 *)(param_1 + 0xd));
  cStack_14 = *(char *)(param_1 + 0xd);
  auStack_18[0] = (undefined1)iVar1;
  if (iVar1 == 0) {
    cVar2 = *(char *)(iVar3 + 0x19);
    if (cStack_14 == '\x01') {
      if (cVar2 != '\x02') {
        *(undefined1 *)(iVar3 + 0x19) = 0x10;
        return;
      }
    }
    else {
      bVar4 = cVar2 != '\x02';
      if (bVar4) {
        cVar2 = '\x01';
      }
      if (bVar4) {
        *(char *)(iVar3 + 0x19) = cVar2;
      }
    }
    if (*(char *)(iVar3 + 0x10) == '\x02') {
      *(undefined1 *)(iVar3 + 0x10) = 3;
      FUN_0c4760aa(*(undefined1 *)(iVar3 + 0x11));
    }
  }
  else {
    uStack_16 = *(byte *)(iVar3 + 0x18) | 0x400;
    get_watchface_slot_app_widget_index(3,auStack_18);
  }
  return;
}


