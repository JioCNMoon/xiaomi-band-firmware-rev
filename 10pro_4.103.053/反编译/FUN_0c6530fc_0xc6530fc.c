// FUN_0c6530fc @ 0xc6530fc  (thumb)

void FUN_0c6530fc(void)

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
  
  if (iRam20106c24 == 0) {
    FUN_0ca4ef40(3,0,0x2cc55a44,0x2cc55998,0x2cdcabcc);
    return;
  }
  FUN_0c9005fc(acStack_888,7);
  cStack_878 = acStack_888[0] == '\x01';
  auStack_880[0] = 1;
  FUN_0c64ea90(*(undefined4 *)(iRam20106c24 + 8),auStack_880);
  cVar5 = cStack_878;
  if (cStack_878 != '\0') {
    cVar5 = '\x01';
  }
  *(char *)(iRam20106c24 + 0x2c) = cVar5;
  auStack_450[0] = 3;
  uStack_448 = FUN_0c8a60d0();
  uStack_446 = 0;
  uStack_444 = 0;
  uStack_442 = FUN_0c8a60b8();
  FUN_0c64ea90(*(undefined4 *)(iRam20106c24 + 8),auStack_450);
  iVar3 = iRam20106c24;
  uVar2 = FUN_0c8f7330(10,0xc652ecd,*(undefined4 *)(iRam20106c24 + 8),0);
  iVar1 = iRam20106c24;
  *(undefined4 *)(iVar3 + 0x14) = uVar2;
  uVar2 = FUN_0c8f7330(9,0xc6530a9,*(undefined4 *)(iVar1 + 8),0);
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  iVar3 = iRam20106c24;
  uVar2 = FUN_0c8ee6e4(3,&UNK_0c653231,0);
  *(undefined4 *)(iVar3 + 0x1c) = uVar2;
  iVar3 = FUN_0c85f5d8();
  if (iVar3 != 0) {
    iVar4 = FUN_0c34ad0c();
    iVar1 = iRam20106c24;
    *(bool *)iRam20106c24 = iVar4 == 4;
    uVar2 = FUN_0c34abd0(iVar3,0x2cdcace0);
    *(undefined4 *)(iVar1 + 0x28) = uVar2;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc55ce0,0x2cc55998,0x2cdcaba8);
  return;
}


