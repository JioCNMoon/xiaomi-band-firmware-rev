// FUN_0c5d6c28 @ 0xc5d6c28  (thumb)

void FUN_0c5d6c28(int param_1)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  byte bVar4;
  
  pcVar2 = *(char **)(param_1 + 0x18);
  if (((pcVar2 != (char *)0x0) && (*(int *)(param_1 + 0x1c) != 0)) && (*pcVar2 == '\0')) {
    bVar4 = pcVar2[4] & 2;
    if ((pcVar2[4] & 2U) == 0) {
      FUN_0c130d20(6,0x2cbf5fe8,0x2cbf5f50,0x2cd41ef0);
      FUN_0c981584(0x520001,bVar4,bVar4);
      return;
    }
    FUN_0c981584(0x520001,1);
    uVar3 = *(uint *)(pcVar2 + 8);
    if ((int)(uVar3 << 0x14) < 0) {
      FUN_0c130d20(6,0x2cbf5f94,0x2cbf5f50,0x2cd41ef0);
    }
    else {
      uVar1 = FUN_0c9f67dc();
      if ((uVar1 & uVar3) == 0) {
        (*pcRam200eb67c)(0x52,1);
        return;
      }
      FUN_0c130d20(6,0x2cbf5fb0,0x2cbf5f50,0x2cd41ef0);
    }
    FUN_0c130d20(6,0x2cbf5fcc,0x2cbf5f50,0x2cd41ef0);
    (*pcRam200eb67c)(0x52,0);
  }
  return;
}


