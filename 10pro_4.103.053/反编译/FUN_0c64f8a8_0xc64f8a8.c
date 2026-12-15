// FUN_0c64f8a8 @ 0xc64f8a8  (thumb)

void FUN_0c64f8a8(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_24a [2];
  undefined1 auStack_248 [16];
  byte bStack_238;
  
  FUN_0ca4ef40(6,0,0x2cc54cec,0x2cdca66c);
  if (*(char *)(param_1 + 1) != '\0') {
    return;
  }
  func_0x0c596e18(auStack_248,0,0x230);
  FUN_0c64ec30(*(undefined4 *)(param_1 + 0x18),1,auStack_248);
  *(undefined1 *)(param_1 + 6) = 1;
  iVar1 = FUN_0c64eef8(*(undefined4 *)(param_1 + 0x1c),7,auStack_24a);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc54be4,0x2cdca650);
  }
  else {
    uVar2 = *(uint *)(iVar1 + 0x18);
    if ((uVar2 != 0) && (bStack_238 < uVar2)) {
      FUN_0ca4ef40(3,0,0x2cc54c90,0x2cdca650,uVar2,(uint)bStack_238);
      FUN_0ca4ef40(3,0,0x2cc54d6c,0x2cdca66c,1);
      return;
    }
  }
  FUN_0c64e328(*(undefined4 *)(param_1 + 0x20),2,0);
  return;
}


