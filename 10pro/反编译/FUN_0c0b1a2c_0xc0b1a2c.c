// FUN_0c0b1a2c @ 0xc0b1a2c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c0b2284) */
/* WARNING: Removing unreachable block (ram,0x0c0b2288) */
/* WARNING: Removing unreachable block (ram,0x0c0b22a0) */
/* WARNING: Removing unreachable block (ram,0x0c0b1f26) */

int * FUN_0c0b1a2c(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  byte bVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  ulonglong uVar23;
  int iStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  int aiStack_144 [4];
  int iStack_134;
  int *piStack_130;
  undefined4 uStack_124;
  float fStack_110;
  float fStack_10c;
  int *piStack_108;
  undefined4 uStack_104;
  undefined2 uStack_100;
  int iStack_f4;
  int iStack_f0;
  undefined4 uStack_e4;
  
  uVar1 = func_0x0c0c8048();
  piVar2 = (int *)func_0x0c0c7db8(param_1);
  piVar7 = piVar2;
  switch(uVar1) {
  case 2:
    iVar3 = FUN_0c09db9c();
    if (iVar3 == 0) {
      return (int *)0x0;
    }
    piVar7 = (int *)FUN_0c09dc10();
    if (piVar7 != (int *)0x1) {
      return piVar7;
    }
    FUN_0c09e050(iVar3,&iStack_134);
    FUN_0c0b11bc(piVar2,&iStack_f4,&piStack_14c);
    piStack_130 = (int *)((int)piStack_130 - iStack_f0);
    iStack_134 = iStack_134 - iStack_f4;
    if (-1 < (int)((uint)*(byte *)(piVar2 + 0x15) << 0x1f)) {
      iVar4 = func_0x0c0c7f18(piVar2,0x20000,0x50);
      iVar5 = (int)piStack_14c - iVar4;
      aiStack_144[0] = iVar4;
      piVar7 = (int *)FUN_0c0761d4(piVar2,0x10000);
      iVar3 = iVar4;
      if (piVar7 == (int *)0x0) {
        iVar6 = iVar5;
        if (iVar5 < 0) {
          iVar6 = iVar5 + 3;
        }
        iVar3 = iVar6 >> 2;
        if (iVar6 >> 2 < iVar4) {
          iVar3 = iVar4;
        }
      }
      piVar12 = (int *)(iVar5 - iVar3);
      piStack_14c = piVar12;
      if ((int)piVar12 < 1) {
        piVar7 = (int *)0x1;
        piStack_14c = piVar7;
      }
      if (0 < (int)piVar12) {
        piVar7 = (int *)((int)piStack_14c * (int)piStack_14c);
      }
      if ((int)piVar7 < iStack_134 * iStack_134 + (int)piStack_130 * (int)piStack_130) {
        *(byte *)(piVar2 + 0x15) = *(byte *)(piVar2 + 0x15) | 1;
        piVar7 = (int *)FUN_0c0b114c();
        piVar2[0x17] = (int)piVar7;
      }
      if (-1 < (int)((uint)*(byte *)(piVar2 + 0x15) << 0x1f)) {
        return piVar7;
      }
    }
    if (iStack_134 == 0 && piStack_130 == (int *)0x0) {
      return piStack_130;
    }
    fVar22 = (float)piVar2[0x11];
    if ((int)((uint)(fVar22 < (float)piVar2[0x10]) << 0x1f) < 0) {
      fVar22 = fVar22 + 360.0;
    }
    uVar23 = FUN_0c0aa4f4();
    fVar20 = (float)(longlong)piVar2[0xd];
    fVar21 = ((float)(uVar23 & 0xffffffff) - fVar20) - (float)piVar2[0x10];
    iVar3 = (uint)(fVar21 < 0.0) << 0x1f;
    if (iVar3 < 0) {
      fVar20 = 360.0;
    }
    uVar13 = (int)piStack_14c * 0x274;
    if (iVar3 < 0) {
      fVar21 = fVar21 + fVar20;
    }
    piVar7 = (int *)FUN_0c07cd94(0,(int)(uVar23 >> 0x20),0x274,(int)((ulonglong)uVar13 * 0x51eb851f)
                                );
    if ((int)piVar7 * 0x32 < 0xf0) {
      uVar11 = 0x168;
    }
    else {
      iVar3 = FUN_0c07cd94(0);
      iVar3 = iVar3 * 0x32 + 0x50;
      piVar7 = (int *)(iVar3 * 0x66666667);
      uVar11 = (iVar3 / 0xa0) * 0x168;
    }
    fVar20 = (float)piVar2[0x10];
    fVar17 = (float)piVar2[0x11];
    fVar18 = (float)((ulonglong)uVar11 / ((ulonglong)uVar13 / 100));
    iVar3 = (uint)*(byte *)(piVar2 + 0x15) << 0x1c;
    fVar19 = fVar20;
    if (-1 < (int)((uint)(fVar20 < fVar17) << 0x1f)) {
      fVar17 = fVar17 + (360.0 - fVar20);
      fVar19 = 0.0;
    }
    if ((fVar21 < fVar19 != (NAN(fVar21) || NAN(fVar19))) || (fVar17 < fVar21)) {
      if (fVar19 - fVar18 <= 0.0) {
        if (360.0 - (fVar17 + (fVar19 - fVar18)) != 0.0) {
          uVar11 = 1;
          uVar13 = uVar11;
          goto code_r0x0c0b1f56;
        }
        if (fVar18 <= fVar19) {
          if ((fVar21 < 360.0 - fVar18 == (NAN(fVar21) || NAN(360.0 - fVar18))) && (fVar21 <= 360.0)
             ) goto code_r0x0c0b22e0;
        }
        else {
          fVar16 = 360.0 - (fVar18 - fVar19);
          if (fVar21 < fVar16 == (NAN(fVar21) || NAN(fVar16))) goto code_r0x0c0b1f06;
        }
        if (fVar18 + fVar17 <= 360.0) goto code_r0x0c0b223e;
        if (((fVar18 + fVar17) - 360.0) + 0.0 < fVar21) {
          return piVar7;
        }
        if (fVar21 == fVar17 || fVar21 < fVar17 != (NAN(fVar21) || NAN(fVar17))) {
          return piVar7;
        }
      }
      else {
        if (fVar21 < 360.0 - fVar18 == (NAN(fVar21) || NAN(360.0 - fVar18))) {
code_r0x0c0b1f06:
          if (fVar21 <= 360.0) {
code_r0x0c0b22e0:
            uVar11 = 0;
            uVar13 = 1;
            goto code_r0x0c0b1f56;
          }
        }
code_r0x0c0b223e:
        if (fVar21 + fVar19 < fVar17) {
          return piVar7;
        }
        if (fVar18 + fVar17 < fVar21 + fVar19) {
          return piVar7;
        }
      }
      uVar11 = 0;
      uVar13 = 0;
    }
    else {
      uVar11 = 1;
      uVar13 = (uint)((fVar17 - fVar19) * 0.5 < fVar21);
    }
code_r0x0c0b1f56:
    fVar17 = (float)piVar2[0x18] - fVar20;
    fVar19 = fVar21 - fVar17;
    bVar9 = *(byte *)(piVar2 + 0x15) & 0xe7;
    *(byte *)(piVar2 + 0x15) = (byte)(uVar13 << 3) | (byte)(uVar11 << 4) | bVar9;
    if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) {
      iVar4 = (uint)(fVar19 < -280.0) << 0x1f;
      if (iVar4 < 0) {
        bVar9 = 1;
      }
      if (-1 < iVar4) {
        bVar9 = 0;
      }
    }
    else if (fVar19 == 280.0 || fVar19 < 280.0 != NAN(fVar19)) {
      bVar9 = 0;
    }
    else {
      bVar9 = 1;
    }
    fVar20 = fVar22 - fVar20;
    uVar13 = (uint)*(byte *)(piVar2 + 0x15);
    if (bVar9 == 0) {
      if ((int)(uVar13 << 0x1b) < 0) {
code_r0x0c0b2206:
        if (iVar3 < 0) goto joined_r0x0c0b22da;
        bVar15 = (uVar13 & 0x18) == 8;
        fVar20 = (float)((uint)bVar15 * (int)fVar20 + (uint)!bVar15 * (int)fVar21);
      }
      else {
        if ((int)(uVar13 << 0x1c) < 0) {
          fVar21 = -fVar20;
          goto code_r0x0c0b2206;
        }
        if (-1 < iVar3) goto code_r0x0c0b1fb2;
code_r0x0c0b21e0:
        if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) {
          if ((int)((uint)(fVar19 < -280.0) << 0x1f) < 0) {
            fVar20 = 0.0;
          }
        }
        else {
          fVar20 = (float)((uint)(fVar19 == 280.0 || fVar19 < 280.0 != NAN(fVar19)) * (int)fVar20);
        }
      }
    }
    else {
      if ((int)(uVar13 << 0x1c) < 0) {
        fVar21 = 0.0;
        goto code_r0x0c0b2206;
      }
      fVar21 = fVar20;
      if (iVar3 < 0) {
joined_r0x0c0b22da:
        fVar20 = fVar21;
        if ((*(byte *)(piVar2 + 0x15) & 0x18) == 0) goto code_r0x0c0b21e0;
      }
    }
