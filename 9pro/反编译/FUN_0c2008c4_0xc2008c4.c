//  @ 0xc2008c4  (thumb)

void FUN_0c2008c4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  func_0x0c06b0e8(4,0x2c69209b,0x2c68a8b2,0x2c694d0a);
  uVar1 = *(undefined4 *)(param_1 + 8);
  func_0x0c06b0e8(4,0x2c6920aa,0x2c68a8b2,0x2c694d0a,uVar1);
  func_0x0c06b0e8(4,0x2c69209b,0x2c68a8b2,0x2c694a8b);
  iRam200ca33c = iRam200ca33c + 1;
  uRam200ca338 = uVar1;
  iVar2 = iRam200ca33c;
  func_0x0c06b0e8(4,0x2c6920d8,0x2c68a8b2,0x2c694a8b,iRam200ca33c);
  if (1 < iRam200ca33c) {
    FUN_0c2000b4();
  }
  func_0x0c06b0e8(4,0x2c68f2d8,0x2c68a8b2,0x2c694a8b,iVar2);
  return;
}


