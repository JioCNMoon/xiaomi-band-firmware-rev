// FUN_0c0b93b4 @ 0xc0b93b4  (thumb)

void FUN_0c0b93b4(int param_1,undefined1 *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    *param_2 = 0;
    return;
  }
  uVar2 = FUN_0c0ada48();
  if (uVar2 != 0) {
    iVar4 = 0;
    uVar6 = 0;
    do {
      if (*(int *)(param_1 + 0x4c) == iVar4) {
        if (uVar6 < uVar2) {
          if (param_3 == 0) {
            pcVar5 = param_2 + -1;
            iVar3 = uVar2 - uVar6;
            iVar4 = 0;
            goto LAB_0c0b9430;
          }
          pcVar5 = param_2 + -1;
          iVar4 = 0;
          iVar3 = uVar2 - uVar6;
          goto LAB_0c0b940a;
        }
        break;
      }
      pcVar5 = (char *)(*(int *)(param_1 + 0x40) + uVar6);
      uVar6 = uVar6 + 1;
      if (*pcVar5 == '\n') {
        iVar4 = iVar4 + 1;
      }
    } while (uVar2 != uVar6);
  }
  goto LAB_0c0b9416;
  while( true ) {
    if (iVar4 == param_3 + -1) {
      FUN_0c0a9fa0(2,0x2cb39e88,0x18b,0x2cce6164,0x2cb39ecc);
      param_2 = param_2 + iVar4;
      goto LAB_0c0b9416;
    }
    iVar4 = iVar4 + 1;
    pcVar5 = pcVar5 + 1;
    *pcVar5 = cVar1;
    if (iVar4 == iVar3) break;
LAB_0c0b940a:
    cVar1 = *(char *)(*(int *)(param_1 + 0x40) + uVar6 + iVar4);
    if (cVar1 == '\n') goto LAB_0c0b9414;
  }
  goto LAB_0c0b9444;
LAB_0c0b9414:
  param_2 = param_2 + iVar4;
  goto LAB_0c0b9416;
  while( true ) {
    iVar4 = iVar4 + 1;
    pcVar5 = pcVar5 + 1;
    *pcVar5 = cVar1;
    if (iVar4 == iVar3) break;
LAB_0c0b9430:
    cVar1 = *(char *)(*(int *)(param_1 + 0x40) + uVar6 + iVar4);
    if (cVar1 == '\n') goto LAB_0c0b9414;
  }
LAB_0c0b9444:
  param_2 = param_2 + iVar3;
LAB_0c0b9416:
  *param_2 = 0;
  return;
}


