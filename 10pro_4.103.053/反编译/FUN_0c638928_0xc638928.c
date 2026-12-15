// FUN_0c638928 @ 0xc638928  (thumb)

void FUN_0c638928(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8fb4);
  iVar4 = FUN_0c62edec();
  if (iVar4 == 8) {
    iVar4 = FUN_0c62ed84();
    if (iVar4 != 0) {
      FUN_0ca4ef40(6,0,0x2cc5117c,0x2cc4e0d8,0x2cdc8fb4,*(undefined4 *)(iVar4 + 0x124));
      iVar2 = iRam200d9bac;
      uVar5 = *(uint *)(iVar4 + 0x124);
      if (uVar5 != 1) {
        uVar5 = 0;
      }
      uVar6 = 0x200d9b88;
      if (*(int *)(iRam200d9bac + 0x54) != 0) {
        uVar3 = func_0x0c5965c0();
        if (uVar5 == 0) {
          func_0x0c596678(*(undefined4 *)(iVar2 + 0x54),2);
          func_0x0c595f40(*(undefined4 *)(iVar2 + 0x54),1);
          bVar1 = *(byte *)(iVar2 + 0x60);
        }
        else {
          func_0x0c596678(*(undefined4 *)(iVar2 + 0x54),3);
          bVar1 = *(byte *)(iVar2 + 0x60);
        }
        if (((bVar1 == 5) || (bVar1 - 1 < 2)) && (uVar5 != (uVar3 & 1))) {
          (*(code *)0x2c6af1)(*(undefined4 *)(iVar2 + 0x54),0x21,0,uVar6);
          return;
        }
      }
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc8fb4);
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc51154,0x2cc4e0d8,0x2cdc8fb4);
  }
  return;
}


