// FUN_0c4a7918 @ 0xc4a7918  (thumb)

void FUN_0c4a7918(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0c48cbac(3);
  iVar2 = (uVar1 & 0xff) - 1;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  FUN_0c48cc10(3,iVar2);
  if ((uVar1 & 0xff) == 1) {
    func_0x0c4c8960(uRam20113128,1);
    func_0x0c4c8960(uRam20113118,1);
    func_0x0c4c8ef0(uRam2011312c,uRam20113124,0xe,0,8);
    FUN_0c4a7890(0,2);
    return;
  }
  func_0x0c4c91b0(uRam20113128,1);
  func_0x0c4c91b0(uRam20113118,1);
  func_0x0c4c8ef0(uRam2011312c,uRam20113118,0xe,0,0x10);
  FUN_0c4a7890(0,1);
  return;
}


