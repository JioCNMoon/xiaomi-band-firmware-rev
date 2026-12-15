// FUN_0c18c18c @ 0xc18c18c  (thumb)

void FUN_0c18c18c(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  
  FUN_0c143f28(param_1,0);
  iVar1 = FUN_0c188b00();
  uVar2 = FUN_0c17a228();
  if (uVar2 != 0) {
    iVar4 = 0;
    uVar5 = 0;
    pcVar6 = (char *)(iVar1 + -1);
    do {
      if (*(int *)(param_1 + 0x38) == iVar4) {
        if (uVar5 < uVar2) {
          if (param_3 == 0) {
            pcVar3 = (char *)((uVar5 - 1) + iVar1);
            pcVar6 = param_2 + -1;
            iVar4 = uVar2 - uVar5;
            iVar1 = 0;
            goto LAB_0c18c21e;
          }
          pcVar3 = (char *)(iVar1 + (uVar5 - 1));
          iVar1 = 0;
          pcVar6 = param_2 + -1;
          iVar4 = uVar2 - uVar5;
          goto LAB_0c18c1f6;
        }
        break;
      }
      pcVar6 = pcVar6 + 1;
      uVar5 = uVar5 + 1;
      if (*pcVar6 == '\n') {
        iVar4 = iVar4 + 1;
      }
    } while (uVar2 != uVar5);
  }
LAB_0c18c200:
  *param_2 = 0;
  return;
  while( true ) {
    if (iVar1 == param_3 + -1) {
      FUN_0c175ce8(2,0x2cbe157c,0xea,0x2cd87b28,0x2cbe1258);
      param_2[iVar1] = 0;
      return;
    }
    iVar1 = iVar1 + 1;
    pcVar6 = pcVar6 + 1;
    *pcVar6 = *pcVar3;
    if (iVar1 == iVar4) break;
LAB_0c18c1f6:
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 == '\n') goto LAB_0c18c1fe;
  }
  goto LAB_0c18c228;
LAB_0c18c1fe:
  param_2 = param_2 + iVar1;
  goto LAB_0c18c200;
  while( true ) {
    iVar1 = iVar1 + 1;
    pcVar6 = pcVar6 + 1;
    *pcVar6 = *pcVar3;
    if (iVar1 == iVar4) break;
LAB_0c18c21e:
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 == '\n') goto LAB_0c18c1fe;
  }
LAB_0c18c228:
  param_2[iVar4] = 0;
  return;
}


