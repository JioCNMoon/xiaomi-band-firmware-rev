//  @ 0xc2502e4  (thumb)

void FUN_0c2502e4(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  int *unaff_r4;
  undefined4 *unaff_r6;
  int iVar2;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  func_0x0c1bc8b8(*unaff_r6,*(undefined4 *)(*unaff_r4 + 8),0xe);
  iVar2 = *unaff_r4;
  uVar1 = FUN_0c2498f8();
  *(undefined4 *)(iVar2 + 0xc) = uVar1;
  uStack00000000 = 0x14;
  func_0x0c1bc8b8(*(undefined4 *)(*unaff_r4 + 0xc),*unaff_r6,0xe);
  func_0x0c1c1158(*(undefined4 *)(*unaff_r4 + 0xc));
  return;
}


