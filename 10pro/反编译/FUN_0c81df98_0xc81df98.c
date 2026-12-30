// FUN_0c81df98 @ 0xc81df98  (thumb)

undefined4 FUN_0c81df98(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  
  puVar1 = (undefined4 *)FUN_0c15d1c0();
  uVar4 = puVar1[1];
  uVar5 = puVar1[2];
  puVar6 = (undefined4 *)(unaff_r7 + 0x18);
  *puVar6 = *puVar1;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  FUN_0c81d52c(unaff_r7 + 8,puVar6,0);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x14),*(uint *)(unaff_r7 + 0xc) & 0xfffffffe);
  }
  iVar2 = FUN_0c81d8c4(unaff_r7 + 8,0);
  if ((iVar2 == 0) && (iVar2 = FUN_0c81d7cc(unaff_r7 + 8,puVar6), iVar2 != 0)) {
    iVar2 = *(int *)(unaff_r7 + 0x18);
    unaff_r8[1] = iVar2;
    iVar2 = FUN_0c6896b4(iVar2 + unaff_r9);
    iVar3 = *unaff_r8;
    *unaff_r8 = iVar2;
    if (iVar3 != 0) {
      FUN_0c688868();
      iVar2 = *unaff_r8;
    }
    uVar4 = FUN_0c81d828(unaff_r7 + 8,iVar2,unaff_r8[1],0);
  }
  else {
    uVar4 = 0;
  }
  FUN_0c81d8b0(unaff_r7 + 8);
  return uVar4;
}


