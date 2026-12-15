// FUN_0c631a78 @ 0xc631a78  (thumb)

void FUN_0c631a78(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = func_0x0c596998();
  if (iVar3 != 7) {
    return;
  }
  FUN_0c6316b8(1);
  iVar3 = FUN_0c62edec();
  if (iVar3 != 4) {
    FUN_0ca4ef40(4,0,0x2cc4faec,0x2cc4e0d8,0x2cdc8090);
    return;
  }
  if (iRam20106704 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4fb0c,0x2cc4e0d8,0x2cdc8090);
    return;
  }
  if (*(char *)(iRam20106704 + 0x9d) == '\0') {
    func_0x0c5964b8(*(undefined4 *)(iRam20106704 + 0xc),1);
    func_0x0c596cf0(*(undefined4 *)(iRam20106704 + 0x10),1);
    iVar3 = iRam20106704;
    if (*(int *)(iRam20106704 + 0xac) != 0) {
      FUN_0ca4ef40(6,0,0x2cc4fb5c,0x2cc4e0d8,0x2cdc8054,*(int *)(iRam20106704 + 0xac));
      func_0x0c596ec8(*(undefined4 *)(iVar3 + 0xac));
      *(undefined4 *)(iVar3 + 0xac) = 0;
      cVar1 = *(char *)(iRam20106704 + 0x9c);
      uVar2 = *(undefined4 *)(iRam20106704 + 0xc);
      goto joined_r0x0c63187c;
    }
  }
  else {
    func_0x0c596cf0();
    func_0x0c5964b8(*(undefined4 *)(iRam20106704 + 0x10),1);
    iVar3 = iRam20106704;
    if (*(int *)(iRam20106704 + 0xac) == 0) {
      uVar2 = func_0x0c596ed8(0xc6315d5,1000,0);
      *(undefined4 *)(iVar3 + 0xac) = uVar2;
      func_0x0c597040(uVar2,0xffffffff);
    }
    else {
      func_0x0c596470();
    }
    FUN_0ca4ef40(6,0,0x2cc4fb40,0x2cc4e0d8,0x2cdc8068,*(undefined4 *)(iVar3 + 0xac));
  }
  cVar1 = *(char *)(iRam20106704 + 0x9c);
  uVar2 = *(undefined4 *)(iRam20106704 + 0xc);
joined_r0x0c63187c:
  if (cVar1 == '\0') {
    func_0x0c596790(uVar2,0x99,0);
    func_0x0c596790(*(undefined4 *)(iRam20106704 + 4),0x99,0);
    func_0x0c596790(*(undefined4 *)(iRam20106704 + 8),0x99,0);
    func_0x0c596790(*(undefined4 *)(iRam20106704 + 0x14),0x99,0);
    iVar3 = iRam20106704 + 0x1c;
    uVar2 = FUN_0ca41974(0x2cc4fb78);
    func_0x0c596378(iVar3,uVar2);
    iVar3 = iRam20106704;
    *(undefined4 *)(iRam20106704 + 0xa0) = 0;
  }
  else {
    func_0x0c596790(uVar2,0xff,0);
    func_0x0c596790(*(undefined4 *)(iRam20106704 + 0x10),0xff,0);
    func_0x0c596790(*(undefined4 *)(iRam20106704 + 4),0xff,0);
    func_0x0c596790(*(undefined4 *)(iRam20106704 + 8),0xff,0);
    func_0x0c596790(*(undefined4 *)(iRam20106704 + 0x14),0xff,0);
    iVar3 = iRam20106704;
  }
  (*(code *)0x1c075625)(*(undefined4 *)(iVar3 + 0x18),iVar3 + 0x1c);
  return;
}


