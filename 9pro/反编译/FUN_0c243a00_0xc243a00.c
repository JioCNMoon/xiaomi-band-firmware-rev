//  @ 0xc243a00  (thumb)

void FUN_0c243a00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    iVar4 = *(int *)(param_1 + 0xc);
    if (bRam200cc130 < 10) {
      iVar3 = iVar4 * 0x47 + iRam200cc138;
      iVar1 = FUN_0c243864(iVar3);
      if (iVar1 == 0) {
        func_0x0c06b0e8(6,0x2c6aa152,0x2c6ba2a4,0x2c6abc87);
      }
      else {
        cRam200a4a6d = (char)iVar4;
        iVar4 = (int)cRam200a4a6d;
        uVar2 = func_0x0c2eaefc(iVar3);
        func_0x0c06b0e8(6,0x2c6aa174,0x2c6ba2a4,0x2c6abc87,iVar4,iVar3 + 6,uVar2);
      }
    }
    else {
      func_0x0c433358();
    }
  }
  return;
}


