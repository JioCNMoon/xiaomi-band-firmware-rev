// FUN_0ca5d76a @ 0xca5d76a  (thumb)

undefined4 FUN_0ca5d76a(void)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r7;
  uint unaff_r8;
  
  if (*(int *)(unaff_r7 + 0x28) == 0x10) {
    sVar1 = FUN_0ca611c0();
    uVar3 = *(undefined4 *)(unaff_r7 + 4);
    if (unaff_r8 == 0xb) {
      *(short *)(unaff_r4 + 0x2c) = sVar1;
    }
    if (unaff_r8 != 0xb) {
      *(short *)(unaff_r4 + 0x2e) = sVar1;
    }
    uVar4 = 1 << (unaff_r8 & 0xff);
    if (sVar1 == 0) {
      *(uint *)(unaff_r4 + 0x28) = uVar4 | *(uint *)(unaff_r4 + 0x28);
      FUN_0ca0f3b8(uVar3);
    }
    else {
      *(uint *)(unaff_r4 + 0x28) = *(uint *)(unaff_r4 + 0x28) & ~uVar4;
      FUN_0ca0f3b8(uVar3);
    }
    uVar3 = 0;
  }
  else {
    FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + 4));
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar3 = 0xffffffff;
    *puVar2 = 0x16;
  }
  return uVar3;
}


