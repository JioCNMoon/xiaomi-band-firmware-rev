// FUN_0c5a8b18 @ 0xc5a8b18  (thumb)

int FUN_0c5a8b18(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0xb) == '\x02') {
    FUN_0ca4ef40(6,0,0x2cc37948,0x2cc37010);
    iVar2 = FUN_0c9c1e5c(0x640);
    if (iVar2 != 0) {
      FUN_0c5b042c(iVar2,param_1);
      return iVar2;
    }
  }
  else {
    uVar1 = FUN_0c924c64(*(undefined2 *)(param_1 + 8));
    switch(uVar1) {
    case 0:
      FUN_0ca4ef40(3,0,0x2cc3799c,0x2cc37010,*(undefined2 *)(param_1 + 8));
    default:
      FUN_0ca4ef40(6,0,0x2cc379bc,0x2cc37010,*(undefined2 *)(param_1 + 8));
      iVar2 = FUN_0c9c1e5c(0x640);
      if (iVar2 != 0) {
        FUN_0c5b3424(iVar2,param_1);
      }
      break;
    case 2:
      FUN_0ca4ef40(6,0,0x2cc37958,0x2cc37010,*(undefined2 *)(param_1 + 8));
      iVar2 = FUN_0c9c1e5c(0x640);
      if (iVar2 != 0) {
        FUN_0c5b1020(iVar2,param_1);
        return iVar2;
      }
      break;
    case 3:
      FUN_0ca4ef40(6,0,0x2cc37970,0x2cc37010,*(undefined2 *)(param_1 + 8));
      iVar2 = FUN_0c9c1e5c(0x640);
      if (iVar2 != 0) {
        FUN_0c5b1f60(iVar2,param_1);
        return iVar2;
      }
      break;
    case 4:
      FUN_0ca4ef40(6,0,0x2cc37984,0x2cc37010,*(undefined2 *)(param_1 + 8));
      iVar2 = FUN_0c9c1e5c(0x640);
      if (iVar2 != 0) {
        FUN_0c5b2bc0(iVar2,param_1);
        return iVar2;
      }
    }
  }
  return iVar2;
}


