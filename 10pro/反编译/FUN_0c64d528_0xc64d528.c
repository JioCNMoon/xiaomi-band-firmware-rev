// FUN_0c64d528 @ 0xc64d528  (thumb)

void FUN_0c64d528(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    FUN_0c130d20(3,0x2cc14e40,0x2cb9da58,0x2cd4ae08,param_2);
    return;
  }
  iVar2 = iRam200df4f0;
  if (iRam200df4f0 != 0x200df4ec) {
    do {
      iVar1 = *(int *)(iVar2 + 0x30);
      if (param_1 == *(int *)(iVar1 + 0xc)) {
        if (*(code **)(iVar1 + 0x70) != (code *)0x0) {
          (**(code **)(iVar1 + 0x70))(iVar1,iVar1 + 0x18);
        }
        return;
      }
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != 0x200df4ec);
  }
  FUN_0c130d20(3,0x2cc14e5c,0x2cb9da58,0x2cd4adf8,param_1);
  return;
}


