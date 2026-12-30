// FUN_0c2f9320 @ 0xc2f9320  (thumb)

undefined4 FUN_0c2f9320(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r6;
  undefined8 uVar7;
  
  iVar1 = FUN_0c1e828c();
  uVar2 = FUN_0c1e828c(unaff_r6 + 4);
  uVar7 = CONCAT44(*(undefined4 *)(unaff_r4 + 0x70),uVar2);
  uVar6 = (uint)*(byte *)(unaff_r6 + 0xf) + (uint)*(byte *)(unaff_r6 + 0xe) * 0x100 & 0xffff;
  if ((*(byte *)(unaff_r6 + 0xd) & 0x10) == 0) {
    uVar7 = FUN_0c064b8a(0x2c6f02bc,0xd7);
  }
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  if (iVar4 - iVar1 < 0) {
    if ((uint)*(ushort *)(unaff_r4 + 0x68) < (uint)(iVar1 - iVar4)) {
      sVar5 = 0;
    }
    else {
      sVar5 = *(ushort *)(unaff_r4 + 0x68) - (short)(iVar1 - iVar4);
    }
    *(short *)(unaff_r4 + 0x68) = sVar5;
    *(int *)(unaff_r4 + 0x70) = iVar1;
  }
  if (((*(int *)(unaff_r4 + 0x6c) - iVar3 < 0) ||
      ((*(int *)(unaff_r4 + 0x6c) == iVar3 && (iVar4 - iVar1 < 0)))) ||
     ((iVar1 == iVar4 && (*(ushort *)(unaff_r4 + 0x68) < uVar6)))) {
    *(int *)(unaff_r4 + 0x6c) = iVar3;
    *(int *)(unaff_r4 + 0x70) = iVar1;
    if (*(ushort *)(unaff_r4 + 0x68) != uVar6) {
      *(short *)(unaff_r4 + 0x68) = (short)uVar6;
      return 1;
    }
  }
  return 0;
}


