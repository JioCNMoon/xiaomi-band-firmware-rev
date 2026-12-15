// FUN_0cb69184 @ 0xcb69184  (thumb)

void FUN_0cb69184(undefined4 param_1,char *param_2)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  if (*param_2 == '\0') {
    return;
  }
  pcVar5 = param_2 + (uint)(byte)(*param_2 - 1) * 0x10 + 0xc;
  do {
    while( true ) {
      cVar2 = pcVar5[-4];
      uVar1 = *(ushort *)(pcVar5 + 4);
      uVar4 = FUN_0cb5fba0(*piRam2014f51c + 8);
      if (0x80 < uVar4) break;
      iVar3 = FUN_0cb6a16c(pcVar5 + -10,0,0x42);
      *(char *)(iVar3 + 0x4f) = cVar2;
      pcVar6 = pcVar5 + -0x10;
      FUN_0cb69eb8(1,iVar3,pcVar5,0,0,0);
      *(ushort *)(iVar3 + 0x4c) = uVar1 | 0x8000;
      pcVar5 = pcVar6;
      if (pcVar6 == param_2 + -4) {
        return;
      }
    }
    pcVar6 = pcVar5 + -0x10;
    FUN_0cb5f1e4(0x2cd1f2f0,pcVar5[-5],pcVar5[-6],pcVar5[-7],pcVar5[-8],pcVar5[-9],pcVar5[-10],0);
    pcVar5 = pcVar6;
  } while (pcVar6 != param_2 + -4);
  return;
}


