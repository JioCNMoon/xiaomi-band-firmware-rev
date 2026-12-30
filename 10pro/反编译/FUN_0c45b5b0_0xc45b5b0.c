// FUN_0c45b5b0 @ 0xc45b5b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c45b5b0(int param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  char *pcVar4;
  
  iVar2 = FUN_0c459b60();
  if ((iVar2 == 1) && (0 < *(int *)(param_1 + 0x1c))) {
    pcVar4 = *(char **)(param_1 + 0x18);
    pbVar3 = (byte *)FUN_0c459990();
    FUN_0c130d20(3,0x2cb9afdc,0x2cb9886c,0x2cd208f0,*pcVar4,((uint)(byte)pcVar4[4] << 0x1e) >> 0x1f,
                 pcVar4[4] & 1);
    if (*pcVar4 == '\0') {
      bRam200d0ff4 = pcVar4[4] & 1;
      bRam20110924 = (byte)(((uint)(byte)pcVar4[4] << 0x1e) >> 0x1f);
      func_0x0c4c8980(pbVar3,0,0x90);
      bVar1 = pcVar4[4];
      if ((bVar1 & 1) == 0) {
        *pbVar3 = 1;
        FUN_0c4033fc(0x150000);
        FUN_0c45b534(bVar1 & 1);
      }
      else {
        FUN_0c45d7bc();
        bVar1 = pcVar4[4];
        if (((bVar1 & 2) == 0) && (iVar2 = FUN_0c3fe560(), iVar2 != 2)) {
          *pbVar3 = bVar1 & 2;
        }
        else {
          *pbVar3 = 5;
          func_0x0c4c7ed0(_FUN_0c45b68c,10000,0);
        }
      }
      FUN_0c45d76c(0);
      return;
    }
  }
  return;
}


