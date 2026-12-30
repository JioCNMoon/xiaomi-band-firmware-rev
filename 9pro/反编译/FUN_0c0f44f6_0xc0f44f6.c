// FUN_0c0f44f6 @ 0xc0f44f6  (thumb)

void FUN_0c0f44f6(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  uint unaff_r5;
  
  if (unaff_r5 < 3) {
    if (*(uint *)(unaff_r4 + 0xc) == 0xffffffff) {
      uVar1 = FUN_0c0e9f6c();
    }
    else {
      uVar1 = *(uint *)(unaff_r4 + 0xc) & 0xffff;
    }
    iVar2 = FUN_0c4cdc20(uVar1,*(undefined4 *)(unaff_r4 + 0x10),*(undefined2 *)(unaff_r4 + 4),
                         *(undefined4 *)(unaff_r4 + 8));
    if (iVar2 == 0) {
      return;
    }
    uVar3 = 0x2c648453;
    uRam200bab78 = 0;
  }
  else {
    uVar3 = 0x2c648475;
  }
  FUN_0c06b0e8(3,uVar3,0x2c7439c5,0x2c649f24);
  return;
}


