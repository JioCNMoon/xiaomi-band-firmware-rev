// OUT_TOP @ 0xc3f88c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void OUT_TOP(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined *puStack_30;
  undefined *puStack_24;
  
  if (iRam2010c040 == 0) {
    iRam2010c040 = FUN_0c79ee74();
  }
  uVar1 = FUN_0c3fe54c();
  FUN_0c130d20(6,0x2cb85f8c,0x2cc0f070,0x2cd18ec8,uVar1);
  func_0x0c4c8980(auStack_44,0,0x2c);
  uStack_40._0_2_ = 1;
  uStack_40._2_2_ = 0x11;
  puStack_30 = &UNK_0ca461f1;
  puStack_24 = &UNK_0ca4621d;
  (*pcRam200eb6e0)(auStack_44);
  iVar2 = FUN_0c3fe54c();
  if (iVar2 == 1) {
    FUN_0c981584(0x2a,1,1);
    uStack_40._2_2_ = 0x10;
  }
  uStack_40 = (uint)uStack_40._2_2_ << 0x10;
  (*pcRam200eb6e4)(auStack_44);
  FUN_0c0e7428(1,0);
  FUN_0c223994(uRam20125700,0x2010c0b8);
  iVar2 = FUN_0c110a98(_FUN_0c3f8a98,0x403);
  if (iVar2 < 0) {
    piVar4 = (int *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb85fa8,0x2cc0f070,0x2cd18ed8,-*piVar4);
  }
  else {
    FUN_0c2214e8(uRam20125700,0x2010c048,&UNK_0c4b83d9);
    uVar1 = func_0x0c4c93a8();
    iVar2 = func_0x0c4c8d20();
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb85fc8,0x2cc0f070,0x2cd18ed8);
    }
    else {
      func_0x0c4c7b88(uVar1);
      func_0x0c4c8588(uVar1,&UNK_0c4b83f9,0x33,0);
      func_0x0c4c8588(uVar1,&UNK_0c4b83f9,0x30,0);
      func_0x0c4c8588(uVar1,&UNK_0c4b8311,0x38,0);
      backIn(&UNK_0c4b80bd);
      func_0x0c4c93a8();
      func_0x0c4c8a08();
      func_0x0c4c7ab8();
    }
  }
  iVar2 = func_0x0c4c7f20(0);
  if (iVar2 == 0) {
LAB_0c3f89ae:
    iVar2 = FUN_0c21bd2c(0x2010c0b8);
  }
  else {
    do {
      while (iVar3 = func_0x0c4c7cb8(iVar2), iVar3 != 2) {
        iVar2 = func_0x0c4c7f20(iVar2);
        if (iVar2 == 0) goto LAB_0c3f89ae;
      }
      func_0x0c4c92c0(&UNK_0c4b8411,0);
      iVar2 = func_0x0c4c7f20(iVar2);
    } while (iVar2 != 0);
    iVar2 = FUN_0c21bd2c(0x2010c0b8);
  }
  if (iVar2 == 0) {
    FUN_0c21bd0c(uRam20125700);
    FUN_0c223b84(0x2010c0b8,&UNK_0c4b8389,0,0,0,0);
  }
  FUN_0c0e78f0(0x200ceb80);
  iVar2 = func_0x0c4c7ca8();
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  FUN_0c223b84(0x2010c0b8,&UNK_0c4b8389,iVar2,0,0,0);
  FUN_0c0e79b4(0x200ceb80);
  FUN_0c9b2ff8(&UNK_0c4b8451);
  FUN_0c9b2fcc(&UNK_0c4b835d);
  return;
}


