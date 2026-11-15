// romfs_stat @ 0xc1fdb2c  (thumb)

void romfs_stat(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (param_2 == 2) {
    iVar1 = func_0x0c4e1ccc();
    func_0x0c06b0e8(4,0x2c68feda,0x2c68a8b2,0x2c690b78,iVar1);
    if (iVar1 == 0) {
      return;
    }
    uVar3 = func_0x0c4e1d9c();
    func_0x0c3b466c(0x1e0001,0,1);
    func_0x0c200ac0(0);
    uVar4 = 0x2c690b78;
    uVar2 = 0x2c68fef6;
LAB_0c1fdb74:
    func_0x0c06b0e8(4,uVar2,0x2c68a8b2,uVar4,uVar3);
  }
  else {
    if (param_2 != 0x12) {
      return;
    }
    if (iRam200c9d2c == 0) {
      return;
    }
    if (cRam200c9a80 != '\0') {
      if (iRam200c9e6c == 0) {
        return;
      }
      func_0x0c1c2784();
      iRam200c9e6c = 0;
      iRam200c9e6c = FUN_0c1fc848(iRam200c9d2c);
      return;
    }
    func_0x0c06b0e8(4,0x2c68ff21,0x2c68a8b2,0x2c690b82);
    iVar1 = iRam200c9d2c;
    if (iRam200c9d2c == 0) {
      func_0x0c06b0e8(3,0x2c68ff51,0x2c68a8b2,0x2c690b82);
      return;
    }
    uVar3 = (uint)bRam200c9a74;
    switch(uVar3) {
    case 2:
      func_0x0c06b0e8(4,0x2c68ff88,0x2c68a8b2,0x2c690b82);
      FUN_0c1fa970(iVar1);
      break;
    case 3:
      func_0x0c06b0e8(4,0x2c68ffaa,0x2c68a8b2,0x2c690b82);
      func_0x0c43c170(iVar1);
      break;
    case 4:
      func_0x0c06b0e8(4,0x2c68ffd1,0x2c68a8b2,0x2c690b82);
      uRam200a2a74 = 1;
      proc_read();
      break;
    case 5:
      func_0x0c06b0e8(4,0x2c68fff3,0x2c68a8b2,0x2c690b82);
      func_0x0c1fc238();
      break;
    case 6:
      func_0x0c06b0e8(4,0x2c690015,0x2c68a8b2,0x2c690b82);
      meminfo_dup(0);
      break;
    case 7:
      func_0x0c06b0e8(4,0x2c690036,0x2c68a8b2,0x2c690b82);
      FUN_0c1fa61c(iVar1);
      break;
    case 8:
      func_0x0c06b0e8(4,0x2c690059,0x2c68a8b2,0x2c690b82);
      FUN_0c1fab0c(iVar1);
      break;
    case 9:
      func_0x0c06b0e8(4,0x2c690081,0x2c68a8b2,0x2c690b82);
      FUN_0c1fd650(0);
      break;
    default:
      uVar4 = 0x2c690b82;
      uVar2 = 0x2c68f569;
      goto LAB_0c1fdb74;
    }
  }
  return;
}


