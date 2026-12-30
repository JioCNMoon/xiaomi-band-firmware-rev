// FUN_0c140d1c @ 0xc140d1c  (thumb)

int FUN_0c140d1c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  
  if ((uint)*(ushort *)(unaff_r7 + 6) + unaff_r9 < *(uint *)(unaff_r4 + 8)) {
    uVar1 = FUN_0c136450();
    *(undefined4 *)(unaff_r6 + 0x38) = uVar1;
  }
  else {
    FUN_0c136318();
    *(undefined4 *)(unaff_r6 + 0x38) = unaff_r8;
  }
  iVar4 = *(int *)(unaff_r7 + 0x3c);
  if (((int)((uint)*(byte *)(unaff_r6 + 0x24) << 0x1c) < 0) || (unaff_r5 << 0x19 < 0)) {
    if (iVar4 < 0) {
      iVar4 = -0xb;
    }
  }
  else if (iVar4 < 1) {
    uVar1 = FUN_0c141504();
    iVar4 = FUN_0c13923c(uVar1,unaff_r6 + 8,unaff_r6 + 0xc);
    *(int *)(unaff_r7 + 0x28) = iVar4;
    if (iVar4 == 0) {
      iVar4 = -0x10;
    }
    else {
      *(int *)(iVar4 + 0x10) = unaff_r7 + 0x24;
      *(undefined2 *)(iVar4 + 0x14) = 0x1002;
      *(undefined **)(iVar4 + 0xc) = &UNK_0c200afd;
      *(int *)(unaff_r7 + 0x20) = unaff_r7 + 0x30;
      *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
      *(int *)(unaff_r7 + 0x18) = unaff_r6;
      *(int *)(unaff_r7 + 0x1c) = iVar4;
      uVar2 = FUN_0c135444();
      FUN_0c1355c4(uVar2,&UNK_0c201685,unaff_r7 + 0x14);
      if (*(ushort *)(unaff_r6 + 0x18) == 0) {
        iVar4 = -1;
      }
      else {
        iVar4 = (uint)*(ushort *)(unaff_r6 + 0x18) * 100;
      }
      iVar3 = FUN_0c141b60(unaff_r7 + 0x30,iVar4);
      uVar2 = FUN_0c135444();
      ExU(uVar2,0);
      if (iVar3 == -0x6e) {
        iVar3 = -0xb;
      }
      FUN_0c1392cc(uVar1,*(undefined4 *)(unaff_r7 + 0x28),unaff_r6 + 8,unaff_r6 + 0xc);
      iVar4 = *(int *)(unaff_r7 + 0x40);
      if ((-1 < *(int *)(unaff_r7 + 0x40)) && (iVar4 = iVar3, -1 < iVar3)) {
        iVar4 = *(int *)(unaff_r7 + 0x3c);
      }
    }
  }
  truncated();
  FUN_0c14690c(unaff_r7 + 0x30);
  return iVar4;
}


