// FUN_0c3c7a88 @ 0xc3c7a88  (thumb)

void FUN_0c3c7a88(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 4);
  if (iVar3 == 0) {
    uVar4 = 0xffffffff;
    uVar2 = 0;
  }
  else {
    cVar1 = *(char *)(iVar3 + 0x14);
    if (cVar1 == '\0') {
      uVar4 = 0;
      uVar2 = uRam200ca364;
    }
    else {
      uVar4 = 0;
      uVar2 = cVar1 == '\x01';
    }
  }
  FUN_0c468abe(*(undefined4 *)(*(int *)(param_1 + 0xc) + 8),0,&UNK_0c446bcb,
               *(undefined4 *)(param_1 + 0x10),uVar4,uVar2,*(undefined4 *)(param_1 + 0x14));
  return;
}


