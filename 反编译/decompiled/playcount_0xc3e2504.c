/* playcount @ 0xc3e2504 */

void playcount(void)

{
  uint uVar1;
  uint uVar2;
  int unaff_r4;
  uint uVar3;
  uint uVar4;
  uint *unaff_r7;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  
  func_0x0c67de50();
  func_0x0c67de50(*(undefined4 *)(unaff_r4 + 0x44));
  func_0x0c130d74(6,uRam0c3e2548,uRam0c3e2538);
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  func_0x0c142034();
  uVar8 = *unaff_r7;
  uVar2 = unaff_r7[1];
  iVar6 = uVar2 + ((((uVar2 << 5 | uVar8 >> 0x1b) - uVar2) - (uint)(uVar8 * 0x20 < uVar8)) * 0x200 |
                  uVar8 * 0x1f >> 0x17) + (uint)CARRY4(uVar8 * 0x3e00,uVar8);
  uVar5 = *(uint *)(unaff_r4 + 0x4c);
  uVar7 = (int)((longlong)iRam0c3e2554 * (longlong)(int)unaff_r7[2] >> 0x26) -
          ((int)unaff_r7[2] >> 0x1f);
  uVar1 = *(uint *)(unaff_r4 + 0x50);
  uVar3 = *(uint *)(unaff_r4 + 0x44);
  uVar4 = *(uint *)(unaff_r4 + 0x48);
  *unaff_r7 = uVar8 * 1000000 + uVar7;
  unaff_r7[1] = uVar2 + (((iVar6 * 0x40 | uVar8 * 0x3e01 >> 0x1a) - iVar6) -
                        (uint)(uVar8 * 0xf8040 < uVar8 * 0x3e01)) +
                        (uint)CARRY4(uVar8 * 999999,uVar8) +
                ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar8 * 1000000,uVar7);
  unaff_r7[4] = uVar5;
  unaff_r7[5] = uVar1;
  unaff_r7[2] = uVar3;
  unaff_r7[3] = uVar4;
  func_0x0c67de50();
  func_0x0c67de50(uVar5);
  func_0x0c67de50(uVar4);
  func_0x0c67de50(uVar3);
  func_0x0c130d74(7,uRam0c3e2548,uRam0c3e2538);
  if (0 < *(int *)(unaff_r4 + 0x28)) {
    fVar9 = *(float *)(unaff_r4 + 0x44);
    if (fVar9 != fRam0c3e254c && fVar9 < fRam0c3e254c == (NAN(fVar9) || NAN(fRam0c3e254c))) {
      fVar9 = *(float *)(unaff_r4 + 0x48);
      if (fVar9 != fRam0c3e254c && fVar9 < fRam0c3e254c == (NAN(fVar9) || NAN(fRam0c3e254c))) {
        fVar9 = *(float *)(unaff_r4 + 0x4c);
        if (fVar9 != fRam0c3e254c && fVar9 < fRam0c3e254c == (NAN(fVar9) || NAN(fRam0c3e254c))) {
          fVar9 = *(float *)(unaff_r4 + 0x50);
          if (fVar9 != fRam0c3e254c && fVar9 < fRam0c3e254c == (NAN(fVar9) || NAN(fRam0c3e254c))) {
            func_0x0c2297f4();
          }
        }
      }
    }
  }
  return;
}

