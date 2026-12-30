// FUN_0c0e59ec @ 0xc0e59ec  (thumb)

undefined4 FUN_0c0e59ec(undefined4 *param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  uint uStack_ac;
  char acStack_a8 [132];
  
  if (param_1 != (undefined4 *)0x0) goto LAB_0c0e5a06;
  uVar3 = 0x111;
  while( true ) {
    param_1 = (undefined4 *)FUN_0c064b8a(0x2c63f379,uVar3,0);
LAB_0c0e5a06:
    if (*(char *)(param_1 + 1) == '\x01') break;
    uVar3 = 0x112;
  }
  uVar3 = *param_1;
  iVar2 = 1;
  pcVar4 = acStack_a8;
  while (iVar1 = FUN_0c2ff458(uVar3,&uStack_ac,1), iVar1 == 1) {
    pcVar5 = pcVar4 + 1;
    *pcVar4 = (char)uStack_ac;
    if (((char)uStack_ac == '\n') || (iVar2 = iVar2 + 1, pcVar4 = pcVar5, iVar2 == 0x80))
    goto LAB_0c0e5a38;
  }
  if (iVar1 != 0) {
    return 4;
  }
  pcVar5 = pcVar4;
  if (iVar2 == 1) {
    return 1;
  }
LAB_0c0e5a38:
  *pcVar5 = '\0';
  iVar2 = CURL_SSLVERSION_TLSv1_2(acStack_a8,0x2c640331,param_3,&uStack_ac);
  if (iVar2 == 2) {
    *param_2 = (char)uStack_ac;
    if ((uStack_ac & 0xef) == 1) {
      iVar2 = CURL_SSLVERSION_TLSv1_2
                        (acStack_a8,0x2c64033b,param_3,&uStack_ac,param_2 + 4,param_2 + 8,
                         param_2 + 0xc);
      bVar6 = iVar2 == 5;
    }
    else {
      if ((uStack_ac & 0xef) != 2) {
        return 2;
      }
      iVar2 = CURL_SSLVERSION_TLSv1_2(acStack_a8,0x2c640352,param_3,&uStack_ac,param_2 + 4);
      bVar6 = iVar2 == 3;
    }
    if (bVar6) {
      return 0;
    }
  }
  return 5;
}


