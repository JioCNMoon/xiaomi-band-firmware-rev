// FUN_0c31bdcc @ 0xc31bdcc  (thumb)

void FUN_0c31bdcc(int param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  
  iVar4 = *(int *)(param_1 + 0x80);
  if (*(int *)(iVar4 + 0x1c) != 0) {
    return;
  }
  puVar5 = (undefined1 *)(iVar4 + 0x20);
  if ((param_2 != (char *)0x0) && (cVar2 = *param_2, cVar2 != '\0')) {
    pcVar1 = (char *)(iVar4 + 0x1f);
    iVar3 = 0;
    do {
      pcVar1 = pcVar1 + 1;
      *pcVar1 = cVar2;
      param_2 = param_2 + 1;
      cVar2 = *param_2;
      iVar3 = iVar3 + 1;
      if (cVar2 == '\0') {
        puVar5 = puVar5 + iVar3;
        goto LAB_0c31be02;
      }
    } while (iVar3 != 0x3f);
    puVar5 = (undefined1 *)(iVar4 + 0x5f);
  }
LAB_0c31be02:
  *puVar5 = 0;
  *(uint *)(iVar4 + 0x1c) = *(uint *)(iVar4 + 0x1c) | 1;
  return;
}