code_r0x0c0b1fb2:
    fVar20 = fVar20 - fVar17;
    iVar3 = FUN_0c0b1174(piVar2[0x17]);
    fVar19 = (float)(longlong)(int)((uint)(iVar3 * piVar2[0x16]) / 1000);
    fVar21 = fVar19;
    if ((fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) &&
       (fVar21 = -fVar19, -1 < (int)((uint)(fVar20 < -fVar19) << 0x1f))) {
      fVar21 = fVar20;
    }
    fVar20 = (float)piVar2[0x10];
    piVar14 = (int *)piVar2[0x12];
    piVar7 = (int *)FUN_0c0aa5f0((int)(fVar20 + fVar17 + fVar21 +
                                                (((fVar22 - fVar20) * 8.0) /
                                                 (float)(longlong)(piVar2[0x14] - piVar2[0x13]) +
                                                4.0) * 0.0625),(int)fVar20,(int)fVar22,piVar2[0x13],
                                 piVar2[0x14]);
    piVar12 = piVar7;
    if ((*(byte *)(piVar2 + 0x15) & 6) == 4) {
      piVar12 = (int *)((piVar2[0x14] - (int)piVar7) + piVar2[0x13]);
    }
    if ((int *)piVar2[0x12] != piVar12) {
      piVar7 = (int *)FUN_0c0b114c();
      piVar2[0x17] = (int)piVar7;
      if (piVar12 != (int *)piVar2[0x12]) {
        piVar10 = (int *)piVar2[0x14];
        if ((int)piVar12 <= piVar2[0x14]) {
          piVar10 = piVar12;
        }
        if ((int)piVar10 < piVar2[0x13]) {
          piVar10 = (int *)piVar2[0x13];
        }
        if ((int *)piVar2[0x12] != piVar10) {
          piVar2[0x12] = (int)piVar10;
          piVar7 = (int *)i0F(piVar2);
        }
      }
      if ((piVar14 != piVar12) &&
         (piVar7 = (int *)func_0x0c0c7dd0(piVar2,0x1e,0), piVar7 != (int *)0x1)) {
        return piVar7;
      }
    }
    if ((piVar12 == (int *)piVar2[0x13]) || (piVar12 == (int *)piVar2[0x14])) {
      piVar7 = (int *)FUN_0c0b114c();
      piVar2[0x17] = (int)piVar7;
    }
    break;
  case 3:
  case 8:
    *(byte *)(piVar2 + 0x15) = *(byte *)(piVar2 + 0x15) & 0xfe;
    uVar1 = FUN_0c07622c();
    iVar3 = FUN_0c075188();
    FUN_0c09db9c();
    piVar7 = (int *)FUN_0c09dc10();
    if ((piVar7 == (int *)0x4) && (iVar3 != 0)) {
      piVar7 = (int *)FUN_0c0750d8(uVar1,0);
    }
    break;
  case 0xe:
    iVar3 = func_0x0c0c7928(param_1);
    piVar7 = (int *)(iVar3 + -0x11);
    piVar12 = (int *)piVar2[0x12];
    switch(piVar7) {
    case (int *)0x0:
    case (int *)0x2:
      piVar10 = (int *)piVar2[0x14];
      piVar14 = (int *)((int)piVar12 + 1);
      break;
    case (int *)0x1:
    case (int *)0x3:
      piVar10 = (int *)piVar2[0x14];
      piVar14 = (int *)((int)piVar12 + -1);
      break;
    default:
      return piVar7;
    }
    if ((int)piVar10 <= (int)piVar14) {
      piVar14 = piVar10;
    }
    if ((int)piVar14 < piVar2[0x13]) {
      piVar14 = (int *)piVar2[0x13];
    }
    if (piVar12 == piVar14) {
      return piVar7;
    }
    goto code_r0x0c0b1c5c;
  case 0xf:
    iVar3 = func_0x0c0c7f20(param_1);
    piVar12 = (int *)piVar2[0x12];
    piVar7 = (int *)(iVar3 + (int)piVar12);
    if (piVar12 == piVar7) {
      return piVar7;
    }
    if (piVar2[0x14] <= (int)piVar7) {
      piVar7 = (int *)piVar2[0x14];
    }
    piVar14 = (int *)piVar2[0x13];
    if (piVar2[0x13] < (int)piVar7) {
      piVar14 = piVar7;
    }
    if (piVar12 == piVar14) {
      return piVar7;
    }
