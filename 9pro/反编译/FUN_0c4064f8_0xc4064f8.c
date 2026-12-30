// FUN_0c4064f8 @ 0xc4064f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c406906) */
/* WARNING: Removing unreachable block (ram,0x0c40694a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0c4064f8(float param_1,float param_2,float param_3,float param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  int *piVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  float unaff_r5;
  int iVar13;
  undefined4 unaff_r7;
  undefined1 *puVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  
  puVar14 = &stack0xffffffe8;
  uVar11 = *(uint *)((int)param_4 + 8);
  *(uint *)((int)param_4 + 8) = uVar11 + 1;
  *(uint *)((int)param_4 + 0xc) = *(int *)((int)param_4 + 0xc) + (uint)(0xfffffffe < uVar11);
  iVar6 = *(int *)((int)param_4 + 0x88);
  if (iVar6 == 0) {
    city_list_create(2,0x2c75e40b,0x2c75e443);
    return 2.8026e-45;
  }
  uVar11 = (uint)*(byte *)(iVar6 + 0x4c) % 0x19;
  *(char *)(iVar6 + 0x4c) = (char)uVar11;
  if (uVar11 == 0x18) {
    if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
      param_1 = -param_1;
    }
    if (param_2 == 0.0 || param_2 < 0.0 != NAN(param_2)) {
      param_2 = -param_2;
    }
    if (param_3 == 0.0 || param_3 < 0.0 != NAN(param_3)) {
      param_3 = -param_3;
    }
    param_3 = param_1 + param_2 + param_3;
    uVar1 = *(byte *)(iVar6 + 0x4d) & 7;
    cVar10 = (char)uVar1;
    *(char *)(iVar6 + 0x4d) = cVar10;
    if (param_3 == 0.0 || param_3 < 0.0 != NAN(param_3)) {
      if (param_3 == -1e-06 || param_3 < -1e-06 != NAN(param_3)) goto LAB_0c406590;
LAB_0c4065d4:
      if (param_5 != 0) goto LAB_0c4065b0;
    }
    else {
      if ((int)((uint)(param_3 < 1e-06) << 0x1f) < 0) goto LAB_0c4065d4;
LAB_0c406590:
      fVar17 = param_3 - 9.806;
      if (fVar17 == 0.0 || fVar17 < 0.0 != NAN(fVar17)) {
        if (fVar17 != -1e-06 && fVar17 < -1e-06 == NAN(fVar17)) goto LAB_0c4065d4;
      }
      else if ((int)((uint)(fVar17 < 1e-06) << 0x1f) < 0) goto LAB_0c4065d4;
LAB_0c4065b0:
      pfVar3 = (float *)(iVar6 + uVar1 * 4);
      *pfVar3 = param_3;
      pfVar3[8] = param_1;
      param_5 = 1;
      *(char *)(iVar6 + 0x4d) = cVar10 + '\x01';
    }
    *(char *)(iVar6 + 0x54) = (char)param_5;
  }
  *(char *)(iVar6 + 0x4c) = (char)(uVar11 + 1) + (char)((uVar11 + 1) / 0x19) * -0x19;
  uVar11 = *(uint *)((int)param_4 + 8);
  iVar13 = *(int *)((int)param_4 + 0xc);
  iVar6 = 0x19;
  iVar12 = 0;
  FUN_0c486a24(uVar11,iVar13);
  if (iVar12 != 0 || iVar6 != 0) {
    return 0.0;
  }
  if (uVar11 == 0 && iVar13 == 0) {
    return 0.0;
  }
  iVar6 = 1000;
  uVar1 = (uint)((ulonglong)uVar11 * 1000);
  uVar11 = iVar13 * 1000 + (int)((ulonglong)uVar11 * 1000 >> 0x20);
  pfVar3 = *(float **)((int)param_4 + 0x88);
  if (pfVar3 == (float *)0x0) {
    uVar7 = 0x2c75e47f;
LAB_0c40661c:
    city_list_create(2,0x2c75e40b,uVar7,iVar6);
    return 0.0;
  }
  uVar2 = *(uint *)((int)param_4 + 0x10);
  uVar4 = *(uint *)((int)param_4 + 0x14);
  iVar6 = (uVar11 - uVar4) - (uint)(uVar2 > uVar1);
  if (uVar11 <= uVar4 && (uint)(uVar2 <= uVar1) <= uVar11 - uVar4) {
    uVar7 = 0x2c75e4c3;
    goto LAB_0c40661c;
  }
  if (*(short *)((int)param_4 + 0x46) != 0) {
    uVar7 = 0x2c75e500;
    goto LAB_0c40661c;
  }
  if (uVar2 == 0 && uVar4 == 0) {
LAB_0c40665c:
    *(uint *)((int)param_4 + 0x10) = uVar1;
    *(uint *)((int)param_4 + 0x14) = uVar11;
    return 0.0;
  }
  uVar20 = FUN_0c48606c(uVar1 - uVar2,(uVar11 - uVar4) - (uint)(uVar1 < uVar2));
  FUN_0c48632c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x408f4000);
  uVar7 = 0xc406679;
  uVar20 = FUN_0c4866c8();
  pfVar5 = (float *)((ulonglong)uVar20 >> 0x20);
  fVar17 = (float)uVar20;
  if (fVar17 < 0.5 != NAN(fVar17)) {
    return 0.0;
  }
  if (*(char *)(pfVar3 + 0x15) != '\x01') goto LAB_0c40665c;
  if (*(char *)((int)pfVar3 + 0x4d) == '\a') {
    fVar18 = 0.0;
    pfVar5 = pfVar3 + 8;
    for (pfVar8 = pfVar3; pfVar8 != pfVar5; pfVar8 = pfVar8 + 1) {
      fVar18 = fVar18 + *pfVar8;
    }
    fVar19 = 0.0;
    for (pfVar8 = pfVar3; pfVar5 != pfVar8; pfVar8 = pfVar8 + 1) {
      fVar15 = *pfVar8 - fVar18 * 0.125;
      fVar19 = fVar19 + fVar15 * fVar15;
    }
    fVar19 = fVar19 * 0.125;
    iVar6 = 0;
    fVar18 = 0.0;
    pfVar8 = pfVar3 + 7;
    while( true ) {
      iVar6 = iVar6 + 1;
      if (iVar6 == 8) break;
      pfVar5 = (float *)(int)(pfVar8[2] - pfVar8[1]);
      if ((int)pfVar5 < 0) {
        pfVar5 = (float *)-(int)pfVar5;
      }
      fVar18 = fVar18 + (float)(longlong)(int)pfVar5;
      pfVar8 = pfVar8 + 1;
    }
    fVar18 = fVar18 * 0.125;
    if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) {
      if (fVar19 == -1e-06 || fVar19 < -1e-06 != NAN(fVar19)) goto LAB_0c4067c6;
LAB_0c40673a:
      *(undefined1 *)(pfVar3 + 0x10) = 0;
    }
    else {
      if ((int)((uint)(fVar19 < 1e-06) << 0x1f) < 0) goto LAB_0c40673a;
LAB_0c4067c6:
      fVar15 = 0.1;
      if ((int)((uint)(fVar19 < 0.1) << 0x1f) < 0) goto LAB_0c40673a;
      if ((int)((uint)(fVar18 < 0.8) << 0x1f) < 0) {
        piVar9 = (int *)0x200d7374;
      }
      else {
        iVar6 = (uint)(fVar18 < 1.2) << 0x1f;
        piVar9 = (int *)0x8;
        if (iVar6 < 0) {
          piVar9 = (int *)0x200d7378;
        }
        if (-1 < iVar6) {
          piVar9 = (int *)0x200d737c;
        }
      }
      *piVar9 = *piVar9 + 1;
      cVar10 = '\x05';
      uVar2 = (uint)(byte)(*(char *)((int)pfVar3 + 0x41) + 1) % 5;
      *(char *)((int)pfVar3 + 0x41) = (char)uVar2;
      if (4.0 < fVar19) {
        if (fVar19 <= 15.0) {
          if ((int)((uint)(fVar18 < 2.0) << 0x1f) < 0) goto LAB_0c406824;
          cVar10 = '\x01';
          goto LAB_0c40683a;
        }
        if (fVar19 <= 30.0) {
          cVar10 = '\x02';
        }
        else if (fVar19 <= 80.0) {
          cVar10 = '\x03';
        }
        else if (fVar19 <= 150.0) {
          cVar10 = '\x04';
        }
        else if (250.0 < fVar19) {
          cVar10 = '\x06';
        }
LAB_0c406924:
        fVar18 = 1.0;
      }
      else {
        if ((int)((uint)(fVar18 < 2.0) << 0x1f) < 0) {
          cVar10 = '\0';
        }
        else {
LAB_0c406824:
          *(char *)((int)pfVar3 + 0x42) = *(char *)((int)pfVar3 + 0x42) + '\x01';
          *(char *)((int)pfVar3 + 0x43) = *(char *)((int)pfVar3 + 0x43) + '\x01';
          cVar10 = '\b';
        }
LAB_0c40683a:
        if (uVar2 == 0) {
          *(undefined2 *)((int)pfVar3 + 0x42) = 0;
        }
        else if ((2 < *(byte *)((int)pfVar3 + 0x42)) && (*(char *)((int)pfVar3 + 0x43) != '\0')) {
          cVar10 = '\b';
          *(char *)((int)pfVar3 + 0x43) = *(char *)((int)pfVar3 + 0x43) + -1;
          goto LAB_0c406924;
        }
        if (cVar10 == '\b') {
          iVar6 = (uint)(fVar19 < 1.0) << 0x1f;
          fVar18 = 0.5;
          if (iVar6 < 0) {
            cVar10 = '\0';
          }
          if (-1 < iVar6) {
            cVar10 = '\x01';
            fVar18 = 1.0;
          }
        }
        else {
          fVar18 = (float)((uint)(cVar10 == '\0') * 0x3f000000 + (uint)(cVar10 != '\0') * 0x3f800000
                          );
        }
      }
      *(char *)(pfVar3 + 0x10) = cVar10;
      pfVar5 = (float *)(uint)*(byte *)((int)param_4 + 0x60);
      switch(cVar10) {
      case '\x01':
        break;
      case '\x02':
        fVar15 = 0.18;
        break;
      case '\x03':
        fVar15 = 0.26;
        break;
      case '\x04':
        fVar15 = 0.34;
        break;
      case '\x05':
        fVar15 = 0.4;
        break;
      case '\x06':
        fVar15 = 0.48;
        break;
      case '\a':
        fVar15 = 0.54;
        break;
      case '\b':
        fVar15 = 0.15;
        break;
      default:
        fVar15 = 0.075;
      }
      fVar19 = *(float *)((int)param_4 + 0x50) * 6.25 + *(float *)((int)param_4 + 0x54) * 10.0 +
               -(float)*(byte *)((int)param_4 + 0x4b) * 5.0;
      if (*(char *)((int)param_4 + 0x4a) == '\x01') {
        fVar19 = fVar19 + 5.0;
      }
      else {
        fVar19 = fVar19 - 161.0;
      }
      fVar19 = (fVar19 / 1440.0) / 60.0;
      if (cVar10 == '\0') {
        fVar16 = 0.8;
      }
      else if ((byte)(cVar10 - 2) < 4) {
        fVar16 = *(float *)((uint)(byte)(cVar10 - 2) * 4 + 0x2c75ed80);
      }
      else {
        fVar16 = 1.2;
      }
      if (*(char *)((int)param_4 + 0x8c) == '\0') {
        iVar6 = (int)(short)(int)(((float)(longlong)(int)pfVar5 +
                                  (float)(longlong)(int)pfVar3[0x14] * fVar15) -
                                 (float)(longlong)(int)pfVar5);
        if (iVar6 < 1) {
          if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) goto LAB_0c406a5e;
        }
        else {
          fVar16 = ((*(float *)((int)param_4 + 0x54) / 60.0) * _FUN_0c406b18 *
                    (float)(longlong)iVar6 * *(float *)((int)param_4 + 0x6c) * fVar16) / 1000.0;
          fVar15 = fVar16 - fVar19;
          fVar19 = fVar16;
          if (fVar16 == 0.0 || fVar16 < 0.0 != NAN(fVar16)) {
            fVar19 = 0.0;
          }
          if (fVar15 != 0.0 && fVar15 < 0.0 == NAN(fVar15)) goto LAB_0c406a66;
        }
        fVar15 = 0.0;
      }
      else {
LAB_0c406a5e:
        fVar19 = 0.0;
        fVar15 = fVar19;
      }
LAB_0c406a66:
      *(float *)((int)param_4 + 0x80) = fVar15;
      fVar18 = fVar18 * fVar15;
      *(float *)((int)param_4 + 0x84) = fVar19;
      if (-1 < (int)((uint)(fVar18 < 0.0) << 0x1f)) goto LAB_0c40669e;
    }
    fVar18 = 0.0;
  }
  else {
    fVar18 = pfVar3[0x11];
  }
LAB_0c40669e:
  if (*(char *)(pfVar3 + 0x10) == '\x01') {
    iRam200d7384 = iRam200d7384 + 1;
LAB_0c4066b0:
    fVar18 = (float)((uint)(*(char *)((int)param_4 + 0x8c) == '\0') * (int)fVar18);
    *(float *)((int)param_4 + 0x78) = *(float *)((int)param_4 + 0x78) + fVar18;
    *(uint *)((int)param_4 + 0x10) = uVar1;
    *(uint *)((int)param_4 + 0x14) = uVar11;
    *(float *)((int)param_4 + 0x7c) = *(float *)((int)param_4 + 0x7c) + fVar18;
    pfVar3[0x11] = fVar18;
    *(undefined1 *)(pfVar3 + 0x15) = 0;
    return 0.0;
  }
  switch(*(char *)(pfVar3 + 0x10)) {
  case '\x01':
    return 0.0;
  case '\x02':
    fVar17 = param_4;
    pfVar5 = pfVar3;
  case '\x03':
    puVar14 = &stack0xfffffff8;
    param_4 = unaff_r5;
    uVar7 = unaff_r7;
  case '\0':
    *(undefined4 *)(puVar14 + -4) = uVar7;
    *(uint *)(puVar14 + -8) = uVar11;
    *(uint *)(puVar14 + -0xc) = uVar1;
    *(float *)(puVar14 + -0x10) = param_4;
    FUN_0c4860d8(fVar17,pfVar5,0,0x3df00000);
    FUN_0c486688();
    uVar20 = FUN_0c485fe4();
    uVar20 = FUN_0c4860d8((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x41f00000);
    hal_codec_set_adc_hbf_bypass_cnt(fVar17,pfVar5,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
    fVar17 = (float)FUN_0c486688();
    return fVar17;
  case '\x04':
    pfVar5 = pfVar3 + -0x20000000;
    break;
  case '\x05':
    param_4 = (float)((int)fVar17 >> ((uint)fVar17 & 0xff));
    break;
  case '\x06':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\a':
    goto FUN_0c486acc;
  case '\b':
    return fVar17;
  default:
    goto LAB_0c4066b0;
  }
  iVar6 = FUN_0c486b14(param_4,pfVar5);
  fVar17 = (float)-iVar6;
FUN_0c486acc:
  return fVar17;
}


