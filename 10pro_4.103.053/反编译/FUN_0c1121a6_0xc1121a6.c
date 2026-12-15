// FUN_0c1121a6 @ 0xc1121a6  (thumb)

uint FUN_0c1121a6(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    FUN_0c0ed328(0,0x200c9b73,0x200c9b93,param_1,param_4);
    func_0x0c113ba4(0x200c9b93,0xc81,0x200c9944);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  FUN_0c111900();
  iVar2 = param_1 * 0x2c;
  if (*(char *)(iVar2 + 0x20121a0c) != '\0') {
    uVar4 = param_2 & 1;
    if (uVar4 != 0) {
      uVar4 = 0;
      pcVar3 = *(char **)(iVar2 + 0x20121a2c);
      while (pcVar3 != (char *)0x0) {
        cVar1 = *pcVar3;
        pcVar3 = *(char **)(pcVar3 + 0x1c);
        if (cVar1 == '\x01') {
          uVar4 = uVar4 + 1;
        }
      }
    }
    if ((int)(param_2 << 0x1e) < 0) {
      pcVar3 = *(char **)(iVar2 + 0x20121a2c);
      iVar2 = 0;
      while (pcVar3 != (char *)0x0) {
        cVar1 = *pcVar3;
        pcVar3 = *(char **)(pcVar3 + 0x1c);
        if (cVar1 == '\x02') {
          iVar2 = iVar2 + 1;
        }
      }
      uVar4 = uVar4 + iVar2;
    }
    FUN_0c111924();
    return uVar4;
  }
  FUN_0c0ed328(0,0x200c9b73,0x200c9b93,param_1,param_4);
  func_0x0c113ba4(0x200c9b93,0xc87,0x200c9944);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


