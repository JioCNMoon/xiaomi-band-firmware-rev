// FUN_0c555b94 @ 0xc555b94  (thumb)

undefined1 FUN_0c555b94(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  char acStack_90 [128];
  
  func_0x0c4c8980(acStack_90,0,0x80);
  FUN_0c12a8bc(acStack_90,0x80,0x2cb43480,0x2cbd45fc,param_1,0x2cbd498c);
  pcVar3 = acStack_90;
  while (acStack_90[0] != '\0') {
    while (acStack_90[0] == ' ') {
      *pcVar3 = '_';
      pcVar3 = pcVar3 + 1;
      acStack_90[0] = *pcVar3;
      if (acStack_90[0] == '\0') goto LAB_0c555bcc;
    }
    pcVar3 = pcVar3 + 1;
    acStack_90[0] = *pcVar3;
  }
LAB_0c555bcc:
  uVar5 = 0;
  iVar4 = 0;
  while( true ) {
    uVar2 = FUN_0c557a70();
    if (uVar2 <= uVar5) {
      return 0;
    }
    iVar1 = FUN_0c557a5c();
    iVar1 = FUN_0c130c48(iVar1 + iVar4 + 4,acStack_90,0x40);
    if (iVar1 == 0) break;
    uVar5 = uVar5 + 1;
    iVar4 = iVar4 + 0xa0;
  }
  iVar1 = FUN_0c557a5c();
  return *(undefined1 *)(iVar1 + iVar4 + 0x98);
}


