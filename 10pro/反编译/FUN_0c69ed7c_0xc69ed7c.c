// FUN_0c69ed7c @ 0xc69ed7c  (thumb)

void FUN_0c69ed7c(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  short extraout_r1;
  short sVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  uint *unaff_r4;
  undefined4 *unaff_r5;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  
  FUN_0c67ddfc();
  FUN_0c67ddfc(unaff_r5[1]);
  FUN_0c67ddfc(*unaff_r5);
  fVar11 = (float)unaff_d8;
  FUN_0c67ddfc(fVar11 - (float)unaff_r4[0x18]);
  FUN_0c67ddfc();
  FUN_0c36f218(2);
  fVar10 = (float)unaff_r4[5];
  fVar9 = (float)unaff_d9;
  if ((fVar10 == fVar9 || fVar10 < fVar9 != (NAN(fVar10) || NAN(fVar9))) || (fVar11 < fVar10)) {
    uVar8 = 0;
  }
  else {
    uVar8 = unaff_r4[0xb] + 1;
  }
  fVar9 = fVar11 - (float)unaff_r4[0x18];
  if (fVar9 != 0.15 && fVar9 < 0.15 == NAN(fVar9)) {
    *(undefined1 *)(unaff_r4 + 0x19) = 1;
  }
  unaff_r4[0xb] = uVar8;
  fVar9 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (fVar10 == fVar11 || fVar10 < fVar11 != (NAN(fVar10) || NAN(fVar11))) {
    bVar1 = fVar9 < 0.7;
    bVar2 = fVar9 != 0.7;
    bVar3 = NAN(fVar9);
    uVar5 = unaff_r4[10];
    sVar4 = extraout_r1;
    if (bVar2 && bVar1 == bVar3) {
      sVar4 = *(short *)((int)unaff_r4 + 0x1e);
    }
    if (bVar2 && bVar1 == bVar3) {
      sVar4 = sVar4 + 1;
    }
    if (bVar2 && bVar1 == bVar3) {
      *(short *)((int)unaff_r4 + 0x1e) = sVar4;
    }
    unaff_r4[10] = uVar5 + 1;
    if ((8 < uVar5 + 1) && (5 < uVar8)) {
      if (0 < (int)unaff_r4[3]) {
        uVar8 = (uint)*(ushort *)((int)unaff_r4 + 0x1a) + unaff_r4[0xc] & 0xffff;
        if ((float)unaff_r4[0xd] == 0.0) {
          *(short *)((int)unaff_r4 + 6) = *(short *)((int)unaff_r4 + 6) + 1;
          unaff_r4[0xc] = 0;
          unaff_r4[0xd] = (uint)(float)uVar8;
          unaff_r4[0xe] = uVar8;
          FUN_0c36f218(2,0x2ccd0b29,0x2ccd0c3e);
        }
        else {
          FUN_0c67ddfc(unaff_r4[0xd]);
          FUN_0c36f218(2,0x2ccd0b29,0x2ccd0c58);
          fVar10 = (float)(longlong)(int)uVar8;
          fVar9 = (float)unaff_r4[0xd] * (float)unaff_r4[0x13];
          if ((fVar10 == fVar9 || fVar10 < fVar9 != (NAN(fVar10) || NAN(fVar9))) ||
             ((char)unaff_r4[0x19] == '\0')) {
            unaff_r4[0xc] = uVar8;
          }
          else {
            iVar6 = 0;
            *(undefined1 *)(unaff_r4 + 8) = 6;
            unaff_r4[0xc] = 0;
            uVar7 = *(short *)((int)unaff_r4 + 6) + 1;
            uVar5 = (uint)uVar7;
            if (uVar5 < 5) {
              iVar6 = uVar5 + 0xd;
            }
            unaff_r4[0xd] = (uint)((float)unaff_r4[0xd] * 0.3 + fVar10 * 0.7);
            *(ushort *)((int)unaff_r4 + 6) = uVar7;
            if (uVar5 < 5) {
              unaff_r4[iVar6] = uVar8;
            }
            FUN_0c67ddfc((float)*unaff_r4 / 25.0);
            FUN_0c36f218(2,0x2ccd0b29,0x2ccd0c90);
          }
        }
      }
      *(short *)(unaff_r4 + 6) = (short)unaff_r4[6] + 1;
      *(short *)((int)unaff_r4 + 0x1e) = *(short *)((int)unaff_r4 + 0x1e) + 1;
      *(undefined2 *)((int)unaff_r4 + 0x1a) = 0;
      FUN_0c69eac8(unaff_r4 + 0x1c,unaff_r4 + 0x20);
      uVar7 = *(ushort *)((int)unaff_r4 + 0x1e);
      iVar6 = 0;
      do {
        FUN_0c69e774(unaff_r4 + 0x1c);
        FUN_0c69e774(unaff_r4 + 0x20);
        bVar1 = iVar6 < (int)(uint)uVar7;
        iVar6 = iVar6 + 1;
      } while (bVar1);
      *(undefined2 *)((int)unaff_r4 + 0x1a) = *(undefined2 *)((int)unaff_r4 + 0x1e);
      unaff_r4[10] = 0;
      *(undefined1 *)(unaff_r4 + 0x19) = 0;
    }
  }
  else {
    fVar10 = (float)((ulonglong)unaff_d9 >> 0x20);
    *(short *)((int)unaff_r4 + 0x1a) = *(short *)((int)unaff_r4 + 0x1a) + 1;
    if ((fVar9 != fVar10 && fVar9 < fVar10 == (NAN(fVar9) || NAN(fVar10))) &&
       ((int)((uint)(fVar11 - (float)unaff_r4[9] < 0.15) << 0x1f) < 0)) {
      FUN_0c69e774(unaff_r4 + 0x20);
    }
    FUN_0c69e774(unaff_r4 + 0x1c);
    unaff_r4[9] = (uint)((fVar11 + (float)unaff_r4[9] *
                                   (float)(longlong)(int)(*(ushort *)((int)unaff_r4 + 0x1a) - 1)) /
                        (float)(longlong)(int)(uint)*(ushort *)((int)unaff_r4 + 0x1a));
    unaff_r4[10] = 0;
    *(undefined1 *)(unaff_r4 + 8) = 6;
    *(undefined2 *)((int)unaff_r4 + 0x1e) = 0;
  }
  unaff_r4[0x18] = (uint)fVar11;
  func_0x0c4c8db0();
  return;
}


