// FUN_0c453970 @ 0xc453970  (thumb)

void FUN_0c453970(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  
  FUN_0c130d20(6,0x2cb8b664,0x2cb999d0,0x2cd1fec0,param_4);
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0c130d20(4,0x2cb8b68c,0x2cb999d0,0x2cd1fec0,param_4);
    return;
  }
  pcVar2 = *(char **)(param_1 + 0x18);
  if (*pcVar2 == '\x02') {
    switch(pcVar2[1]) {
    case '\x1d':
      FUN_0c130d20(6,0x2cb99ed8,0x2cb999d0,0x2cd1fec0,param_4);
      FUN_0c453088();
      return;
    case '\x1e':
      FUN_0c130d20(6,0x2cb99f10,0x2cb999d0,0x2cd1fec0,param_4);
      FUN_0c453528(pcVar2 + 0x10);
      iVar1 = FUN_0c44c12c();
      if (iVar1 != 0) {
        FUN_0c44c1cc(0);
        return;
      }
      break;
    case '\x1f':
      FUN_0c130d20(6,0x2cb99e70,0x2cb999d0,0x2cd1fec0,param_4);
      FUN_0c453038();
      return;
    case ')':
      FUN_0c130d20(6,0x2cb99ea4,0x2cb999d0,0x2cd1fec0,param_4);
      FUN_0c4538f0(pcVar2[0x10]);
      return;
    }
  }
  else {
    FUN_0c130d20(3,0x2cb87abc,0x2cb999d0,0x2cd1fec0,param_4);
  }
  return;
}


