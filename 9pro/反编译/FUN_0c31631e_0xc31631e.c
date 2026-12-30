// FUN_0c31631e @ 0xc31631e  (thumb)

void FUN_0c31631e(undefined4 *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  
  if (param_2[10] != '\x01') {
    if (*param_2 != '\0') {
      return;
    }
    iVar1 = write_wdata_citylist(param_1,param_2 + 4);
    if (iVar1 == 0) {
      return;
    }
    *(undefined2 *)(iVar1 + 10) = *(undefined2 *)(param_2 + 2);
    (**(code **)(param_1[1] + 0x10))(*param_1);
    return;
  }
  iVar1 = FUN_0c315f9c(param_2 + 4,0,2);
  iVar2 = FUN_0c310aa0(param_1,iVar1,1);
  if (iVar2 == 0) {
    if (*param_2 != '\0') {
      return;
    }
    iVar2 = FUN_0c31013c(param_1);
    *(undefined1 *)(iVar2 + 0x29) = 0x41;
    *(byte *)(iVar2 + 0x2a) = *(byte *)(iVar2 + 0x2a) | 8;
  }
  else {
    bVar3 = *(byte *)(iVar2 + 0x29);
    if (bVar3 == 2) {
      if (*param_2 == '\0') {
        return;
      }
      FUN_0c313bf4(param_1,0x41b,0x1a);
      FUN_0c313bf4(param_1,0x41c,0x1a);
      return;
    }
    if (bVar3 < 2) {
      return;
    }
    if ((bVar3 != 0x41) && (bVar3 != 0x65)) {
      return;
    }
  }
  if (*param_2 == '\0') {
    bVar3 = *(byte *)(iVar2 + 0x2a);
    if ((bVar3 & 9) == 0) {
      bVar3 = bVar3 | 0x11;
    }
    else {
      bVar3 = bVar3 | 0x10;
    }
    *(byte *)(iVar2 + 0x2a) = bVar3;
    *(undefined2 *)(iVar2 + 8) = *(undefined2 *)(param_2 + 2);
    if (param_2[0xb] == '\0') {
      uVar4 = *(ushort *)(iVar1 + 0x24) & 0xfffb;
    }
    else {
      uVar4 = *(ushort *)(iVar1 + 0x24) | 5;
    }
    *(ushort *)(iVar1 + 0x24) = uVar4;
    FUN_0c3151cc();
  }
  else {
    FUN_0c313cf0();
  }
  return;
}


