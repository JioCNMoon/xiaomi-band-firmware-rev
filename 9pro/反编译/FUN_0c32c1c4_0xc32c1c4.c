// FUN_0c32c1c4 @ 0xc32c1c4  (thumb)

void FUN_0c32c1c4(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r4;
  int iVar3;
  int unaff_r10;
  int iVar4;
  
  FUN_0c32afe6();
  iVar3 = unaff_r10 + 0x200;
  iVar1 = FUN_0c32af60(iVar3,unaff_r10 + 0x100);
  if (iVar1 == -1) {
    FUN_0c32afac(iVar3);
  }
  FUN_0c32afe6(iVar3,unaff_r10 + 0x100);
  __append(iVar3,unaff_r10 + 0x1c0,iVar3);
  iVar1 = *unaff_r4;
  iVar3 = iVar1 + 0x140;
  iVar4 = iVar1 + 0x240;
  uVar2 = FUN_0c327378(iVar3,iVar4,iVar3);
  FUN_0c32afac(uVar2,iVar1 + 0x200);
  iVar1 = FUN_0c32af60(iVar3,iVar4);
  if (iVar1 != -1) {
    FUN_0c32afe6(iVar3,iVar4);
  }
  func_0x0c4349f0();
  func_0x0c4349f0();
  return;
}


