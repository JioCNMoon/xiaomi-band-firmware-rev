// FUN_0c0bec34 @ 0xc0bec34  (thumb)

void FUN_0c0bec34(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  
  FUN_0c07c548(param_1,0);
  iVar1 = FUN_0c0bb6f0();
  uVar2 = FUN_0c0ada48();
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
            goto LAB_0c0becc6;
          }
          pcVar3 = (char *)(iVar1 + (uVar5 - 1));
          iVar1 = 0;
          pcVar6 = param_2 + -1;
          iVar4 = uVar2 - uVar5;
          goto LAB_0c0bec9e;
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
LAB_0c0beca8:
  *param_2 = 0;
  return;
  while( true ) {
    if (iVar1 == param_3 + -1) {
      FUN_0c0a9fa0(2,0x2cb3a1f4,0xea,0x2cce6b74,0x2cb39ecc);
      param_2[iVar1] = 0;
      return;
    }
    iVar1 = iVar1 + 1;
    pcVar6 = pcVar6 + 1;
    *pcVar6 = *pcVar3;
    if (iVar1 == iVar4) break;
LAB_0c0bec9e:
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 == '\n') goto LAB_0c0beca6;
  }
  goto LAB_0c0becd0;
LAB_0c0beca6:
  param_2 = param_2 + iVar1;
  goto LAB_0c0beca8;
  while( true ) {
    iVar1 = iVar1 + 1;
    pcVar6 = pcVar6 + 1;
    *pcVar6 = *pcVar3;
    if (iVar1 == iVar4) break;
LAB_0c0becc6:
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 == '\n') goto LAB_0c0beca6;
  }
LAB_0c0becd0:
  param_2[iVar4] = 0;
  return;
}


