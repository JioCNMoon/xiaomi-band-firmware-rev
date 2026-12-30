// FUN_0c463d6c @ 0xc463d6c  (thumb)

void FUN_0c463d6c(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 auStack_2b0 [4];
  char acStack_2ac [256];
  char acStack_1ac [392];
  
  pcVar9 = acStack_2ac;
  pcVar7 = (char *)0x2c77f9be;
  do {
    iVar2 = FUN_0c0667a4(pcVar7,0x3b);
    if (iVar2 == 0) {
      iVar2 = func_0x0c434888(pcVar7);
      pcVar8 = pcVar7 + iVar2;
      pcVar9 = pcVar7;
    }
    else {
      iVar6 = iVar2 - (int)pcVar7;
      if (0xfe < iVar6) {
        iVar6 = 0xff;
      }
      FUN_0c0669c8(acStack_2ac,pcVar7,iVar6 + 1);
      pcVar8 = (char *)(iVar2 + 1);
    }
    iVar2 = FUN_0c064ea8(pcVar9,0x2c65c306);
    if (iVar2 != 0) {
      while( true ) {
        iVar6 = FUN_0c069f94(acStack_1ac,0x181,iVar2);
        if (iVar6 == 0) break;
        iVar6 = FUN_0c06681c(acStack_1ac,0x2c77f9e0);
        cVar1 = acStack_1ac[iVar6];
        if ((cVar1 != '\0') && (cVar1 != '#')) {
          iVar6 = FUN_0c066952(acStack_1ac,0x2c5ea757,auStack_2b0);
          iVar3 = FUN_0c066952(0,0x2c62929c,auStack_2b0);
          if ((iVar6 != 0) && (iVar3 != 0)) {
            iVar4 = func_0x0c434888(iVar6);
            if ((param_2 != 0) || (iVar5 = FUN_0c41d9b8(param_1,iVar6,iVar4 + 1,0), iVar5 < 0)) {
              iVar5 = func_0x0c434888(iVar3);
              miwear_stats_generate_event_key(param_1,iVar6,iVar4 + 1,iVar3,iVar5 + 1,1);
            }
          }
        }
      }
      FUN_0c06a1e0(iVar2);
    }
    pcVar7 = pcVar8;
  } while (*pcVar8 != '\0');
  FUN_0c45d660(param_1);
  return;
}


