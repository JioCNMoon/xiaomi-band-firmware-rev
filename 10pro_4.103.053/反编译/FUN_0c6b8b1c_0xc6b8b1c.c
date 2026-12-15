// FUN_0c6b8b1c @ 0xc6b8b1c  (thumb)

void FUN_0c6b8b1c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = func_0x0c595f78();
  iVar5 = 0;
  uRam20108d89 = 0xa8 < iVar1;
  uRam20108d80 = 0;
  if (iVar1 < 0xa9) {
    uRam20108d84 = 0;
    if ((((iRam20108d38 != 0) && (*(int *)(iRam20108d38 + 0x80) != 0)) &&
        (iVar1 = *(int *)(*(int *)(iRam20108d38 + 0x80) + 0x18), iVar1 != 0)) &&
       (iVar2 = func_0x0c596478(iVar1), iVar2 != 0)) {
      do {
        uVar3 = func_0x0c597210(iVar1,iVar5);
        iVar4 = FUN_0c6b6e78();
        if (iVar4 == 1) {
          FUN_0c8748bc(uVar3);
        }
        iVar5 = iVar5 + 1;
      } while (iVar2 != iVar5);
    }
  }
  else {
    uRam20108d84 = 0x3f800000;
  }
  return;
}


