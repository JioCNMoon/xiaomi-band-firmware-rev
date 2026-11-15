//  @ 0xc250010  (thumb)

void FUN_0c250010(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_28;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 == 0) {
    uVar1 = 7;
  }
  else if (iVar2 == 1) {
    uVar1 = 9;
  }
  else if (iVar2 == 2) {
    uVar1 = 10;
  }
  else if (iVar2 == 3) {
    uVar1 = 0xb;
  }
  else {
    if (iVar2 == 4) {
      func_0x0c3cbab4(cRam200b5ca2 == '\0');
      func_0x0c3b466c(0x16000b,0,1);
      return;
    }
    if (iVar2 != 5) {
      if (iVar2 != 6) {
        return;
      }
      func_0x0c4349c0(auStack_34,0,0x2c);
      uStack_30 = 0x20001;
      uStack_28 = 1;
      func_0x0c435c48();
      func_0x0c3ca7b4(auStack_34);
      return;
    }
    uVar1 = 8;
  }
  FUN_0c24ee64(uVar1);
  return;
}


