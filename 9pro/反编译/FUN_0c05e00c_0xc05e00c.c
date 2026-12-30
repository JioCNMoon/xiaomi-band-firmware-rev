// FUN_0c05e00c @ 0xc05e00c  (thumb)

bool FUN_0c05e00c(void)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = num_connects(0);
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  uVar1 = (uint)uVar3;
  uRam200b59a8 = FUN_0c41d90c(0x2c5e3d0c,iVar2,0,0);
  FUN_0c06b0e8(1,0x2c5e0848,uVar1,iVar2,uRam200b59a8);
  return iVar2 - uRam200b59a8._4_4_ == (uint)(uVar1 < (uint)uRam200b59a8) &&
         (uint)(0x3b < uVar1 - (uint)uRam200b59a8) <=
         (iVar2 - uRam200b59a8._4_4_) - (uint)(uVar1 < (uint)uRam200b59a8);
}


