// FUN_0c748730 @ 0xc748730  (thumb)

void FUN_0c748730(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_38 [4];
  undefined *puStack_34;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  
  iVar2 = func_0x0c597408();
  if (iVar2 == 0) {
    bRam2010d094 = 0;
    uVar3 = uRam2010d0a8;
    bVar1 = 0;
    if (uRam2010d0a8 != 0) {
      (**(code **)(uRam2010d0a8 + 0x6c))();
LAB_0c748774:
      uVar3 = (uint)bRam2010d094;
      bVar1 = bRam2010d094;
    }
    bRam2010d094 = bVar1;
    if ((uVar3 & 0xfffffffd) == 0) {
      iVar2 = func_0x0c596490(*(undefined4 *)(iRam2010d08c + 0x14),1);
      if (iVar2 == 0) {
        func_0x0c596cf0(*(undefined4 *)(iRam2010d08c + 0x14),1);
        func_0x0c596cf0(*(undefined4 *)(iRam2010d08c + 0x18),1);
        uVar4 = 0x78;
        goto SUB_0c5974f0;
      }
    }
    else if ((uVar3 == 1) &&
            (iVar2 = func_0x0c596490(*(undefined4 *)(iRam2010d08c + 0x14),1), iVar2 != 0)) {
      func_0x0c5964b8(*(undefined4 *)(iRam2010d08c + 0x14),1);
      func_0x0c5964b8(*(undefined4 *)(iRam2010d08c + 0x18),1);
      uVar4 = 0x168;
SUB_0c5974f0:
      func_0x0c596670(uRam2010d174,uVar4);
      (*(code *)0x1c02cdb5)(uRam2010d174);
      return;
    }
    return;
  }
  if (iVar2 == 1) {
    bRam2010d094 = 2;
  }
  else if (iVar2 == 2) {
    bRam2010d094 = 1;
  }
  if ((uRam2010d0a8 != 0) && (puRam2010d0a0 != (undefined4 *)0x0)) {
    (**(code **)(uRam2010d0a8 + 0xc))();
    iVar2 = func_0x0c596428(*puRam2010d0a0);
    if (iVar2 != 0) {
      if (uRam2010d0a8 != 0) {
        (**(code **)(uRam2010d0a8 + 0x6c))(uRam2010d0a8,bRam2010d094);
      }
      goto LAB_0c748774;
    }
  }
  if (iRam2010d180 != 0) {
    func_0x0c597748();
    iRam2010d180 = FUN_0c89e6c8(uRam2010d06c);
  }
  func_0x0c596cf0(uRam2010d184,1);
  func_0x0c596cf0(uRam2010d17c,1);
  func_0x0c596cf0(uRam2010d178,1);
  func_0x0c5964b8(iRam2010d180,1);
  func_0x0c596e18(auStack_38,0,0x20);
  puStack_34 = &UNK_0c748e91;
  if ((uRam2010d0a8 != 0) && (puRam2010d09c != (undefined4 *)0x0)) {
    (**(code **)(uRam2010d0a8 + 0xc))();
    iVar2 = func_0x0c596428(*puRam2010d09c);
    if (iVar2 != 0) {
      uStack_24 = 0xc748195;
      uStack_1c = 0xc7488c9;
      goto LAB_0c7487fa;
    }
  }
  uStack_24 = 0xc7488c9;
LAB_0c7487fa:
  iVar2 = FUN_0c5f91d0(iRam2010d180,0x200e0c78);
  uVar4 = FUN_0ca41974(0x2cc876b4);
  FUN_0c5f9294(iVar2,1,0,uVar4,0,auStack_38,2);
  uVar4 = *(undefined4 *)(iVar2 + 0x94);
  uVar6 = *(undefined4 *)(iVar2 + 0xb8);
  uVar5 = *(undefined4 *)(iVar2 + 0xbc);
  func_0x0c597290(uVar4,2,0,0x83);
  func_0x0c596248(uVar6,0x90,0x60);
  func_0x0c596248(uVar5,0x90,0x60);
  func_0x0c596ac8(uVar6,uVar4,0xd,0x55,0x3b);
  func_0x0c596ac8(uVar5,uVar4,0xd,0xed,0x3b);
  return;
}


