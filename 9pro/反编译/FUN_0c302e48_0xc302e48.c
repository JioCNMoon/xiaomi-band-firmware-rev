// FUN_0c302e48 @ 0xc302e48  (thumb)

uint FUN_0c302e48(void)

{
  uint uVar1;
  int iVar2;
  uint unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  
  FUN_0c46a73c();
  if ((int)unaff_r4 < 1) {
    FUN_0c2ff1ae(0xffffffea);
  }
  else {
    uVar1 = *(uint *)(unaff_r7 + 0xc);
    iVar2 = *(int *)(unaff_r7 + 0x14);
    *(uint *)(unaff_r8 + 8) = unaff_r4 + uVar1;
    *(uint *)(unaff_r8 + 0xc) = iVar2 + ((int)unaff_r4 >> 0x1f) + (uint)CARRY4(unaff_r4,uVar1);
  }
  FUN_0c302580();
  if (unaff_r4 == 0xffffffff) {
    unaff_r4 = FUN_0c2ff1be();
  }
  else {
    uVar1 = *(uint *)(unaff_r10 + 8);
    *(uint *)(unaff_r10 + 8) = uVar1 + unaff_r4;
    *(uint *)(unaff_r10 + 0xc) =
         *(int *)(unaff_r10 + 0xc) + ((int)unaff_r4 >> 0x1f) + (uint)CARRY4(uVar1,unaff_r4);
  }
  return unaff_r4;
}


