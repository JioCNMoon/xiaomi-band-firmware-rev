// FUN_0c3e78fa @ 0xc3e78fa  (thumb)

void FUN_0c3e78fa(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c3e7720(param_1,1);
  if (*(short *)(*(int *)(iVar1 + 0x24) + 0x34) == -1) {
    uStack_14 = 0;
  }
  else {
    pcVar2 = (char *)FUN_0c1d8e28();
    cVar3 = *pcVar2 + -0x30;
    if (pcVar2[1] != '\0') {
      cVar3 = pcVar2[1] + -0x30 + cVar3 * '\n';
    }
    uStack_14 = CONCAT13(cVar3,*(undefined3 *)(iVar1 + 0x2c));
  }
  FUN_0c3e46cc(param_1,&uStack_14);
  return;
}


