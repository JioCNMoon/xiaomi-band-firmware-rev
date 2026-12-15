// FUN_0c5e46d8 @ 0xc5e46d8  (thumb)

void FUN_0c5e46d8(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar2 = iRam20104da8;
  iVar5 = *(int *)(iRam20104da8 + 0x20c);
  if ((*(int *)(iRam20104da8 + 0x208) == 0) || (iVar5 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc3e554,0x2cc3e42c,*(int *)(iRam20104da8 + 0x208),iVar5);
  }
  else {
    FUN_0c5613e4(iVar5);
    *(undefined1 *)(iVar2 + 0x210) = 0;
  }
  iVar2 = iRam20104da8;
  if (*(char *)(iRam20104da8 + 0x21c) == '\0') {
    cVar1 = *(char *)(iRam20104da8 + 0x228);
  }
  else {
    iStack_30 = iRam20104da8;
    iStack_2c = 0;
    if ((*(int *)(iRam20104da8 + 0x214) == 0) || (*(int *)(iRam20104da8 + 0x218) == 0)) {
      FUN_0ca4ef40(3,0,0x2cc3e554,0x2cc3e42c,*(int *)(iRam20104da8 + 0x214),
                   *(int *)(iRam20104da8 + 0x218));
    }
    else {
      FUN_0c5e4328(&iStack_30);
      FUN_0c5613e4(*(undefined4 *)(iVar2 + 0x218));
      *(undefined1 *)(iVar2 + 0x21c) = 0;
    }
    cVar1 = *(char *)(iRam20104da8 + 0x228);
    iVar2 = iRam20104da8;
  }
  iRam20104da8 = iVar2;
  if (cVar1 != '\0') {
    iStack_2c = 1;
    iStack_30 = iVar2;
    if ((*(int *)(iVar2 + 0x220) == 0) || (*(int *)(iVar2 + 0x224) == 0)) {
      FUN_0ca4ef40(3,0,0x2cc3e554,0x2cc3e42c,*(int *)(iVar2 + 0x220),*(int *)(iVar2 + 0x224));
    }
    else {
      FUN_0c5e4328(&iStack_30);
      FUN_0c5613e4(*(undefined4 *)(iVar2 + 0x224));
      *(undefined1 *)(iVar2 + 0x228) = 0;
    }
  }
  iStack_30 = 0;
  iStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(1,&iStack_30);
  iVar2 = iRam20104da8;
  uVar6 = (uint)uRam2ce0a76c;
  iStack_2c = iStack_30;
  uStack_24 = *(undefined4 *)(iRam20104da8 + 0x1b4);
  uStack_20 = *(undefined4 *)(iRam20104da8 + 0x1b8);
  *(undefined4 *)(iRam20104da8 + 400) = uStack_24;
  uVar3 = FUN_0c287554(*(undefined4 *)(iVar2 + 0x18c),&iStack_30,uVar6);
  if (uVar3 != uVar6) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3e570,0x2cc3e42c,0xffffffff,*puVar4,*(undefined4 *)(iRam20104da8 + 0x184))
    ;
  }
  *(undefined4 *)(iRam20104da8 + 400) = 0;
  FUN_0ca4ef40(3,0,0x2cc3e580,0x2cc3e42c,0);
  return;
}


