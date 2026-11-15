//  @ 0xc2738a8  (thumb)

void FUN_0c2738a8(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  func_0x0c4349c0(0x200cdb50,0,0x78);
  func_0x0c47d858();
  uVar2 = uRam200ba3e8 & 0xffff;
  if ((uVar2 != 0) && (uVar2 != 0)) {
    iVar1 = func_0x0c435fd0(0,0x200cdb50);
    if (iVar1 < 0) {
      func_0x0c06b0e8(4,0x2c6b9beb,0x2c63f68f,0x2c6bc631,0);
    }
    if ((uVar2 != 1) && (iVar1 = func_0x0c435fd0(1,0x200cdb8c), iVar1 < 0)) {
      func_0x0c06b0e8(4,0x2c6b9beb,0x2c63f68f,0x2c6bc631,1);
    }
  }
  FUN_0c2718d4();
  iVar1 = iRam200cdc78;
  func_0x0c06b0e8(6,0x2c6ba0c8,0x2c6bf31a,0x2c6bc631,iRam200cdc78);
  if (iRam200cdc78 != 0) {
    func_0x0c070790();
    iRam200cdc78 = 0;
  }
  if (uVar2 == 0) {
LAB_0c2739f2:
    iVar1 = iRam200cdc7c;
    func_0x0c06b0e8(6,0x2c6ba0f5,0x2c6bf31a,0x2c6bc631,iRam200cdc7c);
    if (iRam200cdc7c != 0) {
      func_0x0c070790();
      iRam200cdc7c = 0;
    }
    if (uVar2 < 2) goto LAB_0c273938;
    iRam200cdc7c = func_0x0c071170(0x158);
    if (iRam200cdc7c != 0) {
      func_0x0c4349c0(iRam200cdc7c,0,0x158);
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = uRam200cdb8c;
      uStack_58 = uRam200cdb90;
      uStack_54 = uRam200cdb94;
      uStack_50 = uRam200cdb98;
      uStack_4c = uRam200cdb9c;
      uStack_48 = uRam200cdba0;
      uStack_44 = uRam200cdba4;
      uStack_40 = uRam200cdba8;
      uStack_3c = uRam200cdbac;
      uStack_38 = uRam200cdbb0;
      uStack_34 = uRam200cdbb4;
      uStack_30 = uRam200cdbb8;
      uStack_2c = uRam200cdbbc;
      uStack_28 = uRam200cdbc0;
      uStack_24 = uRam200cdbc4;
      iVar1 = func_0x0c4349f0(iRam200cdc7c,&uStack_68,0x48);
      func_0x0c473cd4(&uStack_68,iVar1 + 0x4c);
      goto LAB_0c273938;
    }
  }
  else {
    iRam200cdc78 = func_0x0c071170(0x158);
    if (iRam200cdc78 != 0) {
      func_0x0c4349c0(iRam200cdc78,0,0x158);
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = uRam200cdb50;
      uStack_58 = uRam200cdb54;
      uStack_54 = uRam200cdb58;
      uStack_50 = uRam200cdb5c;
      uStack_4c = uRam200cdb60;
      uStack_48 = uRam200cdb64;
      uStack_44 = uRam200cdb68;
      uStack_40 = uRam200cdb6c;
      uStack_3c = uRam200cdb70;
      uStack_38 = uRam200cdb74;
      uStack_34 = uRam200cdb78;
      uStack_30 = uRam200cdb7c;
      uStack_2c = uRam200cdb80;
      uStack_28 = uRam200cdb84;
      uStack_24 = uRam200cdb88;
      iVar1 = func_0x0c4349f0(iRam200cdc78,&uStack_68,0x48);
      func_0x0c473cd4(&uStack_68,iVar1 + 0x4c);
      goto LAB_0c2739f2;
    }
  }
  func_0x0c06b0e8(3,0x2c6ba0e0,0x2c63f68f,0x2c6bc631,iVar1);
LAB_0c273938:
  func_0x0c06b0e8(6,0x2c6ba10e,0x2c63f68f,0x2c6bc631,uVar2,uRam200cdb54,uRam200cdb50 & 0xffffff,
                  uRam200cdb90,uRam200cdb8c & 0xffffff);
  func_0x0c06b0e8(6,0x2c6ba138,0x2c6bf31a,0x2c6bc8aa);
  uRam200cdbcc = 1;
  uRam200cdbcd = 1;
  return;
}


