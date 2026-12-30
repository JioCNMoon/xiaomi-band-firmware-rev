// FUN_0c30c9ca @ 0xc30c9ca  (thumb)

int FUN_0c30c9ca(int param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  
  if (*(int *)(param_1 + 0x114) == 0) {
    if (*(int *)(param_1 + 0x128) != 0) {
      for (uVar3 = 0;
          (uVar3 < *(uint *)(param_1 + 0x118) &&
          (iVar1 = *(int *)(*(int *)(param_1 + 0x128) + uVar3 * 4), -1 < iVar1)); uVar3 = uVar3 + 1)
      {
        if ((*(int *)(param_1 + 0xf4) <= iVar1) &&
           ((iVar1 <= *(int *)(param_1 + 0xf8) && (iVar1 = FUN_0c307ac8(param_1), iVar1 != 0)))) {
          bVar2 = *(byte *)(iVar1 + 2);
          bVar4 = (bVar2 & 0xf0) == 0x30;
          if (bVar4) {
            bVar2 = bVar2 & 0xf | 0x70;
          }
          if (bVar4) {
            *(byte *)(iVar1 + 2) = bVar2;
          }
        }
      }
    }
  }
  else if (*(int *)(param_1 + 0x10c) != 0x10) {
    FUN_0c30c750();
  }
  iVar1 = *(int *)(param_1 + 0x110);
  *(int *)(param_1 + 0xd70) =
       *(int *)(param_1 + 0xd70) - *(int *)(param_1 + 0xc) * *(int *)(param_1 + 0x118);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x118);
  return iVar1;
}


