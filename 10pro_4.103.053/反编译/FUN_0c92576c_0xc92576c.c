// FUN_0c92576c @ 0xc92576c  (thumb)

void FUN_0c92576c(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  bVar1 = *param_2;
  if (bVar1 - 5 < 2) {
    iVar2 = FUN_0c925c80();
    iVar3 = *(int *)(param_1 + 0x78);
    iVar4 = *(int *)(iVar2 + 4);
    iVar2 = FUN_0c925c80();
    if (iVar4 != *(int *)(iVar2 + 4)) {
      FUN_0ca4ef40(3,0,0x2cca6e48,0x2ccde280,0x2ce0ace4);
      return;
    }
    iVar2 = bVar1 - 6;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    if (*(int *)(iVar3 + 0x48) == iVar2) {
      FUN_0ca4ef40(6,0,0x2ccde4d8,0x2ccde280,0x2ce0ace4);
      return;
    }
    *(int *)(iVar3 + 0x48) = iVar2;
    FUN_0ca4ef40(6,0,0x2ccde4d8,0x2ccde280,0x2ce0ace4);
    if (*(code **)(iVar3 + 8) == (code *)0x0) {
      FUN_0ca4ef40(4,0,0x2ccde2e8,0x2ccde280,0x2ce0ace4);
    }
    else {
      iVar2 = (**(code **)(iVar3 + 8))(iVar2,iVar4);
      if (iVar2 != 0) {
        FUN_0ca4ef40(4,0,0x2ccde304,0x2ccde280,0x2ce0ace4);
      }
    }
  }
  return;
}


