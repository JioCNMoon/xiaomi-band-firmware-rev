// FUN_0c0c4614 @ 0xc0c4614  (thumb)

void FUN_0c0c4614(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iStack_20;
  int iStack_1c;
  
  uVar2 = func_0x0c0c7db8();
  iVar3 = func_0x0c0c8048(param_1);
  iVar4 = FUN_0c07c538(uVar2);
  if (iVar3 != 0x2e) {
    if ((iVar3 == 0xb) &&
       ((iVar3 = FUN_0c09db9c(), iVar3 == 0 || (*(char *)(iVar3 + 0xc) != '\x01')))) {
      FUN_0c07aaf0(uVar2,&iStack_20);
      if ((*(byte *)(iVar4 + 0x38) & 0xc) == 0) {
        iVar3 = FUN_0c077c28(uVar2);
        uVar5 = (iStack_1c + iVar3 / 2) / iVar3;
      }
      else {
        iVar3 = FUN_0c077ba8();
        cVar1 = func_0x0c0c7f18(iVar4,0,0x27);
        if (cVar1 == '\x01') {
          iStack_20 = -iStack_20;
        }
        uVar5 = (iVar3 / 2 + iStack_20) / iVar3;
      }
      uVar6 = *(uint *)(iVar4 + 0x34);
      uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
      iVar3 = FUN_0c09db9c();
      if (iVar3 == 0) {
        FUN_0c0c44e4(iVar4,uVar5,0);
      }
      else {
        FUN_0c0c44e4(iVar4,uVar5,1);
      }
      if (uVar5 != uVar6) {
        func_0x0c0c7dd0(iVar4,0x1e,0);
      }
    }
    return;
  }
  FUN_0c0c44e4(iVar4,*(undefined4 *)(iVar4 + 0x34),0);
  return;
}


