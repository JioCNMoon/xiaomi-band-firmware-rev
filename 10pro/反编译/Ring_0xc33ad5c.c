// Ring @ 0xc33ad5c  (thumb)

void Ring(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 != 0) {
    bVar3 = *(char *)(iVar2 + 8) == '\x04';
    if (bVar3) {
      iVar1 = (**(code **)(iRam20106e3c + 0xb4))(0xd);
    }
    else {
      iVar1 = (**(code **)(iRam20106e3c + 0xb4))(0xe);
    }
    uRam20106e38 = bVar3;
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb66790,0x2cd06414,iVar1,param_4);
    }
    FUN_0c130d20(3,0x2cb667b8,0x2cd062e4,*(undefined1 *)(iVar2 + 8),param_4);
  }
  return;
}


