//  @ 0xc26ce30  (thumb)

void FUN_0c26ce30(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  
  if (*param_1 == 2) {
    iVar2 = func_0x0c2606ac(0xc);
    if (iVar2 - 0x2c4U < 3) {
      if (iRam200cd8e4 == 0) {
        return;
      }
      if (*(short *)(iRam200cd8e4 + 0x50) != 0) {
        FUN_0c268550();
        return;
      }
      FUN_0c26856c();
      return;
    }
    cVar1 = func_0x0c2606ac(0);
    if (cVar1 != '\x04') {
      func_0x0c3b466c(0xf0008,0,1);
      if (cVar1 == '\x02') {
        func_0x0c06b0e8(6,0x2c6b8050,0x2c6bf31a,0x2c6b8e7d,param_4);
        FUN_0c266f60();
        iVar2 = func_0x0c260c58();
        if (iVar2 != 0) {
          FUN_0c26a67c(uRam200cd9a4,uRam200cd994);
        }
        uVar3 = 3;
      }
      else {
        if (cVar1 != '\x03') {
          return;
        }
        func_0x0c06b0e8(6,0x2c6b8069,0x2c6bf31a,0x2c6b8e7d,param_4);
        iVar2 = func_0x0c260bcc();
        if (iVar2 != 0) {
          FUN_0c269454();
        }
        FUN_0c2670b8();
        uVar3 = 4;
      }
      func_0x0c2605a4(1,1,0,uVar3);
      return;
    }
    uVar3 = 0x2c6b8e7d;
  }
  else {
    if (*param_1 != 3) {
      return;
    }
    lVar4 = func_0x0c2606ac(0);
    if (lVar4 != 4) {
      func_0x0c3c6b18(1);
      return;
    }
    uVar3 = 0x2c6b8e3c;
  }
  func_0x0c06b0e8(6,0x2c6b8033,0x2c6bf31a,uVar3,param_4);
  return;
}


