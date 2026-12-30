// FUN_0c252be0 @ 0xc252be0  (thumb)

void FUN_0c252be0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (iRam200b5ca4 == 5000) {
    iVar1 = 0;
  }
  else if (iRam200b5ca4 == 10000) {
    iVar1 = 1;
  }
  else if (iRam200b5ca4 == 20000) {
    iVar1 = 2;
  }
  else if (iRam200b5ca4 == 30000) {
    iVar1 = 3;
  }
  else if (iRam200b5ca4 == 60000) {
    iVar1 = 4;
  }
  else if (iRam200b5ca4 == 300000) {
    iVar1 = 5;
  }
  else {
    iVar1 = 0;
  }
  if (iRam200cd05c == 0) {
    uVar2 = 0x2c75d60e;
  }
  else {
    iVar1 = *(int *)(iRam200cd05c + (iVar1 + 2) * 4);
    if (iVar1 == 0) {
      uVar2 = 0x2c6a9ae2;
    }
    else {
      if (*(int *)(iVar1 + 0x60) != 0) {
        FUN_0c3be240();
        return;
      }
      uVar2 = 0x2c661f8e;
    }
  }
  FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6af9ca,uVar2);
  return;
}


