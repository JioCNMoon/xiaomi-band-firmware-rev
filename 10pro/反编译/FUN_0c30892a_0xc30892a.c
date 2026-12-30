// FUN_0c30892a @ 0xc30892a  (thumb)

void FUN_0c30892a(void)

{
  byte bVar1;
  ushort uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int unaff_r4;
  int iVar7;
  int unaff_r5;
  int unaff_r6;
  uint uVar8;
  int unaff_r7;
  uint unaff_r8;
  uint uVar9;
  int unaff_r9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  int unaff_r11;
  bool bVar13;
  
code_r0x0c30892a:
  iVar4 = *(int *)(unaff_r4 + -5);
  uVar11 = *(uint *)(unaff_r4 + -9);
  iVar10 = unaff_r4;
  unaff_r4 = unaff_r5;
  do {
    iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x24),iVar4);
    if (iVar4 == 0) {
      if (uVar11 <= unaff_r8) goto LAB_0c308948;
    }
    else if (-1 < iVar4) {
LAB_0c308948:
      if ((int)((uint)*(byte *)(iVar10 + -1) << 0x1f) < 0) {
        uVar11 = *(uint *)(iVar10 + 3);
        unaff_r4 = *(int *)(iVar10 + 7);
      }
      else {
        uVar11 = (uint)(*(byte *)(unaff_r9 + 0xc) >> 1);
      }
      iVar4 = FUN_0c130b48(unaff_r4,*(undefined4 *)(unaff_r7 + 0x24));
      if (iVar4 == 0) {
        if (unaff_r8 <= uVar11) goto LAB_0c30897a;
      }
      else if (-1 < iVar4) {
LAB_0c30897a:
        iVar10 = *(int *)(unaff_r7 + 0x1c);
        puVar12 = *(undefined4 **)(unaff_r7 + 0x18);
        if (*(int *)(unaff_r7 + 0x20) != 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
        }
        goto LAB_0c308834;
      }
    }
    if (unaff_r6 + 1 == unaff_r11) {
      iVar4 = *(int *)(unaff_r7 + 0x14);
      puVar12 = *(undefined4 **)(unaff_r7 + 0x18);
      iVar10 = *(int *)(unaff_r7 + 0x1c);
      uVar11 = *(uint *)(unaff_r7 + 0x20);
      if (uVar11 != 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
      }
      if (*(int *)(iVar10 + 0x44) == *(int *)(iVar10 + 0x48)) goto LAB_0c308b0e;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x44;
      FUN_0c3097fc(unaff_r7 + 0x44,iVar10 + 8,unaff_r7 + 0x38,unaff_r7 + 0x39);
      iVar7 = *(int *)(iVar10 + 0x44);
      uVar9 = (*(int *)(iVar10 + 0x48) - iVar7 >> 2) * -0x55555555;
      if (iVar7 == *(int *)(iVar10 + 0x48)) {
        *(uint *)(unaff_r7 + 0x20) = *(byte *)(unaff_r7 + 0x44) & 1;
        goto LAB_0c308b08;
      }
      bVar1 = *(byte *)(unaff_r7 + 0x44);
      bVar13 = (bVar1 & 1) == 0;
      if (bVar13) {
        uVar11 = (uint)(bVar1 >> 1);
      }
      uVar6 = *(undefined4 *)(unaff_r7 + 0x4c);
      *(int *)(unaff_r7 + 0x18) = iVar4;
      *(int *)(unaff_r7 + 0x24) = iVar10;
      if (!bVar13) {
        uVar11 = *(uint *)(unaff_r7 + 0x48);
      }
      uVar8 = 0;
      iVar7 = iVar7 + 1;
      *(uint *)(unaff_r7 + 0x20) = bVar1 & 1;
      break;
    }
    unaff_r6 = unaff_r6 + 1;
    unaff_r4 = iVar10 + 0x18;
    unaff_r9 = iVar10 + 0xb;
    unaff_r5 = unaff_r4;
    if ((int)((uint)*(byte *)(iVar10 + 0xb) << 0x1f) < 0) goto code_r0x0c30892a;
    iVar4 = iVar10 + 0xc;
    uVar11 = (uint)(*(byte *)(iVar10 + 0xb) >> 1);
    iVar10 = unaff_r4;
  } while( true );
  do {
    if ((int)((uint)*(byte *)(iVar7 + -1) << 0x1f) < 0) {
      if (uVar11 == *(uint *)(iVar7 + 3)) {
        iVar10 = *(int *)(iVar7 + 7);
        if ((bVar1 & 1) != 0) goto LAB_0c308a8e;
LAB_0c308aba:
        if (uVar11 == 0) {
LAB_0c308adc:
          iVar10 = *(int *)(unaff_r7 + 0x24);
          goto LAB_0c308834;
        }
        pcVar5 = *(char **)(unaff_r7 + 0x1c);
        pcVar3 = (char *)(iVar10 + -1);
        while( true ) {
          pcVar3 = pcVar3 + 1;
          pcVar5 = pcVar5 + 1;
          if (*pcVar5 != *pcVar3) break;
          if (iVar10 + (uVar11 - (int)pcVar3) + -1 == 0) goto LAB_0c308adc;
        }
      }
    }
    else if (uVar11 == *(byte *)(iVar7 + -1) >> 1) {
      iVar10 = iVar7;
      if ((bVar1 & 1) == 0) goto LAB_0c308aba;
LAB_0c308a8e:
      iVar10 = FUN_0c130b48(uVar6,iVar10,uVar11);
      if (iVar10 == 0) {
        iVar10 = *(int *)(unaff_r7 + 0x24);
        FUN_0c688864(uVar6,*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
        goto LAB_0c308834;
      }
    }
    uVar8 = uVar8 + 1;
    iVar7 = iVar7 + 0xc;
  } while (uVar8 <= uVar9 && uVar9 - uVar8 != 0);
  iVar4 = *(int *)(unaff_r7 + 0x18);
  iVar10 = *(int *)(unaff_r7 + 0x24);
LAB_0c308b08:
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
LAB_0c308b0e:
  if (iVar4 << 0x18 < 0) {
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    goto LAB_0c308838;
  }
  uVar2 = *(ushort *)(iVar10 + 0x50);
  if ((*(uint *)(*(int *)(*(int *)(iVar10 + 0xc) + 8) + (short)iVar4 * 4) & (uint)uVar2) == 0) {
    if (iVar4 != 0x5f) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      goto LAB_0c308838;
    }
    if ((uVar2 & 0x400) == 0) {
      *(uint *)(unaff_r7 + 0x24) = uVar2 & 0x400;
      goto LAB_0c308838;
    }
  }
LAB_0c308834:
  *(undefined4 *)(unaff_r7 + 0x24) = 1;
LAB_0c308838:
  if ((uint)*(byte *)(iVar10 + 0x54) != *(uint *)(unaff_r7 + 0x24)) {
    *puVar12 = 0xfffffc1d;
    puVar12[2] = puVar12[2] + 1;
    puVar12[10] = *(undefined4 *)(iVar10 + 4);
    return;
  }
  *puVar12 = 0xfffffc1f;
  puVar12[10] = 0;
  return;
}


