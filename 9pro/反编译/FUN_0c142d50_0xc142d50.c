// FUN_0c142d50 @ 0xc142d50  (thumb)

void FUN_0c142d50(char *param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 != (char *)0x0) {
    pcVar1 = param_1;
    for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0xaf0); uVar3 = uVar3 + 1) {
      if ((*pcVar1 == '\x01') && (*(int *)(pcVar1 + 8) != 0)) {
        iVar2 = *(int *)(pcVar1 + 0xc);
        while( true ) {
          iVar2 = iVar2 + -1;
          if (iVar2 < 0) break;
          FUN_0c070790(*(undefined4 *)(*(int *)(pcVar1 + 8) + iVar2 * 4));
          *(undefined4 *)(*(int *)(pcVar1 + 8) + iVar2 * 4) = 0;
        }
        FUN_0c070790();
        pcVar1[8] = '\0';
        pcVar1[9] = '\0';
        pcVar1[10] = '\0';
        pcVar1[0xb] = '\0';
      }
      pcVar1 = pcVar1 + 0x1c;
    }
    FUN_0c070790(*(undefined4 *)(param_1 + 0xaf8));
    param_1[0xaf8] = '\0';
    param_1[0xaf9] = '\0';
    param_1[0xafa] = '\0';
    param_1[0xafb] = '\0';
    FUN_0c070790(param_1);
  }
  return;
}


