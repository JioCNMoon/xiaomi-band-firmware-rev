// FUN_0c749738 @ 0xc749738  (thumb)

undefined4 FUN_0c749738(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  undefined4 uVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  iVar2 = FUN_0c74ae78(param_1,unaff_r7 + 7);
  if (iVar2 != unaff_r8) {
    FUN_0c72a308(0x18,0x2cd9f9f8);
    return 0xd6;
  }
  bVar1 = *(byte *)(unaff_r7 + 7);
  iVar3 = unaff_r4 + (uint)bVar1;
  if (*(short *)(iVar3 + 1) == 0) {
    uVar4 = *(uint *)(iVar3 + 4);
    *(uint *)(unaff_r6 + 4) =
         uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  }
  if (unaff_r5 == 0x1124) {
    uVar5 = FUN_0c749120(iVar2 - (uint)bVar1);
  }
  else if (unaff_r5 == 0x1200) {
    uVar5 = FUN_0c749464();
  }
  else if (unaff_r5 == 0x1101) {
    uVar5 = FUN_0c749088();
  }
  else if (unaff_r5 - 0x1801U < 0xfe) {
    *(short *)(unaff_r6 + 8) = (short)unaff_r5;
    uVar5 = FUN_0c749660();
  }
  else {
    uVar5 = 0xe3;
  }
  FUN_0c72a308(0x18,0x2cd9f9f8);
  return uVar5;
}


