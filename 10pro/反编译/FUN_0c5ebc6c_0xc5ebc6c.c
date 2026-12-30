// FUN_0c5ebc6c @ 0xc5ebc6c  (thumb)

void FUN_0c5ebc6c(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  char acStack_888 [8];
  undefined1 auStack_880 [8];
  char cStack_878;
  undefined1 auStack_450 [8];
  undefined2 uStack_448;
  undefined1 uStack_446;
  undefined2 uStack_444;
  undefined1 uStack_442;
  
  if (iRam2012456c == 0) {
    FUN_0c130d20(3,0x2cbfa2bc,0x2cbfa23c,0x2cd43b48);
    return;
  }
  readjust_scroll(acStack_888,7);
  cStack_878 = acStack_888[0] == '\x01';
  auStack_880[0] = 1;
  PRESS_LOCK(*(undefined4 *)(iRam2012456c + 8),auStack_880);
  cVar5 = cStack_878;
  if (cStack_878 != '\0') {
    cVar5 = '\x01';
  }
  *(char *)(iRam2012456c + 0x2c) = cVar5;
  auStack_450[0] = 3;
  uStack_448 = FUN_0c9ae6a8();
  uStack_446 = 0;
  uStack_444 = 0;
  uStack_442 = FUN_0c9ae690();
  PRESS_LOCK(*(undefined4 *)(iRam2012456c + 8),auStack_450);
  iVar3 = iRam2012456c;
  uVar2 = FUN_0c981450(10,&UNK_0c6abc31,*(undefined4 *)(iRam2012456c + 8),0);
  iVar1 = iRam2012456c;
  *(undefined4 *)(iVar3 + 0x14) = uVar2;
  uVar2 = FUN_0c981450(9,&UNK_0c6abbdd,*(undefined4 *)(iVar1 + 8),0);
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  iVar3 = iRam2012456c;
  uVar2 = SCCWARC(3,&UNK_0c6ac215,0);
  *(undefined4 *)(iVar3 + 0x1c) = uVar2;
  iVar3 = FUN_0c980f68();
  if (iVar3 != 0) {
    iVar4 = FUN_0c2ef4f4();
    iVar1 = iRam2012456c;
    *(bool *)iRam2012456c = iVar4 == 4;
    uVar2 = __stopPropagation__(iVar3,0x2cd43c50);
    *(undefined4 *)(iVar1 + 0x28) = uVar2;
    return;
  }
  FUN_0c130d20(3,0x2cbfa480,0x2cbfa23c,0x2cd43b24);
  return;
}


