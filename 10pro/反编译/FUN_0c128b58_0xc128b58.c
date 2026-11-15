// FUN_0c128b58 @ 0xc128b58  (FUN_0c3a2658)

int FUN_0c128b58(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = param_2 + -1;
  pcVar2 = (char *)(param_1 + 2);
  do {
    uVar3 = (uint)(byte)pcVar2[-2];
    uVar6 = uVar3 - 0x30;
    if (9 < uVar6) {
      if (uVar3 - 0x61 < 6) {
        uVar6 = uVar3 - 0x57;
      }
      else {
        if (5 < uVar3 - 0x41) {
          return 0;
        }
        uVar6 = uVar3 - 0x37;
      }
    }
    uVar5 = (uint)(byte)pcVar2[-1];
    uVar3 = uVar5 - 0x30;
    if (uVar3 < 10) {
LAB_0c128baa:
      *(char *)(iVar4 + 1) = (char)uVar3 + (char)(uVar6 << 4);
    }
    else {
      if (5 < uVar5 - 0x61) {
        if (5 < uVar5 - 0x41) {
          return 0;
        }
        uVar3 = uVar5 - 0x37;
        goto LAB_0c128baa;
      }
      *(byte *)(iVar4 + 1) = pcVar2[-1] + 0xa9U + (char)(uVar6 << 4);
    }
    if ((char *)(param_1 + 0x11) == pcVar2) {
      if (*(char *)(param_1 + 0x11) != '\0') {
        return 0;
      }
      return param_2;
    }
    iVar4 = iVar4 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 3;
    if (cVar1 != ':') {
      return 0;
    }
  } while( true );
}


