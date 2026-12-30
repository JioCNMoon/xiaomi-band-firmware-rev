// FUN_0c49d980 @ 0xc49d980  (thumb)

void FUN_0c49d980(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [4];
  undefined4 uStack_9c;
  undefined1 auStack_74 [8];
  undefined4 uStack_6c;
  int iStack_68;
  
  iVar2 = FUN_0c9a7a18(uRam20112974);
  if (iVar2 != 0) {
    FUN_0c9a7a18(uRam20112974);
    iRam201129cc = FUN_0c12bcd8();
  }
  iVar2 = FUN_0c9a7a18(uRam20112978);
  if (iVar2 != 0) {
    FUN_0c9a7a18(uRam20112978);
    uRam201129c8 = FUN_0c12bcd8();
  }
  if (((cRam20112988 == '\x01') && (iRam20112970 != 0)) && (iVar2 = FUN_0c9a7a18(), iVar2 != 0)) {
    uVar3 = FUN_0c9a7a18(iRam20112970);
    uVar1 = uRam20112980;
    uVar4 = func_0x0c4c85b0(uRam20112980);
    iVar2 = FUN_0c130c48(uVar3,uVar1,uVar4);
    if (iVar2 == 0) {
      if (iRam201129cc == 0xc) {
        iRam201129cc = 0;
      }
    }
    else if (iRam201129cc != 0xc) {
      iRam201129cc = iRam201129cc + 0xc;
    }
  }
  uStack_a4 = uRam201129c8;
  uStack_ac = 1;
  iStack_a8 = iRam201129cc;
  func_0x0c4c8980(auStack_74,0,0x5c);
  FUN_0c9e0968(auStack_74);
  uStack_6c = uRam201129c8;
  iStack_68 = iRam201129cc;
  FUN_0c9e0954(auStack_74);
  func_0x0c4c8980(auStack_a0,0,0x2c);
  uStack_9c = 0x16002d;
  (*pcRam200eb6e4)(auStack_a0);
  FUN_0c981584(0x160003,&uStack_ac,1);
  return;
}


