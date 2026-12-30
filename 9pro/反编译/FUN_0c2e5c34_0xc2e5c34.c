// FUN_0c2e5c34 @ 0xc2e5c34  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e5c34(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  char cVar5;
  
  FUN_0c06b0e8(6,0x2c6e7a49,0x2c6e6851,0x2c6e8893);
  if (param_1 == 0) {
    uVar3 = 0x2c6e8893;
    uVar2 = 0x2c68e557;
LAB_0c2e5c50:
    FUN_0c06b0e8(3,uVar2,0x2c6e6851,uVar3);
  }
  else {
    pcVar4 = *(char **)(param_1 + 0x18);
    if ((*(int *)(param_1 + 0x1c) == 0) || (pcVar4 == (char *)0x0)) {
      FUN_0c06b0e8(3,0x2c6e7a67,0x2c6e6851,0x2c6e8893,*(int *)(param_1 + 0x1c),pcVar4);
      return;
    }
    cVar5 = *pcVar4;
    if (cVar5 == '\r') {
      cVar5 = pcVar4[1];
      if (cVar5 == '\x06') {
        FUN_0c06b0e8(6,0x2c6e7b05,0x2c6e6851,0x2c6e8893);
        FUN_0c2e5ab0();
        return;
      }
      if (cVar5 == '\a') {
        FUN_0c06b0e8(6,0x2c6e7b18,0x2c6e6851,0x2c6e8893);
        FUN_0c2e5b0c(pcVar4 + 8);
        return;
      }
      if (cVar5 == '\0') {
        FUN_0c06b0e8(6,0x2c6e7ab5,0x2c6e6851,0x2c6e8893);
        bVar1 = pcVar4[0xc];
        FUN_0c06b0e8(6,0x2c6e7ac8,0x2c6e6851,0x2c6e86a6,bVar1);
        if (bVar1 < 5) {
          return;
        }
        uVar3 = 0x2c6e86a6;
        uVar2 = _FUN_0c2e5d14;
        goto LAB_0c2e5c50;
      }
      uVar2 = 0x2c6e7b38;
    }
    else {
      uVar2 = 0x2c6e7a92;
    }
    FUN_0c06b0e8(3,uVar2,0x2c6e6851,0x2c6e8893,cVar5);
  }
  return;
}


