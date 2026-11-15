//  @ 0xc3db3e4  (thumb)

void FUN_0c3db3e4(int param_1)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *(byte *)(param_1 + 0x76);
  if (bVar1 < 10) {
    if (bVar1 < 8) {
      if ((byte)(bVar1 - 1) < 4) {
        iVar2 = (int)*(char *)((byte)(bVar1 - 1) + 0x2c69b87c);
      }
      else {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0x34;
    }
  }
  else if (bVar1 == 10) {
    iVar2 = 0x3c;
  }
  else {
    iVar2 = 0;
  }
  func_0x0c1c2f4a(param_1,0);
  func_0x0c1c2f3a(param_1,0xff000000,0);
  func_0x0c1f0074(param_1,0);
  func_0x0c434f50(param_1,0);
  func_0x0c1c2faa(param_1,0);
  func_0x0c1c309a(param_1,iVar2,0);
  return;
}


