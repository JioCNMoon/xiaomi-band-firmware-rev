// FUN_0c5c14d4 @ 0xc5c14d4  (thumb)

void FUN_0c5c14d4(void)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_30;
  
  if (iRam20120308 != 0) {
    func_0x0c4c8980(auStack_3c,0,0x2c);
    iVar1 = FUN_0c5c07ac(uRam20120300);
    if (iVar1 != 0) {
      uStack_30 = uRam20120300;
      iVar1 = 1;
    }
    uStack_38 = (undefined2)iVar1;
    uStack_36 = 0x3c;
    (*pcRam200eb6e4)(auStack_3c);
    return;
  }
  return;
}


