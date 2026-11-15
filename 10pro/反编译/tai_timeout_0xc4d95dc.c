// tai_timeout @ 0xc4d95dc  (FUN_0c3a2658)

void tai_timeout(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;
  
  iVar2 = func_0x0c4c8ce8();
  iVar3 = func_0x0c4c86d8(iVar2,0x2cdb9d6c);
  if (iVar3 != 0) {
    if (*(int *)(iVar2 + 0x18) == 0) {
      func_0x0c9884ec(iVar2,0x2cbb8be4);
      iVar3 = iRam20114b78;
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined1 *)(iVar3 + 2) = 1;
      iVar2 = func_0x0c4f7738(uRam20114b74,0x18);
      uVar1 = uRam20114b74;
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 5) = 1;
        func_0x0c4be090(uVar1,0x18);
        iVar2 = func_0x0c4baef4();
        if (iVar2 != 0) {
          func_0x0c4baf54();
          return;
        }
      }
    }
    else {
      func_0x0c9884ec(iVar2,0x2cbb8c18);
      iVar3 = iRam20114b78;
      *(undefined4 *)(iVar2 + 0x18) = 0;
      *(undefined1 *)(iVar3 + 2) = 0;
      iVar2 = func_0x0c4f7738(uRam20114b74,0x18,iVar3,0,in_r3);
      uVar1 = uRam20114b74;
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 5) = 2;
        func_0x0c4be090(uVar1,0x18);
        func_0x0c4baf44();
      }
    }
  }
  return;
}


