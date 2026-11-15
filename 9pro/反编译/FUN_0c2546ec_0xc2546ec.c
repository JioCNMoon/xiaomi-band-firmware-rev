//  @ 0xc2546ec  (thumb)

void FUN_0c2546ec(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_14 [4];
  
  bVar1 = *(byte *)(param_1 + 8);
  func_0x0c23673c();
  uVar2 = func_0x0c41d95c(0x2c68b1e9,0);
  func_0x0c06b0e8(4,0x2c6aef31,0x2c6ad471,0x2c6afb5f,uVar2);
  if ((bVar1 & 0x7f) == 7) {
    func_0x0c068350(auStack_14,4,0x2c7af0ac,1);
    func_0x0c06b0e8(4,0x2c6aef47,0x2c6ad471,0x2c6afb5f,1);
    if (iRam200c9348 == 0) {
      FUN_0c251cfc();
    }
    iVar3 = func_0x0c417d3a(0x2c68b1e9,auStack_14);
    if (iVar3 != 0) {
      func_0x0c06b0e8(3,0x2c6aef62,0x2c6ad471,0x2c6afb5f,0x2c68b1e9,iVar3,uVar2);
    }
    FUN_0c25463c();
    FUN_0c251c68();
  }
  return;
}


