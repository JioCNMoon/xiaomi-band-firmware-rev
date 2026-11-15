//  @ 0xc3ccf6c  (thumb)

void FUN_0c3ccf6c(void)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_r3;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint uVar8;
  bool bVar9;
  float fVar10;
  uint uVar11;
  float fVar12;
  undefined8 uVar13;
  longlong lVar14;
  
  if (in_r3 == 0) {
    FUN_0c3cc3e4();
  }
  else {
    iVar2 = FUN_0c3c8910();
    if (((((iVar2 != 2) || (cRam200b5c91 == '\0')) || (*(char *)(unaff_r4 + 0x119) != '\x01')) &&
        (fVar12 = *(float *)(unaff_r6 + 8), -1 < (int)((uint)(fVar12 < 0.0) << 0x1f))) &&
       ((cRam200b5c91 == '\0' || (*(char *)(unaff_r4 + 0x119) != '\x01')))) {
      if (*(char *)(unaff_r4 + 0x178) != '\0') {
        func_0x0c486028(fVar12);
        func_0x0c06b0e8(6,0x2c74fbec,0x2c6be365,0x2c75093b);
      }
      func_0x0c2e79b0();
      fVar10 = (float)func_0x0c4882c0((float)((uint)(0.0 < fVar12) * (int)fVar12));
      uVar11 = (uint)(0.0 < fVar10) * (int)fVar10;
      if (uRam200d1640 < 0x1771) {
        if (6000 < uVar11) {
          if (((uRam200d1184 & 4) == 0) && (cRam200d1149 == -1)) {
            func_0x0c06b0e8(6,0x2c74fbfc,0x2c6e90a6,0x2c75081b);
            func_0x0c094de8(uRam200d1674);
            func_0x0c099a74(0x200d1158,&UNK_0c367a19,10000,0);
            cRam200d1149 = '\0';
          }
          else {
            func_0x0c06b0e8(6,0x2c74fc18,0x2c6e90a6,0x2c75081b);
          }
        }
      }
      else if (uVar11 < 0x1771) {
        func_0x0c2e7a40();
      }
      if (cRam200d126c == '\x01') {
        iVar2 = 0;
        puVar5 = (uint *)0x2c7512e8;
        do {
          if (uVar11 < *puVar5) break;
          iVar2 = iVar2 + 1;
          unaff_r5 = puVar5[1];
          puVar5 = puVar5 + 2;
        } while (iVar2 != 0x16);
      }
      else {
        iVar2 = 0;
        puVar5 = (uint *)0x2c751404;
        do {
          if (uVar11 < *puVar5) break;
          iVar2 = iVar2 + 1;
          unaff_r5 = puVar5[1];
          puVar5 = puVar5 + 2;
        } while (iVar2 != 0x79);
      }
      uVar8 = unaff_r5;
      if (0x4af < (int)unaff_r5) {
        uVar8 = 0x4b0;
      }
      if ((cRam200d1149 == '\x01') && (uVar8 = unaff_r5, 599 < (int)unaff_r5)) {
        uVar8 = 600;
      }
      uVar6 = *(int *)(unaff_r4 + 0xac) - *(int *)(unaff_r4 + 0xb0) * uVar8;
      uVar7 = (int)uVar6 >> 0x1f;
      uRam200d1640 = uVar11;
      func_0x0c2e79b0();
      if ((uint)(*(int *)(unaff_r4 + 0xb0) * 0x32) < (uVar6 ^ uVar7) - uVar7) {
        func_0x0c06b0e8(6,0x2c74fc3b,0x2c6be365,0x2c75093b);
        FUN_0c3c89f8();
        uVar13 = func_0x0c3e1a5c();
        *(undefined8 *)(unaff_r4 + 0x98) = uVar13;
        uVar3 = FUN_0c3c78d8();
        *(undefined4 *)(unaff_r4 + 0xa0) = uVar3;
      }
      lVar14 = func_0x0c3e1a5c();
      if (*(int *)(unaff_r4 + 0xb8) == 0 && *(int *)(unaff_r4 + 0xbc) == 0) {
        *(longlong *)(unaff_r4 + 0xb8) = lVar14;
      }
      uVar11 = *(uint *)(unaff_r4 + 0xa0);
      lVar1 = lVar14 - *(longlong *)(unaff_r4 + 0xb8);
      iVar4 = (int)((ulonglong)lVar1 >> 0x20);
      iVar2 = (int)uVar11 >> 0x1f;
      bVar9 = (uint)lVar1 < uVar11;
      uVar7 = *(int *)(unaff_r4 + 0xac) + uVar8;
      uVar11 = *(int *)(unaff_r4 + 0xb0) + 1;
      *(uint *)(unaff_r4 + 0xa8) = uVar8;
      *(uint *)(unaff_r4 + 0xac) = uVar7;
      *(uint *)(unaff_r4 + 0xb0) = uVar11;
      if ((int)((iVar4 - iVar2) - (uint)bVar9) < 0 ==
          (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)bVar9))) {
        uVar8 = uVar7 / uVar11;
        if (uVar8 * uVar11 + (uVar8 >> 1) <= uVar7) {
          uVar8 = uVar8 + 1;
        }
        if (*(uint *)(unaff_r4 + 0x10) != uVar8) {
          func_0x0c486028(fVar12);
          func_0x0c06b0e8(6,0x2c74fc7b,0x2c6be365,0x2c75093b);
        }
        FUN_0c3cc1cc(uVar8);
        iVar2 = FUN_0c3c8910();
        if (iVar2 == 2) {
          *(uint *)(unaff_r4 + 0xa4) = uVar8;
        }
        FUN_0c3c89f8();
        lVar14 = lVar14 - *(longlong *)(unaff_r4 + 0x98);
        uVar11 = (uint)lVar14;
        iVar2 = (int)((ulonglong)lVar14 >> 0x20);
        func_0x0c2e79b0();
        if (iVar2 < (int)(uint)(uVar11 < 2000)) {
          uVar3 = FUN_0c3c78d8();
          *(undefined4 *)(unaff_r4 + 0xa0) = uVar3;
        }
        else {
          func_0x0c2e79b0();
          func_0x0c2e79b0();
          if (iVar2 < (int)(uint)(uVar11 < 5000)) {
            func_0x0c2e79b0();
            uVar3 = 1000;
          }
          else {
            func_0x0c2e79b0();
            uVar3 = 10000;
          }
          *(undefined4 *)(unaff_r4 + 0xa0) = uVar3;
        }
      }
    }
  }
  return;
}


