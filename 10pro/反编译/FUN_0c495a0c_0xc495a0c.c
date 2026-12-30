// FUN_0c495a0c @ 0xc495a0c  (thumb)

void FUN_0c495a0c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puStack_d8;
  undefined1 auStack_d4 [16];
  undefined *puStack_c4;
  undefined1 auStack_b0 [160];
  
  if (iRam20112370 != 0) {
    func_0x0c4c8de8();
    iRam20112370 = FUN_0c9a7244(uRam20112378);
  }
  func_0x0c4c8960(uRam20112374,1);
  func_0x0c4c91b0(iRam20112370,1);
  uVar1 = __lookupSetter__(iRam20112370,0x200d2a20);
  func_0x0c4c8980(auStack_d4,0,0x24);
  puStack_d8 = &UNK_0c555fa5;
  puStack_c4 = &UNK_0c556099;
  func_0x0c4c8980(auStack_b0,0,0xa0);
  if (iRam20112364 - 2U < 3) {
    iVar2 = iRam20112364 * 5;
  }
  else {
    iVar2 = 5;
  }
  FUN_0c12a8bc(auStack_b0,0xa0,uRam2011237c,iVar2);
  FUN_0c40a130(uVar1,5,0,auStack_b0,0,&puStack_d8,2);
  return;
}


