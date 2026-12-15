// FUN_0c5e5a9c @ 0xc5e5a9c  (thumb)

void FUN_0c5e5a9c(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined1 uStack_25;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar1 = *(int *)(iRam20104da8 + 0x188);
  uStack_25 = param_2;
  uStack_24 = param_1;
  FUN_0ca4ef40(3,0,0x2cc3e73c,0x2cc3e42c,*(undefined4 *)(iRam20104da8 + 400),iVar1);
  iVar3 = iRam20104da8;
  if ((iRam20104da8 == 0) || (*(int *)(iRam20104da8 + 400) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc3e75c,0x2cc3e42c,*(int *)(iRam20104da8 + 400),iVar1);
    return;
  }
  iVar2 = *(int *)(iRam20104da8 + 0x188);
  iStack_20 = iRam20104da8;
  uStack_1c = 1;
  if (iVar2 < 0) {
    iVar2 = *(int *)(iRam20104da8 + 0x224);
    if ((*(int *)(iRam20104da8 + 0x220) == 0) || (iVar2 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc3e4dc,0x2cc3e42c,*(int *)(iRam20104da8 + 0x220),iVar2);
    }
    else {
      FUN_0c5e41f8(&iStack_20);
      FUN_0c561320(*(undefined4 *)(iVar3 + 0x224));
      *(undefined1 *)(iVar3 + 0x228) = 1;
      iVar2 = iVar1;
    }
    iVar3 = *(int *)(iRam20104da8 + 0x188);
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cc3e76c,0x2cc3e42c,iVar3,iVar2);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc3e790,0x2cc3e42c,iVar3,iVar2);
    iVar2 = *(int *)(iRam20104da8 + 0x188);
  }
  if (iVar2 < 1) {
    return;
  }
  lVar5 = FUN_0ca27eb8(iVar2,2,0,0,2);
  if ((lVar5 == 0) &&
     (iVar3 = FUN_0ca2a76c(*(undefined4 *)(iRam20104da8 + 0x188),&uStack_24), iVar3 != 4)) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3e7ac,0x2cc3e42c,*puVar4);
  }
  iVar3 = FUN_0ca2a76c(*(undefined4 *)(iRam20104da8 + 0x188),&uStack_25,1);
  if (iVar3 == 1) {
    FUN_0ca2ac70(*(undefined4 *)(iRam20104da8 + 0x188));
  }
  else {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3e7bc,0x2cc3e42c,*puVar4);
    FUN_0ca2ac70(*(undefined4 *)(iRam20104da8 + 0x188));
  }
  return;
}


