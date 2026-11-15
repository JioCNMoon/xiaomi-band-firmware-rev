//  @ 0xc4064f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0c486ac6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c486aca) */
/* WARNING: Removing unreachable block (ram,0x0c406906) */
/* WARNING: Removing unreachable block (ram,0x0c40694a) */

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
  undefined *unaff_r7;
  undefined1 *puVar14;
  undefined *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  
  puVar14 = &stack0xffffffe8;
  uVar11 = *(uint *)((int)param_4 + 8);
  *(uint *)((int)param_4 + 8) = uVar11 + 1;
  *(uint *)((int)param_4 + 0xc) = *(int *)((int)param_4 + 0xc) + (uint)(0xfffffffe < uVar11);
  iVar6 = *(int *)((int)param_4 + 0x88);
  if (iVar6 == 0) {
    func_0x0c18b3e0(2,0x2c75e40b,0x2c75e443);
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
      fVar18 = param_3 - 9.806;
      if (fVar18 == 0.0 || fVar18 < 0.0 != NAN(fVar18)) {
        if (fVar18 != -1e-06 && fVar18 < -1e-06 == NAN(fVar18)) goto LAB_0c4065d4;
      }
      else if ((int)((uint)(fVar18 < 1e-06) << 0x1f) < 0) goto LAB_0c4065d4;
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
  func_0x0c486a24(uVar11,iVar13);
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
    func_0x0c18b3e0(2,0x2c75e40b,uVar7,iVar6);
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
  uVar21 = func_0x0c48606c(uVar1 - uVar2,(uVar11 - uVar4) - (uint)(uVar1 < uVar2));
  func_0x0c48632c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x408f4000);
  puVar15 = (undefined *)0xc406679;
  uVar21 = func_0x0c4866c8();
  pfVar5 = (float *)((ulonglong)uVar21 >> 0x20);
  fVar18 = (float)uVar21;
  if (fVar18 < 0.5 != NAN(fVar18)) {
    return 0.0;
  }
  if (*(char *)(pfVar3 + 0x15) != '\x01') goto LAB_0c40665c;
  if (*(char *)((int)pfVar3 + 0x4d) == '\a') {
    fVar19 = 0.0;
    pfVar5 = pfVar3 + 8;
    for (pfVar8 = pfVar3; pfVar8 != pfVar5; pfVar8 = pfVar8 + 1) {
      fVar19 = fVar19 + *pfVar8;
    }
    fVar20 = 0.0;
    for (pfVar8 = pfVar3; pfVar5 != pfVar8; pfVar8 = pfVar8 + 1) {
      fVar16 = *pfVar8 - fVar19 * 0.125;
      fVar20 = fVar20 + fVar16 * fVar16;
    }
    fVar20 = fVar20 * 0.125;
    iVar6 = 0;
    fVar19 = 0.0;
    pfVar8 = pfVar3 + 7;
    while( true ) {
      iVar6 = iVar6 + 1;
      if (iVar6 == 8) break;
      pfVar5 = (float *)(int)(pfVar8[2] - pfVar8[1]);
      if ((int)pfVar5 < 0) {
        pfVar5 = (float *)-(int)pfVar5;
      }
      fVar19 = fVar19 + (float)(longlong)(int)pfVar5;
      pfVar8 = pfVar8 + 1;
    }
    fVar19 = fVar19 * 0.125;
    if (fVar20 == 0.0 || fVar20 < 0.0 != NAN(fVar20)) {
      if (fVar20 == -1e-06 || fVar20 < -1e-06 != NAN(fVar20)) goto LAB_0c4067c6;
LAB_0c40673a:
      *(undefined1 *)(pfVar3 + 0x10) = 0;
    }
    else {
      if ((int)((uint)(fVar20 < 1e-06) << 0x1f) < 0) goto LAB_0c40673a;
LAB_0c4067c6:
      fVar16 = 0.1;
      if ((int)((uint)(fVar20 < 0.1) << 0x1f) < 0) goto LAB_0c40673a;
      if ((int)((uint)(fVar19 < 0.8) << 0x1f) < 0) {
        piVar9 = (int *)0x200d7374;
      }
      else {
        iVar6 = (uint)(fVar19 < 1.2) << 0x1f;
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
      if (4.0 < fVar20) {
        if (fVar20 <= 15.0) {
          if ((int)((uint)(fVar19 < 2.0) << 0x1f) < 0) goto LAB_0c406824;
          cVar10 = '\x01';
          goto LAB_0c40683a;
        }
        if (fVar20 <= 30.0) {
          cVar10 = '\x02';
        }
        else if (fVar20 <= 80.0) {
          cVar10 = '\x03';
        }
        else if (fVar20 <= 150.0) {
          cVar10 = '\x04';
        }
        else if (250.0 < fVar20) {
          cVar10 = '\x06';
        }
LAB_0c406924:
        fVar19 = 1.0;
      }
      else {
        if ((int)((uint)(fVar19 < 2.0) << 0x1f) < 0) {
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
          iVar6 = (uint)(fVar20 < 1.0) << 0x1f;
          fVar19 = 0.5;
          if (iVar6 < 0) {
            cVar10 = '\0';
          }
          if (-1 < iVar6) {
            cVar10 = '\x01';
            fVar19 = 1.0;
          }
        }
        else {
          fVar19 = (float)((uint)(cVar10 == '\0') * 0x3f000000 + (uint)(cVar10 != '\0') * 0x3f800000
                          );
        }
      }
      *(char *)(pfVar3 + 0x10) = cVar10;
      pfVar5 = (float *)(uint)*(byte *)((int)param_4 + 0x60);
      switch(cVar10) {
      case '\x01':
        break;
      case '\x02':
        fVar16 = 0.18;
        break;
      case '\x03':
        fVar16 = 0.26;
        break;
      case '\x04':
        fVar16 = 0.34;
        break;
      case '\x05':
        fVar16 = 0.4;
        break;
      case '\x06':
        fVar16 = 0.48;
        break;
      case '\a':
        fVar16 = 0.54;
        break;
      case '\b':
        fVar16 = 0.15;
        break;
      default:
        fVar16 = 0.075;
      }
      fVar20 = *(float *)((int)param_4 + 0x50) * 6.25 + *(float *)((int)param_4 + 0x54) * 10.0 +
               -(float)*(byte *)((int)param_4 + 0x4b) * 5.0;
      if (*(char *)((int)param_4 + 0x4a) == '\x01') {
        fVar20 = fVar20 + 5.0;
      }
      else {
        fVar20 = fVar20 - 161.0;
      }
      fVar20 = (fVar20 / 1440.0) / 60.0;
      if (cVar10 == '\0') {
        fVar17 = 0.8;
      }
      else if ((byte)(cVar10 - 2) < 4) {
        fVar17 = *(float *)((uint)(byte)(cVar10 - 2) * 4 + 0x2c75ed80);
      }
      else {
        fVar17 = 1.2;
      }
      if (*(char *)((int)param_4 + 0x8c) == '\0') {
        iVar6 = (int)(short)(int)(((float)(longlong)(int)pfVar5 +
                                  (float)(longlong)(int)pfVar3[0x14] * fVar16) -
                                 (float)(longlong)(int)pfVar5);
        if (iVar6 < 1) {
          if (fVar20 == 0.0 || fVar20 < 0.0 != NAN(fVar20)) goto LAB_0c406a5e;
        }
        else {
          fVar17 = ((*(float *)((int)param_4 + 0x54) / 60.0) * 1.673 * (float)(longlong)iVar6 *
                    *(float *)((int)param_4 + 0x6c) * fVar17) / 1000.0;
          fVar16 = fVar17 - fVar20;
          fVar20 = fVar17;
          if (fVar17 == 0.0 || fVar17 < 0.0 != NAN(fVar17)) {
            fVar20 = 0.0;
          }
          if (fVar16 != 0.0 && fVar16 < 0.0 == NAN(fVar16)) goto LAB_0c406a66;
        }
        fVar16 = 0.0;
      }
      else {
LAB_0c406a5e:
        fVar20 = 0.0;
        fVar16 = fVar20;
      }
LAB_0c406a66:
      *(float *)((int)param_4 + 0x80) = fVar16;
      fVar19 = fVar19 * fVar16;
      *(float *)((int)param_4 + 0x84) = fVar20;
      if (-1 < (int)((uint)(fVar19 < 0.0) << 0x1f)) goto LAB_0c40669e;
    }
    fVar19 = 0.0;
  }
  else {
    fVar19 = pfVar3[0x11];
  }
LAB_0c40669e:
  if (*(char *)(pfVar3 + 0x10) == '\x01') {
    iRam200d7384 = iRam200d7384 + 1;
LAB_0c4066b0:
    fVar19 = (float)((uint)(*(char *)((int)param_4 + 0x8c) == '\0') * (int)fVar19);
    *(float *)((int)param_4 + 0x78) = *(float *)((int)param_4 + 0x78) + fVar19;
    *(uint *)((int)param_4 + 0x10) = uVar1;
    *(uint *)((int)param_4 + 0x14) = uVar11;
    *(float *)((int)param_4 + 0x7c) = *(float *)((int)param_4 + 0x7c) + fVar19;
    pfVar3[0x11] = fVar19;
    *(undefined1 *)(pfVar3 + 0x15) = 0;
    return 0.0;
  }
  switch(*(char *)(pfVar3 + 0x10)) {
  case '\x01':
    return 0.0;
  case '\x02':
    fVar18 = param_4;
    pfVar5 = pfVar3;
  case '\x03':
    puVar14 = &stack0xfffffff8;
    param_4 = unaff_r5;
    puVar15 = unaff_r7;
  case '\0':
    goto SUB_0c486b14;
  case '\x04':
    pfVar5 = pfVar3 + -0x20000000;
    fVar18 = param_4;
    break;
  case '\x05':
    fVar18 = (float)((int)fVar18 >> ((uint)fVar18 & 0xff));
    break;
  case '\x06':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\a':
  case '\b':
    return fVar18;
  default:
    goto LAB_0c4066b0;
  }
  puVar15 = &UNK_0c486acb;
SUB_0c486b14:
  *(undefined **)(puVar14 + -4) = puVar15;
  *(uint *)(puVar14 + -8) = uVar11;
  *(uint *)(puVar14 + -0xc) = uVar1;
  *(float *)(puVar14 + -0x10) = param_4;
  func_0x0c4860d8(fVar18,pfVar5,0,0x3df00000);
  func_0x0c486688();
  uVar21 = func_0x0c485fe4();
  uVar21 = func_0x0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x41f00000);
  func_0x0c485d68(fVar18,pfVar5,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
  fVar18 = (float)func_0x0c486688();
  return fVar18;
}


