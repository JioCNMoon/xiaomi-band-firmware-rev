// romfs_stat @ 0xc1fdb2c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void romfs_stat(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (param_2 == 2) {
    iVar1 = FUN_0c4e1ccc();
    FUN_0c06b0e8(4,0x2c68feda,0x2c68a8b2,0x2c690b78,iVar1);
    if (iVar1 == 0) {
      return;
    }
    uVar4 = FUN_0c4e1d9c();
    bg_img_opa(0x1e0001,0,1);
    FUN_0c200ac0(0);
    uVar3 = 0x2c690b78;
    uVar2 = 0x2c68fef6;
LAB_0c1fdb74:
    FUN_0c06b0e8(4,uVar2,0x2c68a8b2,uVar3,uVar4);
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
      FUN_0c1c2784();
      iRam200c9e6c = 0;
      iRam200c9e6c = FUN_0c1fc848(iRam200c9d2c);
      return;
    }
    FUN_0c06b0e8(4,0x2c68ff21,0x2c68a8b2,_mount_dup);
    iVar1 = iRam200c9d2c;
    if (iRam200c9d2c == 0) {
      FUN_0c06b0e8(3,0x2c68ff51,0x2c68a8b2,_mount_dup);
      return;
    }
    uVar4 = (uint)bRam200c9a74;
    switch(uVar4) {
    case 2:
      FUN_0c06b0e8(4,0x2c68ff88,0x2c68a8b2,_mount_dup);
      FUN_0c1fa970(iVar1);
      break;
    case 3:
      FUN_0c06b0e8(4,0x2c68ffaa,0x2c68a8b2,_mount_dup);
      FUN_0c43c170(iVar1);
      break;
    case 4:
      FUN_0c06b0e8(4,0x2c68ffd1,0x2c68a8b2,_mount_dup);
      uRam200a2a74 = 1;
      proc_read();
      break;
    case 5:
      FUN_0c06b0e8(4,0x2c68fff3,0x2c68a8b2,_mount_dup);
      FUN_0c1fc238();
      break;
    case 6:
      FUN_0c06b0e8(4,0x2c690015,0x2c68a8b2,_mount_dup);
      meminfo_dup(0);
      break;
    case 7:
      FUN_0c06b0e8(4,0x2c690036,0x2c68a8b2,_mount_dup);
      FUN_0c1fa61c(iVar1);
      break;
    case 8:
      FUN_0c06b0e8(4,0x2c690059,0x2c68a8b2,_mount_dup);
      FUN_0c1fab0c(iVar1);
      break;
    case 9:
      FUN_0c06b0e8(4,0x2c690081,0x2c68a8b2,_mount_dup);
      FUN_0c1fd650(0);
      break;
    default:
      uVar2 = 0x2c68f569;
      uVar3 = _mount_dup;
      goto LAB_0c1fdb74;
    }
  }
  return;
}


