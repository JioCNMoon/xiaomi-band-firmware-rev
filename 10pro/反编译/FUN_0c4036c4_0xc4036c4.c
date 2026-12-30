// FUN_0c4036c4 @ 0xc4036c4  (thumb)

int FUN_0c4036c4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (iRam2010d42c == 0) {
    func_0x0c4c93a8();
    uVar1 = func_0x0c4c8dc8();
    iVar2 = func_0x0c4c91f8(0x2cd19a88,uVar1);
    func_0x0c4c7d40(iVar2,0);
    func_0x0c4c9188(iVar2,2,0,0xffffff9c);
    func_0x0c4c83f0(iVar2,&UNK_0c4c3aad,0,0);
    func_0x0c4c90c0(iVar2,0xc);
    uVar1 = FUN_0c404d00();
    func_0x0c4c8628(iVar2,uVar1,0x200007d1);
    iRam2010d42c = iVar2;
  }
  else {
    if (*(code **)(iRam2010d42c + 0x68) != (code *)0x0) {
      (**(code **)(iRam2010d42c + 0x68))(iRam2010d42c,1);
    }
    func_0x0c4c8a30(iRam2010d42c);
    iVar2 = iRam2010d42c;
    if (cRam2010d39c != '\0') {
      *(undefined4 *)(iRam2010d42c + 0x18) = 1;
    }
  }
  if (param_1 == 0) {
    func_0x0c4c91b0(iVar2,2);
    return iRam2010d42c;
  }
  func_0x0c4c8960();
  return iRam2010d42c;
}


