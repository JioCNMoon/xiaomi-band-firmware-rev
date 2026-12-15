// FUN_0c8ab75c @ 0xc8ab75c  (thumb)

/* WARNING: Possible PIC construction at 0x0c8ab7c6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8ab7d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8ab7ec: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8ab7dc) */
/* WARNING: Removing unreachable block (ram,0x0c8ab7ca) */
/* WARNING: Removing unreachable block (ram,0x0c8ab7f0) */
/* WARNING: Removing unreachable block (ram,0x0c8ab910) */
/* WARNING: Removing unreachable block (ram,0x0c8ab7f8) */
/* WARNING: Removing unreachable block (ram,0x0c8ab95a) */
/* WARNING: Removing unreachable block (ram,0x0c8ab802) */
/* WARNING: Removing unreachable block (ram,0x0c8ab8e0) */
/* WARNING: Removing unreachable block (ram,0x0c8ab80a) */

void FUN_0c8ab75c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  ushort uStack_20;
  
  func_0x0c5974a8();
  uVar1 = func_0x0c597228();
  uStack_40 = uStack_40 & 0xff000000;
  func_0x0c5964d0(uVar1,uStack_40);
  func_0x0c5974a8();
  uVar1 = func_0x0c596320();
  func_0x0c5964b8(uVar1,0x10);
  func_0x0c5974a8();
  uVar1 = func_0x0c596f20();
  func_0x0c5964b8(uVar1,0x10);
  if (iRam20116f28 == 0) {
    func_0x0c596e18(auStack_3c,0,0x24);
    uStack_38 = 0xc8ab69d;
    puStack_34 = &UNK_0c86cab5;
    uStack_20 = uStack_20 & 0xfc00 | 0x301;
    puStack_24 = &UNK_0c86cc09;
    puStack_30 = &UNK_0c86cbad;
    puStack_2c = &UNK_0c86cc79;
    puStack_28 = &UNK_0c86cbe9;
    func_0x0c5974a8();
    uVar1 = func_0x0c597228();
    iVar3 = FUN_0c8aa000(uVar1,auStack_3c);
    iRam20116f28 = iVar3;
    uVar1 = FUN_0c8fcb48();
    uVar2 = FUN_0c8fcb58();
    func_0x0c596248(iVar3,uVar1,uVar2);
    FUN_0c8fc824();
  }
  else {
    FUN_0c8fc824();
  }
  if (iRam20116f2c == 0) {
    func_0x0c5974a8();
    uVar1 = func_0x0c596f20();
    iVar3 = FUN_0c8aa000(uVar1,0x200eb298);
    iRam20116f2c = iVar3;
    uVar1 = FUN_0c8fcb48();
    func_0x0c596f08(iVar3,uVar1);
  }
  if (iRam20116f30 == 0) {
    func_0x0c5974a8();
    uVar1 = func_0x0c596320();
    iVar3 = FUN_0c8aa000(uVar1,0x200eb298);
    iRam20116f30 = iVar3;
    uVar1 = FUN_0c8fcb48();
    func_0x0c596f08(iVar3,uVar1);
  }
  if (iRam20116f3c == 0) {
    func_0x0c5974a8();
    uVar1 = func_0x0c596320();
    iVar3 = FUN_0c8aa000(uVar1,0x200eb298);
    iRam20116f3c = iVar3;
    uVar1 = FUN_0c8fcb48();
    func_0x0c596f08(iVar3,uVar1);
  }
  func_0x0c5974a8();
  uVar1 = func_0x0c596320();
  (*(code *)0x2c6c0d)(uVar1,0xc8ab6fd,0xf,0);
  return;
}


