/* core_training @ 0xc347964 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void core_training(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  int unaff_r4;
  uint uVar16;
  undefined4 uVar17;
  uint unaff_r5;
  int iVar18;
  undefined4 uVar19;
  int unaff_r6;
  undefined8 *unaff_r7;
  int unaff_r8;
  uint *puVar20;
  short *unaff_r9;
  int unaff_r11;
  uint uVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  
code_r0x0c347964:
  func_0x0c130d74(param_1,_DAT_0c3479b0,param_3,param_4);
  *unaff_r9 = 0;
code_r0x0c347550:
  unaff_r11 = unaff_r11 + 1;
code_r0x0c3470ba:
  do {
    unaff_r5 = unaff_r5 + unaff_r6;
    if (*(uint *)((int)unaff_r7 + 0x14) <= unaff_r5) {
code_r0x0c3470fc:
      puVar7 = *(undefined4 **)(*(int *)(unaff_r4 + 0x150) + 0xc);
      iVar10 = *(int *)(unaff_r7 + 2);
      (**(code **)*puVar7)(puVar7,0);
      if (unaff_r11 == 0) goto code_r0x0c347116;
code_r0x0c3476ba:
      uVar9 = uRam0c3479a4;
      uVar13 = *(uint *)(unaff_r4 + 0x158);
      uVar16 = *(uint *)(unaff_r4 + 0x160);
      iVar18 = *(int *)(unaff_r4 + 0x164);
      if (uVar13 == 0 && *(int *)(unaff_r4 + 0x15c) == 0) {
        *(undefined4 *)((int)unaff_r7 + 0x14) = *(undefined4 *)(unaff_r4 + 0x50);
        func_0x0c130d74(3,uVar9);
        uVar16 = *(uint *)(unaff_r4 + 0x160);
        iVar18 = *(int *)(unaff_r4 + 0x164);
        uVar13 = *(uint *)((int)unaff_r7 + 0x14);
      }
      else {
        uVar13 = func_0x0c67e84c(uVar16 - uVar13,
                                 (iVar18 - *(int *)(unaff_r4 + 0x15c)) - (uint)(uVar16 < uVar13),
                                 unaff_r11,0);
      }
      uVar8 = uVar13 * (unaff_r11 + -1);
      *(int *)((int)unaff_r7 + 0x14) = unaff_r11 * 0x18;
      iVar15 = unaff_r4;
      do {
        *(uint *)(iVar15 + 0x1e8) = uVar16 - uVar8;
        *(uint *)(iVar15 + 0x1ec) = iVar18 - (uint)(uVar16 < uVar8);
        iVar15 = iVar15 + 0x18;
        uVar8 = uVar8 - uVar13;
      } while (iVar15 != unaff_r4 + unaff_r11 * 0x18);
      if (iVar10 != 0) {
        uVar8 = *(uint *)(unaff_r4 + 0x50);
        if (uVar8 < uVar13) {
          uVar13 = uVar13 - uVar8;
        }
        else {
          uVar13 = uVar8 - uVar13;
        }
        if (uVar8 >> 3 < uVar13) {
          uVar13 = *(uint *)(unaff_r4 + 0x1868);
          if ((uVar13 == 0 && *(int *)(unaff_r4 + 0x186c) == 0) ||
             ((uint)(uVar16 - uVar13 <= uRam0c3479b4) <=
              -((iVar18 - *(int *)(unaff_r4 + 0x186c)) - (uint)(uVar16 < uVar13)))) {
            func_0x0c3130ac(uRam0c347990,uRam0c347988,1,0);
            *(undefined4 *)(unaff_r4 + 0x1868) = *(undefined4 *)(unaff_r4 + 0x160);
            *(undefined4 *)(unaff_r4 + 0x186c) = *(undefined4 *)(unaff_r4 + 0x164);
          }
        }
        (**(code **)(unaff_r4 + 0x10))
                  (*(undefined4 *)(unaff_r4 + 0x1c),unaff_r4 + 0x1e8,
                   *(undefined4 *)((int)unaff_r7 + 0x14));
        piVar5 = piRam0c347994;
        iVar18 = *piRam0c347994;
        *piRam0c347994 = iVar18 + 1;
        if (0x9c4 < iVar18 + 1) {
          uVar17 = *(undefined4 *)(unaff_r4 + 0x160);
          uVar19 = *(undefined4 *)(unaff_r4 + 0x164);
          uVar9 = *(undefined4 *)(unaff_r4 + 0x5c);
          *piVar5 = 0;
          func_0x0c67de50(uVar9);
          func_0x0c67de50(*(undefined4 *)(unaff_r4 + 0x1f8));
          func_0x0c67de50(*(undefined4 *)(unaff_r4 + 500));
          func_0x0c67de50(*(undefined4 *)(unaff_r4 + 0x1f0));
          func_0x0c130d74(6,uRam0c347998,uVar17,uVar19);
        }
code_r0x0c347116:
        uVar16 = *(uint *)(unaff_r4 + 0x160);
        iVar18 = *(int *)(unaff_r4 + 0x164);
      }
      if (unaff_r8 != 0) {
        uVar13 = *(uint *)(unaff_r4 + 0x158);
        if (uVar13 == 0 && *(int *)(unaff_r4 + 0x15c) == 0) {
          uVar13 = *(uint *)(unaff_r4 + 0xc0);
          func_0x0c130d74(3,uRam0c3479a8);
          uVar16 = *(uint *)(unaff_r4 + 0x160);
          iVar18 = *(int *)(unaff_r4 + 0x164);
        }
        else {
          uVar13 = func_0x0c67e84c(uVar16 - uVar13,
                                   (iVar18 - *(int *)(unaff_r4 + 0x15c)) - (uint)(uVar16 < uVar13),
                                   unaff_r8,0);
        }
        uVar8 = *(uint *)(unaff_r4 + 0x1d8);
        uVar22 = *(uint *)(unaff_r4 + 0x1dc);
        uVar21 = uVar13 * (unaff_r8 + -1);
        *(undefined4 *)((int)unaff_r7 + 0x14) = 0;
        puVar14 = (uint *)(unaff_r4 + 0xd28);
        puVar20 = puVar14 + unaff_r8 * 6;
        *(int *)(unaff_r7 + 1) = unaff_r8;
        *(int *)(unaff_r7 + 2) = unaff_r4;
        do {
          uVar11 = uVar16 - uVar21;
          uVar12 = iVar18 - (uint)(uVar16 < uVar21);
          *puVar14 = uVar11;
          puVar14[1] = uVar12;
          uVar21 = uVar21 - uVar13;
          puVar14 = puVar14 + 6;
          if ((uVar22 <= uVar12 && (uint)(uVar11 <= uVar8) <= uVar22 - uVar12) &&
             (-((uVar12 - uVar22) - (uint)(uVar11 < uVar8)) < (uint)(uVar11 - uVar8 <= uRam0c3472d4)
             )) {
            *(uint *)((int)unaff_r7 + 0x14) = *(int *)((int)unaff_r7 + 0x14) + 1U & 0xff;
          }
        } while (puVar14 != puVar20);
        uVar8 = *(uint *)(unaff_r7 + 1);
        unaff_r4 = *(int *)(unaff_r7 + 2);
        if ((iVar10 != 0) && (*(uint *)((int)unaff_r7 + 0x14) < uVar8)) {
          uVar21 = *(uint *)(unaff_r4 + 0xc0);
          if (uVar21 < uVar13) {
            uVar13 = uVar13 - uVar21;
          }
          else {
            uVar13 = uVar21 - uVar13;
          }
          if (uVar21 >> 3 < uVar13) {
            uVar13 = *(uint *)(unaff_r4 + 0x1868);
            if ((uVar13 == 0 && *(int *)(unaff_r4 + 0x186c) == 0) ||
               ((uint)(uVar16 - uVar13 <= uRam0c3472f0) <=
                -((iVar18 - *(int *)(unaff_r4 + 0x186c)) - (uint)(uVar16 < uVar13)))) {
              func_0x0c3130ac(uRam0c3472e0,uRam0c3472dc,4,0);
              *(undefined4 *)(unaff_r4 + 0x1868) = *(undefined4 *)(unaff_r4 + 0x160);
              *(undefined4 *)(unaff_r4 + 0x186c) = *(undefined4 *)(unaff_r4 + 0x164);
            }
          }
          (**(code **)(unaff_r4 + 0x80))
                    (*(undefined4 *)(unaff_r4 + 0x8c),
                     *(int *)((int)unaff_r7 + 0x14) * 0x18 + unaff_r4 + 0xd28,
                     (uVar8 - *(int *)((int)unaff_r7 + 0x14)) * 0x18);
          uVar16 = *(uint *)(unaff_r4 + 0x160);
          iVar18 = *(int *)(unaff_r4 + 0x164);
        }
      }
      *(uint *)(unaff_r4 + 0x158) = uVar16;
      *(int *)(unaff_r4 + 0x15c) = iVar18;
      return;
    }
    while( true ) {
      iVar10 = *(int *)(unaff_r4 + 0x1cc) + unaff_r5;
      bVar1 = *(byte *)(*(int *)(unaff_r4 + 0x1cc) + unaff_r5);
      uVar13 = (uint)bVar1;
      if ((uVar13 & 0xc0) != 0x40) break;
      if ((bVar1 & 0x3c) == 0) goto code_r0x0c3470a8;
      if ((uVar13 & 0x3c) == 4) {
        if (unaff_r11 == 0x78) goto code_r0x0c3476a4;
        if (unaff_r8 == 0x78) goto code_r0x0c3470fc;
        *(undefined4 *)(unaff_r7 + 1) = 4;
        unaff_r6 = 4;
        goto code_r0x0c3470ba;
      }
      if ((uVar13 & 0x3c) == 8) {
        if (unaff_r11 == 0x78) goto code_r0x0c3476a4;
        if (unaff_r8 == 0x78) goto code_r0x0c3470fc;
        unaff_r6 = 5;
      }
      else {
        if (unaff_r11 == 0x78) goto code_r0x0c3476a4;
        if (unaff_r8 == 0x78) goto code_r0x0c3470fc;
      }
      unaff_r5 = unaff_r5 + unaff_r6;
      *(int *)(unaff_r7 + 1) = unaff_r6;
      if (*(uint *)((int)unaff_r7 + 0x14) <= unaff_r5) goto code_r0x0c3470fc;
    }
    if ((uVar13 & 0xc0) == 0x80) {
      if ((uVar13 << 0x1c) >> 0x1e == 3) {
        unaff_r6 = 0xd;
      }
      else {
        unaff_r6 = 7;
      }
      uVar13 = (uVar13 << 0x1a) >> 0x1c;
      if (unaff_r11 == 0x78) goto code_r0x0c3476a4;
      if (unaff_r8 == 0x78) goto code_r0x0c3470fc;
      *(uint *)(unaff_r7 + 1) = uVar13 & 1;
      fVar27 = (float)unaff_d8;
      if (-1 < (int)(uVar13 << 0x1e)) break;
      uVar9 = *(undefined4 *)(iVar10 + 1);
      *(undefined2 *)((int)unaff_r7 + 0x24) = *(undefined2 *)(iVar10 + 5);
      sVar2 = *(short *)(unaff_r4 + 0x1c8);
      *(undefined4 *)(unaff_r7 + 4) = uVar9;
      iVar10 = (int)sVar2 * (int)*(short *)((int)unaff_r7 + 0x24);
      if (iVar10 < 0) {
        iVar10 = iVar10 + 0x1ff;
      }
      iVar10 = (int)(short)uVar9 - ((iVar10 << 7) >> 0x10);
      if (iVar10 < 0x8000) {
        if (iVar10 + 0x8000 < 0 == SCARRY4(iVar10,0x8000)) {
          uVar6 = (undefined2)iVar10;
        }
        else {
          uVar6 = (undefined2)uRam0c347694;
        }
      }
      else {
        uVar6 = 0x7fff;
      }
      *(undefined2 *)(unaff_r7 + 4) = uVar6;
      func_0x0c346cb0(unaff_r7 + 4);
      iVar10 = unaff_r4 + unaff_r8 * 0x18;
      fVar25 = *(float *)(unaff_r4 + 0xcc);
      *(int *)(iVar10 + 0xd3c) = (int)unaff_d9;
      fVar25 = fVar25 * fVar27;
      fVar24 = *(float *)(unaff_r4 + 0xd4) + fVar25 * (float)(longlong)(int)*(short *)(unaff_r7 + 4)
      ;
      sVar2 = *(short *)((int)unaff_r7 + 0x22);
      *(float *)(iVar10 + 0xd30) = fVar24;
      fVar23 = *(float *)(unaff_r4 + 0xd8) + fVar25 * (float)(longlong)(int)sVar2;
      sVar2 = *(short *)((int)unaff_r7 + 0x24);
      *(float *)(iVar10 + 0xd34) = fVar23;
      fVar26 = (float)((ulonglong)unaff_d9 >> 0x20);
      fVar25 = *(float *)(unaff_r4 + 0xdc) + fVar25 * (float)(longlong)(int)sVar2;
      *(float *)(iVar10 + 0xd38) = fVar25;
      if (((((fVar24 != fVar26 && fVar24 < fVar26 == (NAN(fVar24) || NAN(fVar26))) ||
            ((int)((uint)(fVar24 < fRam0c3472f4) << 0x1f) < 0)) ||
           (fVar23 != fVar26 && fVar23 < fVar26 == (NAN(fVar23) || NAN(fVar26)))) ||
          (((int)((uint)(fVar23 < fRam0c3472f4) << 0x1f) < 0 ||
           (fVar25 != fVar26 && fVar25 < fVar26 == (NAN(fVar25) || NAN(fVar26)))))) ||
         ((int)((uint)(fVar25 < fRam0c3472f4) << 0x1f) < 0)) {
        func_0x0c3130ac(uRam0c347684,uRam0c347688,4,0);
      }
      psVar4 = psRam0c34769c;
      sVar2 = *psRam0c34769c;
      *psRam0c34769c = sVar2 + 1;
      if ((short)(sVar2 + 1) == 3000) {
        iVar10 = unaff_r4 + unaff_r8 * 0x18;
        uVar28 = func_0x0c67de50(*(undefined4 *)(iVar10 + 0xd30));
        uVar9 = *(undefined4 *)(iVar10 + 0xd38);
        *unaff_r7 = uVar28;
        func_0x0c67de50(uVar9);
        func_0x0c67de50(*(undefined4 *)(iVar10 + 0xd34));
        func_0x0c130d74(6,uRam0c347698,*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
        *psVar4 = 0;
      }
      unaff_r8 = unaff_r8 + 1;
      if (*(int *)(unaff_r7 + 1) != 0) {
        iVar10 = *(int *)(unaff_r4 + 0x1cc) + unaff_r5;
        uVar6 = *(undefined2 *)(iVar10 + 0xb);
        *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(iVar10 + 7);
        *(undefined2 *)((int)unaff_r7 + 0x24) = uVar6;
        goto code_r0x0c347482;
      }
    }
    else {
code_r0x0c3470a8:
      if (unaff_r11 == 0x78) {
code_r0x0c3476a4:
        puVar7 = *(undefined4 **)(*(int *)(unaff_r4 + 0x150) + 0xc);
        iVar10 = *(int *)(unaff_r7 + 2);
        unaff_r11 = 0x78;
        (**(code **)*puVar7)(puVar7,0);
        goto code_r0x0c3476ba;
      }
      if (unaff_r8 == 0x78) goto code_r0x0c3470fc;
      unaff_r6 = 2;
      *(undefined4 *)(unaff_r7 + 1) = 2;
    }
  } while( true );
  if (*(int *)(unaff_r7 + 1) != 0) {
    uVar6 = *(undefined2 *)(iVar10 + 5);
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(iVar10 + 1);
    *(undefined2 *)((int)unaff_r7 + 0x24) = uVar6;
code_r0x0c347482:
    func_0x0c346cb0(unaff_r7 + 4);
    sVar2 = *(short *)(unaff_r7 + 4);
    fVar25 = *(float *)(unaff_r4 + 0x5c);
    iVar18 = unaff_r4 + unaff_r11 * 0x18;
    *(int *)(iVar18 + 0x1fc) = (int)unaff_d9;
    fVar24 = (float)((ulonglong)unaff_d8 >> 0x20);
    sVar3 = *(short *)((int)unaff_r7 + 0x22);
    fVar23 = *(float *)(unaff_r4 + 100) + (float)(longlong)(int)sVar2 * fVar24 * fVar25 * fVar27;
    *(float *)(iVar18 + 0x1f0) = fVar23;
    sVar2 = *(short *)((int)unaff_r7 + 0x24);
    fVar26 = *(float *)(unaff_r4 + 0x68) + (float)(longlong)(int)sVar3 * fVar24 * fVar25 * fVar27;
    *(float *)(iVar18 + 500) = fVar26;
    iVar10 = (int)fVar23;
    fVar27 = *(float *)(unaff_r4 + 0x6c) + (float)(longlong)(int)sVar2 * fVar24 * fVar25 * fVar27;
    if (iVar10 < 0) {
      iVar10 = -iVar10;
    }
    *(float *)(iVar18 + 0x1f8) = fVar27;
    unaff_r9 = psRam0c3476a0;
    if (iVar10 < 0xc9) {
      iVar10 = (int)fVar26;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if (iVar10 < 0xc9) {
        iVar10 = (int)fVar27;
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        if (iVar10 < 0xc9) goto code_r0x0c347536;
      }
    }
    *psRam0c34768c = *psRam0c34768c + 1;
    uVar28 = func_0x0c67de50(fVar23);
    unaff_r7[1] = uVar28;
    func_0x0c67de50(fVar27);
    func_0x0c67de50(fVar26);
    func_0x0c130d74(3,uRam0c347690,*(undefined4 *)(unaff_r7 + 1),
                    *(undefined4 *)((int)unaff_r7 + 0xc));
    func_0x0c3130ac(uRam0c347684,uRam0c347688,1,0);
  }
  goto code_r0x0c3470ba;
code_r0x0c347536:
  sVar2 = *psRam0c3476a0;
  *psRam0c3476a0 = sVar2 + 1;
  if ((short)(sVar2 + 1) == 3000) goto code_r0x0c347930;
  goto code_r0x0c347550;
code_r0x0c347930:
  uVar28 = func_0x0c67de50(fVar23);
  unaff_r7[1] = uVar28;
  func_0x0c67de50(fVar27);
  func_0x0c67de50(fVar26);
  param_3 = *(undefined4 *)(unaff_r7 + 1);
  param_4 = *(undefined4 *)((int)unaff_r7 + 0xc);
  param_1 = 6;
  goto code_r0x0c347964;
}

