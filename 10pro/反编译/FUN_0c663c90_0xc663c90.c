// FUN_0c663c90 @ 0xc663c90  (thumb)

void FUN_0c663c90(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  undefined1 auStack_18 [2];
  ushort uStack_16;
  undefined1 uStack_14;
  
  iVar4 = *(int *)(param_1 + 8);
  iVar1 = FUN_0c66c604(*(undefined1 *)(iVar4 + 0x18),*(undefined1 *)(param_1 + 0xd));
  auStack_18[0] = (undefined1)iVar1;
  if (iVar1 != 0) {
    uStack_14 = *(undefined1 *)(param_1 + 0xd);
    puVar3 = (undefined4 *)0x20127fbc;
    uStack_16 = *(byte *)(iVar4 + 0x18) | 0x400;
    do {
      puVar3 = puVar3 + 1;
      if ((code *)*puVar3 != (code *)0x0) {
        (*(code *)*puVar3)(3,auStack_18);
      }
    } while (puVar3 != (undefined4 *)0x20127fc8);
    return;
  }
  cVar2 = *(char *)(iVar4 + 0x19);
  if (*(char *)(param_1 + 0xd) == '\x01') {
    if (cVar2 != '\x02') {
      *(undefined1 *)(iVar4 + 0x19) = 0x10;
      return;
    }
  }
  else {
    bVar5 = cVar2 != '\x02';
    if (bVar5) {
      cVar2 = '\x01';
    }
    if (bVar5) {
      *(char *)(iVar4 + 0x19) = cVar2;
    }
  }
  if (*(char *)(iVar4 + 0x10) != '\x02') {
    return;
  }
  *(undefined1 *)(iVar4 + 0x10) = 3;
  FUN_0c66ce74(*(undefined1 *)(iVar4 + 0x11));
  return;
}


