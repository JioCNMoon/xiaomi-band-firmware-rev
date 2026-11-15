// install_cb @ 0xc68c250  (FUN_0c3a2658)

byte * install_cb(int param_1,int param_2)

{
  byte *pbVar1;
  char *pcVar2;
  byte *pbVar3;
  char cVar4;
  int iVar5;
  
  pcVar2 = *(char **)(param_1 + 0xc);
  pbVar1 = (byte *)0x0;
LAB_0c68c25a:
  cVar4 = *pcVar2;
  if (cVar4 == 'D') goto LAB_0c68c2aa;
  do {
    switch(cVar4) {
    case 'I':
      if (pbVar1 == (byte *)0x0) {
        return (byte *)0x0;
      }
      *(char **)(param_1 + 0xc) = pcVar2 + 1;
      iVar5 = func_0x0c68c1ec(param_1);
      if (iVar5 == 0) {
        return (byte *)0x0;
      }
      pbVar1 = (byte *)func_0x0c689980(param_1,4,pbVar1,iVar5);
      break;
    default:
      goto LAB_0c68c276;
    case 'M':
      goto code_r0x0c68c2e8;
    case 'S':
      pbVar3 = (byte *)func_0x0c68a124(param_1,1);
      if (pbVar3 != (byte *)0x0) {
        if (*pbVar3 - 0x53 < 2) goto code_r0x0c68c278;
        if (pbVar1 == (byte *)0x0) {
          pcVar2 = *(char **)(param_1 + 0xc);
          pbVar1 = pbVar3;
          goto LAB_0c68c25a;
        }
      }
      return (byte *)0x0;
    case 'T':
      if (pbVar1 != (byte *)0x0) {
        return (byte *)0x0;
      }
      pbVar1 = (byte *)func_0x0c689fac(param_1);
    }
    while( true ) {
      if (pbVar1 == (byte *)0x0) {
        return (byte *)0x0;
      }
      pcVar2 = *(char **)(param_1 + 0xc);
      if (*pcVar2 == 'E') {
        return pbVar1;
      }
      if (param_2 == 0) goto LAB_0c68c25a;
      iVar5 = *(int *)(param_1 + 0x20);
      if (*(int *)(param_1 + 0x24) <= iVar5) {
        return (byte *)0x0;
      }
      *(byte **)(*(int *)(param_1 + 0x1c) + iVar5 * 4) = pbVar1;
      *(int *)(param_1 + 0x20) = iVar5 + 1;
      cVar4 = *pcVar2;
      if (cVar4 != 'D') break;
LAB_0c68c2aa:
      if ((pcVar2[1] & 0xdfU) == 0x54) {
        if (pbVar1 != (byte *)0x0) {
          return (byte *)0x0;
        }
        pbVar1 = (byte *)func_0x0c68a32c(param_1);
      }
      else {
LAB_0c68c276:
        pbVar3 = (byte *)0x0;
code_r0x0c68c278:
        pbVar1 = (byte *)func_0x0c68adf0(param_1,pbVar1,pbVar3);
      }
    }
  } while( true );
code_r0x0c68c2e8:
  pcVar2 = pcVar2 + 1;
  *(char **)(param_1 + 0xc) = pcVar2;
  goto LAB_0c68c25a;
}


