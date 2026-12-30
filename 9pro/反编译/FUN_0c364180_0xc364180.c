// FUN_0c364180 @ 0xc364180  (thumb)

undefined4 * FUN_0c364180(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint in_r3;
  undefined4 *unaff_r4;
  undefined4 *puVar5;
  undefined4 *unaff_r5;
  byte *unaff_r6;
  int *unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  undefined4 *unaff_r10;
  bool bVar6;
  
  while( true ) {
    if ((int)(in_r3 << 0x1f) < 0) {
      in_r3 = *(uint *)(unaff_r6 + 4);
      iVar3 = *(int *)(unaff_r6 + 8);
    }
    else {
      in_r3 = in_r3 >> 1;
      iVar3 = unaff_r9;
    }
    *unaff_r7 = iVar3;
    unaff_r7[1] = in_r3;
    iVar2 = FUN_0c354ea6(unaff_r10);
    puVar5 = unaff_r5;
    if (-1 < iVar2) break;
    puVar1 = (undefined4 *)unaff_r5[1];
    unaff_r4 = unaff_r5 + 1;
    while( true ) {
      unaff_r5 = puVar1;
      if (unaff_r5 == (undefined4 *)0x0) goto LAB_0c36416e;
      uVar4 = (uint)*(byte *)(unaff_r5 + 4);
      bVar6 = -1 < (int)(uVar4 << 0x1f);
      if (bVar6) {
        iVar3 = (int)unaff_r5 + 0x11;
        uVar4 = (uint)(*(byte *)(unaff_r5 + 4) >> 1);
      }
      unaff_r10 = unaff_r5 + 4;
      if (!bVar6) {
        uVar4 = unaff_r5[5];
        iVar3 = unaff_r5[6];
      }
      *unaff_r7 = iVar3;
      unaff_r7[1] = uVar4;
      iVar2 = FUN_0c354ea6();
      if (-1 < iVar2) break;
      puVar1 = (undefined4 *)*unaff_r5;
      unaff_r4 = unaff_r5;
      puVar5 = unaff_r5;
    }
    in_r3 = (uint)*unaff_r6;
  }
LAB_0c36416e:
  *unaff_r8 = puVar5;
  return unaff_r4;
}


