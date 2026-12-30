// FUN_0c672c28 @ 0xc672c28  (thumb)

void FUN_0c672c28(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  
  iVar2 = *(int *)(param_2 + 4);
  FUN_0c66e950(0x20128864);
  if (cRam2012885c == '\x02') {
    if (*(ushort *)(iVar2 + 2) < 0xb) {
      FUN_0c671b28(2);
      FUN_0c6608d8(iVar2);
      return;
    }
    iVar1 = *(ushort *)(iVar2 + 4) + 8;
    if (*(char *)(iVar1 + iVar2 + (uint)*(byte *)(iVar2 + iVar1)) == '\0') {
      *(ushort *)(iVar2 + 4) = *(ushort *)(iVar2 + 4) + 1;
      *(ushort *)(iVar2 + 2) = *(ushort *)(iVar2 + 2) - 1;
      if (cRam2012885e == '\x01') {
        FUN_0c672ac4(0x20128848,iVar2);
      }
      else if (cRam2012885e == '\x02') {
        FUN_0c672b94(0x20128848,iVar2);
      }
      else if (cRam2012885e == '\0') {
        FUN_0c6728dc(0x20128848,iVar2);
      }
      else {
        FUN_0c6608d8(iVar2);
      }
    }
    else {
      FUN_0c6608d8(iVar2);
      FUN_0c671b28(2);
    }
  }
  else {
    uStack_1c = *(undefined4 *)(param_2 + 4);
    auStack_20[0] = *param_2;
    cRam2012885c = '\x01';
    (*pcRam20128a0c)(99,auStack_20);
  }
  return;
}


