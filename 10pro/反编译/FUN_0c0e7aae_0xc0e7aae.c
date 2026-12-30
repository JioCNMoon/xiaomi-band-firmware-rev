// FUN_0c0e7aae @ 0xc0e7aae  (thumb)

void FUN_0c0e7aae(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0c124180(0x2cb24c10,0x1f7,param_1);
  iVar2 = 0;
  iVar1 = 0x200eeb50;
  do {
    func_0x0c4c8980(iVar1,0,0x78);
    FUN_0c130ab8(iVar1,0x2cbae980,0x20);
    *(char *)(iVar1 + 0x24) = (char)iVar2;
    iVar2 = iVar2 + 1;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    iVar1 = iVar1 + 0x78;
  } while (iVar2 != 4);
  iVar2 = 0;
  iVar1 = 0x200eed30;
  do {
    func_0x0c4c8980(iVar1,0,0x78);
    FUN_0c130ab8(iVar1,0x2cbae980,0x20);
    *(char *)(iVar1 + 0x24) = (char)iVar2;
    iVar2 = iVar2 + 1;
    *(undefined4 *)(iVar1 + 0x20) = 1;
    iVar1 = iVar1 + 0x78;
  } while (iVar2 != 4);
  return;
}


