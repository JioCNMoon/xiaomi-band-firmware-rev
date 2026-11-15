//  @ 0xc2a7ea0  (thumb)

void FUN_0c2a7ea0(void)

{
  undefined4 *puVar1;
  byte bVar2;
  uint auStack_1c [4];
  
  puVar1 = (undefined4 *)(puRam200cf228 + 0x18);
  *puRam200cf228 = 0;
  func_0x0c1bba44(*puVar1,1);
  if (*(int *)(puRam200cf228 + 0x1c) != 0) {
    func_0x0c1bba44(*(int *)(puRam200cf228 + 0x1c),1);
  }
  auStack_1c[1] = 0;
  auStack_1c[2] = 0;
  if ((bRam200cf140 & 0xfd) == 0) {
    bVar2 = 0x16;
  }
  else {
    bVar2 = 0x17;
  }
  auStack_1c[0] = (uint)bVar2;
  iRam200aad44 = func_0x0c3ddc68(auStack_1c);
  if (iRam200aad44 < 0) {
    func_0x0c06b0e8(6,0x2c6d0b4a,0x2c6d0b82,0x2c6d223a);
  }
  iRam200cf220 = iRam200cf220 + 1;
  return;
}