code_r0x0c0b1c5c:
    piVar2[0x12] = (int)piVar14;
    piVar7 = (int *)i0F(piVar2);
    if (piVar12 != (int *)piVar2[0x12]) {
      piVar7 = (int *)func_0x0c0c7dd0(piVar2,0x1e,0);
      return piVar7;
    }
    break;
  case 0x13:
    puVar8 = (undefined4 *)func_0x0c0c7ff0(param_1);
    FUN_0c0b11bc(piVar2,&iStack_134,aiStack_144);
    iVar3 = piVar2[2];
    if (iVar3 != 0) {
      iVar3 = *(int *)(iVar3 + 0x28);
    }
    iStack_f4 = func_0x0c0c7f18(piVar2,0,0x50);
    iVar4 = iStack_f4 + iVar3;
    aiStack_144[0] = aiStack_144[0] - iVar4;
    FUN_0c0a7770(&iStack_f4,iStack_134 - aiStack_144[0],(int)piStack_130 - aiStack_144[0],
                 aiStack_144[0] + iStack_134,aiStack_144[0] + (int)piStack_130);
    piVar7 = (int *)FUN_0c0a79f0(&iStack_f4,*puVar8,0x7fff);
    if (piVar7 == (int *)0x0) {
      FUN_0c0a77cc(&iStack_f4,iVar3 + iVar4);
      piVar7 = (int *)FUN_0c0a79f0(&iStack_f4,*puVar8,0x7fff);
      *(char *)(puVar8 + 1) = (char)piVar7;
    }
    else {
      *(undefined1 *)(puVar8 + 1) = 0;
    }
    break;
  case 0x16:
    iVar3 = func_0x0c0c7f18(piVar2,0,0x12);
    iStack_f4 = iVar3;
    iVar4 = func_0x0c0c7f18(piVar2,0,0x13);
    iStack_f4 = iVar4;
    iVar5 = func_0x0c0c7f18(piVar2,0,0x10);
    iStack_f4 = iVar5;
    iStack_f4 = func_0x0c0c7f18(piVar2,0,0x11);
    if (iVar3 < iVar4) {
      iVar3 = iVar4;
    }
    if (iVar3 < iVar5) {
      iVar3 = iVar5;
    }
    if (iVar3 < iStack_f4) {
      iVar3 = iStack_f4;
    }
    iVar4 = func_0x0c0c7f18(piVar2,0x30000,0x12);
    iStack_f4 = iVar4;
    iVar5 = func_0x0c0c7f18(piVar2,0x30000,0x13);
    iStack_f4 = iVar5;
    iVar6 = func_0x0c0c7f18(piVar2,0x30000,0x10);
    iStack_f4 = iVar6;
    iStack_f4 = func_0x0c0c7f18(piVar2,0x30000,0x11);
    if (iVar4 < iVar5) {
      iVar4 = iVar5;
    }
    if (iVar4 < iVar6) {
      iVar4 = iVar6;
    }
    if (iVar4 < iStack_f4) {
      iVar4 = iStack_f4;
    }
    iVar5 = FUN_0c0b126c(piVar2);
    iVar5 = ((iVar4 + 2) - iVar3) + iVar5;
    piVar7 = (int *)func_0x0c0c7ff0(param_1);
    if (iVar5 < *piVar7) {
      iVar5 = *piVar7;
    }
    *piVar7 = iVar5;
    return piVar7;
  case 0x18:
    iVar3 = func_0x0c0c7db8(param_1);
    uVar1 = func_0x0c0c7be0(param_1);
    FUN_0c0b11bc(iVar3,&piStack_14c,&iStack_150);
    if (0 < iStack_150) {
      FUN_0c07e38c(&iStack_134);
      uStack_124 = uVar1;
      FUN_0c077108(iVar3,0,&iStack_134);
      piStack_108 = piStack_14c;
      uStack_104 = uStack_148;
      fStack_110 = *(float *)(iVar3 + 0x40) + (float)(longlong)*(int *)(iVar3 + 0x34);
      fStack_10c = *(float *)(iVar3 + 0x44) + (float)(longlong)*(int *)(iVar3 + 0x34);
      uStack_100 = (undefined2)iStack_150;
      FUN_0c07e3ac(uVar1,&iStack_134);
    }
    iVar4 = func_0x0c0c7f18(iVar3,0x20000,0x12);
    iStack_f4 = iVar4;
    iVar5 = func_0x0c0c7f18(iVar3,0x20000,0x13);
    iStack_f4 = iVar5;
    iVar6 = func_0x0c0c7f18(iVar3,0x20000,0x10);
    iStack_f4 = iVar6;
    iStack_f4 = func_0x0c0c7f18(iVar3,0x20000,0x11);
    if (iVar4 < iVar5) {
      iVar4 = iVar5;
    }
    if (iVar4 < iVar6) {
      iVar4 = iVar6;
    }
    if (iVar4 < iStack_f4) {
      iVar4 = iStack_f4;
    }
    if (0 < iStack_150 - iVar4) {
      FUN_0c07e38c(&iStack_134);
      uStack_124 = uVar1;
      FUN_0c077108(iVar3,0x20000,&iStack_134);
      piStack_108 = piStack_14c;
      uStack_104 = uStack_148;
      fStack_110 = *(float *)(iVar3 + 0x38) + (float)(longlong)*(int *)(iVar3 + 0x34);
      fStack_10c = *(float *)(iVar3 + 0x3c) + (float)(longlong)*(int *)(iVar3 + 0x34);
      uStack_100 = (undefined2)(iStack_150 - iVar4);
      FUN_0c07e3ac(uVar1,&iStack_134);
    }
    FUN_0c0b1320(iVar3,&piStack_14c,iStack_150,aiStack_144);
    FUN_0c081764(&iStack_f4);
    uStack_e4 = uVar1;
    FUN_0c07685c(iVar3,0x30000,&iStack_f4);
    piVar7 = (int *)FUN_0c081840(uVar1,&iStack_f4,aiStack_144);
  }
  return piVar7;
}


