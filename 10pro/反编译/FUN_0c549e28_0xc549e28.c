// FUN_0c549e28 @ 0xc549e28  (thumb)

void FUN_0c549e28(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (iRam2011a33c != 0) {
    func_0x0c4c8c08();
    iRam2011a33c = 0;
  }
  if (iRam2011a32c != 0) {
    func_0x0c4c8960(iRam2011a32c,1);
    func_0x0c4c9188(iRam2011a32c,2,0,0x46);
  }
  if (iRam2011a344 != 0) {
    func_0x0c4c88c8(0x2011a348,&UNK_0c609ea1);
    func_0x0c4c8960(iRam2011a344,1);
  }
  if (iRam2011a330 != 0) {
    func_0x0c4c91b0(iRam2011a330,1);
  }
  if (iRam2011a334 != 0) {
    func_0x0c4c91b0(iRam2011a334,1);
    iVar1 = iRam2011a334;
    iVar2 = FUN_0c548d44();
    if (iVar2 == 0) {
      uVar3 = 0xff;
    }
    else {
      uVar3 = 0x66;
    }
    func_0x0c4c8e30(iVar1,uVar3);
  }
  return;
}


