// FUN_0cb114e8 @ 0xcb114e8  (thumb)

void FUN_0cb114e8(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 != 0) {
    iVar3 = (int)cRam2ce47c6a;
    uVar2 = (uint)*(byte *)(param_1 + 5);
    uVar4 = param_2;
    FUN_0c561638(2,0x2cd111e8,0x2cd11840,iVar3,0x2cd111e8,uVar2,param_2);
    uVar1 = (uint)*(byte *)(param_1 + 5);
    if (uVar1 == 0) {
      if (param_2 == 1) {
        *(char *)(param_1 + 5) = (char)param_2;
        uVar1 = param_2;
      }
    }
    else if (((uVar1 == 2) &&
             (*(char *)(param_1 + 5) = (char)param_2, uVar1 = param_2, param_2 != 2)) &&
            (*(char *)(*(int *)(param_1 + 0x370) + 0xae) == '\0')) {
      FUN_0c561638(2,0x2cd111e8,0x2cd11854,iVar3,0x2cd111e8,uVar2,uVar4);
      FUN_0cb1118c(param_1,param_1);
      uVar1 = (uint)*(byte *)(param_1 + 5);
    }
    FUN_0c561638(2,0x2cd111e8,0x2cd11860,iVar3,0x2cd111e8,uVar1,uVar4);
    return;
  }
  return;
}


