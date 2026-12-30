// FUN_0c06ea68 @ 0xc06ea68  (thumb)

int FUN_0c06ea68(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  
  switch(param_1) {
  case 0:
    iVar3 = 0x20097d5c;
    break;
  case 1:
    iVar3 = 0x20097da0;
    break;
  default:
    return 0;
  case 3:
    iVar3 = 0x20097de4;
    break;
  case 5:
    iVar3 = 0x20097e28;
    break;
  case 6:
    iVar3 = 0x20097e6c;
  }
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar2 = *(int *)(iVar3 + 0xc);
  *(int *)(iVar3 + 0xc) = iVar2 + 1;
  if (iVar2 == 0) {
    FUN_0c45ba94(iVar3 + 0x10,1);
    *(undefined4 *)(*(int *)(iVar3 + 4) + 8) = 100000;
    iVar2 = FUN_0c06ea0c(iVar3);
    if (iVar2 != 0) {
      iVar3 = 0;
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return iVar3;
}


