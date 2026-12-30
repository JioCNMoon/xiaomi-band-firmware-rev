// FUN_0c857ef0 @ 0xc857ef0  (thumb)

void FUN_0c857ef0(void)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *unaff_r5;
  int iVar8;
  uint uVar9;
  byte *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  uint uVar10;
  bool bVar11;
  
  do {
    uVar4 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x3c);
    iVar8 = *(int *)(unaff_r7 + 0x1c);
    *(undefined4 *)unaff_r6 = *(undefined4 *)(unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r6 + 4) = uVar4;
    *(undefined4 *)(unaff_r6 + 8) = uVar6;
    do {
      while( true ) {
        iVar3 = iVar8;
        unaff_r6 = unaff_r5;
        unaff_r5 = unaff_r6 + 0xc;
        iVar8 = iVar3 + 0xc;
        if (*(byte **)(unaff_r7 + 0x20) == unaff_r5) {
          return;
        }
        if ((int)((uint)*(byte *)(iVar3 + -1) << 0x1f) < 0) {
          pbVar2 = *(byte **)(iVar3 + 7);
          uVar10 = *(uint *)(iVar3 + 3);
        }
        else {
          pbVar2 = unaff_r6 + 1;
          uVar10 = (uint)(*unaff_r6 >> 1);
        }
        if ((int)((uint)*(byte *)(iVar3 + 0xb) << 0x1f) < 0) {
          uVar9 = *(uint *)(iVar3 + 0xf);
          iVar1 = *(int *)(iVar3 + 0x13);
        }
        else {
          uVar9 = (uint)(*unaff_r5 >> 1);
          iVar1 = iVar8;
        }
        uVar5 = uVar10;
        if (uVar9 <= uVar10) {
          uVar5 = uVar9;
        }
        iVar1 = FUN_0c130b48(iVar1,pbVar2,uVar5);
        if (iVar1 != 0) break;
        if (uVar9 < uVar10) goto LAB_0c857e66;
      }
    } while (-1 < iVar1);
LAB_0c857e66:
    uVar4 = *(undefined4 *)(iVar3 + 0xf);
    uVar6 = *(undefined4 *)(iVar3 + 0x13);
    *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(iVar3 + 0xb);
    *(undefined4 *)(unaff_r7 + 0x38) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar6;
    iVar3 = *(int *)(unaff_r7 + 0x3c);
    bVar11 = (*(byte *)(unaff_r7 + 0x34) & 1) == 0;
    uVar10 = *(uint *)(unaff_r7 + 0x38);
    if (bVar11) {
      uVar10 = (uint)(*(byte *)(unaff_r7 + 0x34) >> 1);
    }
    pbVar2 = unaff_r6 + -0xb;
    *(undefined4 *)unaff_r5 = unaff_r8;
    *(int *)(unaff_r7 + 0x1c) = iVar8;
    *(undefined4 *)(unaff_r6 + 0x10) = unaff_r8;
    *(undefined4 *)(unaff_r6 + 0x14) = unaff_r8;
    if (bVar11) {
      iVar3 = unaff_r7 + 0x35;
    }
    while( true ) {
      pbVar7 = *(byte **)(unaff_r7 + 0x24);
      *(undefined4 *)(pbVar2 + 0x17) = *(undefined4 *)(pbVar2 + 0xb);
      *(undefined4 *)(pbVar2 + 0x1b) = *(undefined4 *)(pbVar2 + 0xf);
      *(undefined4 *)(pbVar2 + 0x1f) = *(undefined4 *)(pbVar2 + 0x13);
      *unaff_r6 = (byte)unaff_r8;
      pbVar2[0xc] = (byte)unaff_r8;
      if (pbVar7 == unaff_r6) break;
      if ((int)((uint)pbVar2[-1] << 0x1f) < 0) {
        uVar9 = *(uint *)(pbVar2 + 3);
        pbVar7 = *(byte **)(pbVar2 + 7);
      }
      else {
        uVar9 = (uint)(unaff_r6[-0xc] >> 1);
        pbVar7 = pbVar2;
      }
      uVar5 = uVar9;
      if (uVar10 <= uVar9) {
        uVar5 = uVar10;
      }
      iVar8 = FUN_0c130b48(iVar3,pbVar7,uVar5);
      if (iVar8 == 0) {
        if (uVar9 <= uVar10) break;
      }
      else if (-1 < iVar8) break;
      unaff_r6 = unaff_r6 + -0xc;
      pbVar2 = pbVar2 + -0xc;
    }
  } while( true );
}


