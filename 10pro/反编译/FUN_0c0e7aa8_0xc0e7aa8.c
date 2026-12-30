// FUN_0c0e7aa8 @ 0xc0e7aa8  (thumb)

undefined4 FUN_0c0e7aa8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    return *(undefined4 *)(param_1 + 0x28);
  }
  FUN_0c124180(0x2cb24c10,0x1f7,0);
  iVar3 = 0;
  iVar2 = 0x200eeb50;
  do {
    func_0x0c4c8980(iVar2,0,0x78);
    FUN_0c130ab8(iVar2,0x2cbae980,0x20);
    *(char *)(iVar2 + 0x24) = (char)iVar3;
    iVar3 = iVar3 + 1;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    iVar2 = iVar2 + 0x78;
  } while (iVar3 != 4);
  iVar3 = 0;
  iVar2 = 0x200eed30;
  do {
    func_0x0c4c8980(iVar2,0,0x78);
    uVar1 = FUN_0c130ab8(iVar2,0x2cbae980,0x20);
    *(char *)(iVar2 + 0x24) = (char)iVar3;
    iVar3 = iVar3 + 1;
    *(undefined4 *)(iVar2 + 0x20) = 1;
    iVar2 = iVar2 + 0x78;
  } while (iVar3 != 4);
  return uVar1;
}


