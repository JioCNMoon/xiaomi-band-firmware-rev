//  @ 0xc272998  (thumb)

void FUN_0c272998(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  func_0x0c06b0e8(6,0x2c6b9ca8,0x2c63f68f,0x2c6bc87a);
  iVar1 = iRam200ba3ec;
  if (iRam200ba3e8 == 0) {
    uVar2 = 6;
    uVar4 = 0x2c6b2491;
  }
  else {
    if (iRam200ba29c != 0) {
      if (iRam200ba3f4 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = iRam200ba3f8;
        if (iRam200ba3f8 != 0) {
          iVar3 = func_0x0c0e3538();
          iRam200ba3ec = iVar3;
        }
      }
      func_0x0c06b0e8(6,0x2c6b9cc1,0x2c63f68f,0x2c6bc738,iVar1,iVar3);
      if (iVar3 != iVar1) {
        func_0x0c47ac84(iRam200ba29c);
      }
      goto LAB_0c2729bc;
    }
    uVar2 = 3;
    uVar4 = 0x2c6b24b2;
  }
  func_0x0c06b0e8(uVar2,uVar4,0x2c63f68f,0x2c6bc738);
LAB_0c2729bc:
  if (iRam200cd76c != 0) {
    FUN_0c272968();
  }
  return;
}


