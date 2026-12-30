// FUN_0c46fd8c @ 0xc46fd8c  (thumb)

void FUN_0c46fd8c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*param_1 == 0x18) {
    iVar1 = FUN_0c31ae94(0x2cb9f520,0);
    iVar2 = FUN_0c31ae94(0x2cb9f534,0);
    iVar4 = iVar1;
    if (iVar1 != 0) {
      iVar4 = 1;
    }
    iVar3 = iVar2;
    if (iVar2 != 0) {
      iVar3 = 1;
    }
    FUN_0c130d20(6,0x2cb9f548,0x2cb60da8,0x2cd2221c,iVar4,iVar3);
    if (iVar1 == 0) {
      if (iVar2 != 0) {
        FUN_0c472c00();
        FUN_0c31ae44(0x2cb9f534,0);
      }
    }
    else {
      func_0x0c4c7ed0(&UNK_0c52fe1d,800,0);
    }
  }
  FUN_0c98151c(uRam20111000);
  uRam20111000 = 0;
  return;
}


