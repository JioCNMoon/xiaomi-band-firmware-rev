// FUN_0c614aa4 @ 0xc614aa4  (thumb)

void FUN_0c614aa4(undefined4 param_1,int param_2)

{
  int iVar1;
  
  switch(*(undefined1 *)(param_2 + 4)) {
  case 4:
    FUN_0c61d638();
    FUN_0c6188c8(param_1,param_2,*(byte *)(param_2 + 7) + 0x11);
    return;
  case 5:
    FUN_0c61dc04();
    return;
  case 6:
    FUN_0c6188c8(param_1,param_2,(*(byte *)(param_2 + 6) + 4) * 4);
    return;
  case 7:
    if (*(ushort *)(param_2 + 6) == 0) {
      iVar1 = 0x10;
    }
    else {
      iVar1 = (uint)*(ushort *)(param_2 + 6) * 0x10 + 0x18;
    }
    FUN_0c6188c8(param_1,param_2,*(int *)(param_2 + 8) + iVar1);
    break;
  case 8:
    FUN_0c61d070();
    return;
  case 9:
    if (*(int *)(param_2 + 8) != param_2 + 0x10) {
      FUN_0c614630(param_2);
    }
    FUN_0c6188c8(param_1,param_2,0x20);
    return;
  case 10:
    FUN_0c61482c();
    return;
  case 0x14:
    FUN_0c6188c8(param_1,param_2,*(int *)(param_2 + 0xc) + 0x11);
    return;
  case 0x26:
    FUN_0c6188c8(param_1,param_2,(*(byte *)(param_2 + 6) + 1) * 0x10);
    return;
  }
  return;
}


