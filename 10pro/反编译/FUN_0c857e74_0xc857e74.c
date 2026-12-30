// FUN_0c857e74 @ 0xc857e74  (thumb)

void FUN_0c857e74(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *unaff_r4;
  int unaff_r5;
  byte *pbVar8;
  int unaff_r7;
  undefined4 unaff_r8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  bool bVar12;
  
  do {
    iVar2 = *(int *)(unaff_r7 + 0x3c);
    bVar12 = (*(byte *)(unaff_r7 + 0x34) & 1) == 0;
    uVar9 = *(uint *)(unaff_r7 + 0x38);
    if (bVar12) {
      uVar9 = (uint)(*(byte *)(unaff_r7 + 0x34) >> 1);
    }
    pbVar10 = unaff_r4 + -0x17;
    *(undefined4 *)unaff_r4 = unaff_r8;
    *(int *)(unaff_r7 + 0x1c) = unaff_r5;
    *(undefined4 *)(unaff_r4 + 4) = unaff_r8;
    *(undefined4 *)(unaff_r4 + 8) = unaff_r8;
    pbVar7 = unaff_r4;
    if (bVar12) {
      iVar2 = unaff_r7 + 0x35;
    }
    while( true ) {
      pbVar8 = pbVar7 + -0xc;
      pbVar6 = *(byte **)(unaff_r7 + 0x24);
      *(undefined4 *)(pbVar10 + 0x17) = *(undefined4 *)(pbVar10 + 0xb);
      *(undefined4 *)(pbVar10 + 0x1b) = *(undefined4 *)(pbVar10 + 0xf);
      *(undefined4 *)(pbVar10 + 0x1f) = *(undefined4 *)(pbVar10 + 0x13);
      *pbVar8 = (byte)unaff_r8;
      pbVar10[0xc] = (byte)unaff_r8;
      if (pbVar6 == pbVar8) break;
      if ((int)((uint)pbVar10[-1] << 0x1f) < 0) {
        uVar11 = *(uint *)(pbVar10 + 3);
        pbVar6 = *(byte **)(pbVar10 + 7);
      }
      else {
        uVar11 = (uint)(pbVar7[-0x18] >> 1);
        pbVar6 = pbVar10;
      }
      uVar4 = uVar11;
      if (uVar9 <= uVar11) {
        uVar4 = uVar9;
      }
      iVar1 = FUN_0c130b48(iVar2,pbVar6,uVar4);
      if (iVar1 == 0) {
        if (uVar11 <= uVar9) break;
      }
      else if (-1 < iVar1) break;
      pbVar10 = pbVar10 + -0xc;
      pbVar7 = pbVar8;
    }
    uVar3 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x3c);
    unaff_r5 = *(int *)(unaff_r7 + 0x1c);
    *(undefined4 *)pbVar8 = *(undefined4 *)(unaff_r7 + 0x34);
    *(undefined4 *)(pbVar7 + -8) = uVar3;
    *(undefined4 *)(pbVar7 + -4) = uVar5;
    pbVar7 = unaff_r4;
    do {
      while( true ) {
        iVar2 = unaff_r5;
        unaff_r4 = pbVar7 + 0xc;
        unaff_r5 = iVar2 + 0xc;
        if (*(byte **)(unaff_r7 + 0x20) == unaff_r4) {
          return;
        }
        if ((int)((uint)*(byte *)(iVar2 + -1) << 0x1f) < 0) {
          pbVar10 = *(byte **)(iVar2 + 7);
          uVar9 = *(uint *)(iVar2 + 3);
        }
        else {
          pbVar10 = pbVar7 + 1;
          uVar9 = (uint)(*pbVar7 >> 1);
        }
        if ((int)((uint)*(byte *)(iVar2 + 0xb) << 0x1f) < 0) {
          uVar11 = *(uint *)(iVar2 + 0xf);
          iVar1 = *(int *)(iVar2 + 0x13);
        }
        else {
          uVar11 = (uint)(*unaff_r4 >> 1);
          iVar1 = unaff_r5;
        }
        uVar4 = uVar9;
        if (uVar11 <= uVar9) {
          uVar4 = uVar11;
        }
        iVar1 = FUN_0c130b48(iVar1,pbVar10,uVar4);
        pbVar7 = unaff_r4;
        if (iVar1 != 0) break;
        if (uVar11 < uVar9) goto LAB_0c857e66;
      }
    } while (-1 < iVar1);
LAB_0c857e66:
    uVar3 = *(undefined4 *)(iVar2 + 0xf);
    uVar5 = *(undefined4 *)(iVar2 + 0x13);
    *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(iVar2 + 0xb);
    *(undefined4 *)(unaff_r7 + 0x38) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar5;
  } while( true );
}


