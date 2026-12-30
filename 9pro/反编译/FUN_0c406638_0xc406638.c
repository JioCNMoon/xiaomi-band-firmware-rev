// FUN_0c406638 @ 0xc406638  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c406906) */
/* WARNING: Removing unreachable block (ram,0x0c40694a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0c406638(void)

{
  uint uVar1;
  float fVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  char cVar9;
  float unaff_r4;
  float *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float in_stack_00000004;
  undefined4 in_stack_0000000c;
  
  uVar1 = *(uint *)((int)unaff_r4 + 0x10);
  uVar3 = *(uint *)((int)unaff_r4 + 0x14);
  if (unaff_r7 <= uVar3 && (uint)(uVar1 <= unaff_r6) <= unaff_r7 - uVar3) {
    uVar5 = 0x2c75e4c3;
LAB_0c40661c:
    city_list_create(2,0x2c75e40b,uVar5,(unaff_r7 - uVar3) - (uint)(uVar1 > unaff_r6));
    return 0.0;
  }
  if (*(short *)((int)unaff_r4 + 0x46) != 0) {
    uVar5 = 0x2c75e500;
    goto LAB_0c40661c;
  }
  if (uVar1 == 0 && uVar3 == 0) {
LAB_0c40665c:
    *(uint *)((int)unaff_r4 + 0x10) = unaff_r6;
    *(uint *)((int)unaff_r4 + 0x14) = unaff_r7;
    return 0.0;
  }
  uVar14 = FUN_0c48606c(unaff_r6 - uVar1,(unaff_r7 - uVar3) - (uint)(unaff_r6 < uVar1));
  FUN_0c48632c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x408f4000);
  uVar5 = 0xc406679;
  uVar14 = FUN_0c4866c8();
  pfVar4 = (float *)((ulonglong)uVar14 >> 0x20);
  fVar2 = (float)uVar14;
  if (fVar2 < 0.5 != NAN(fVar2)) {
    return 0.0;
  }
  if (*(char *)(unaff_r5 + 0x15) != '\x01') goto LAB_0c40665c;
  if (*(char *)((int)unaff_r5 + 0x4d) == '\a') {
    fVar12 = 0.0;
    pfVar4 = unaff_r5 + 8;
    for (pfVar6 = unaff_r5; pfVar6 != pfVar4; pfVar6 = pfVar6 + 1) {
      fVar12 = fVar12 + *pfVar6;
    }
    fVar13 = 0.0;
    for (pfVar6 = unaff_r5; pfVar4 != pfVar6; pfVar6 = pfVar6 + 1) {
      fVar10 = *pfVar6 - fVar12 * 0.125;
      fVar13 = fVar13 + fVar10 * fVar10;
    }
    fVar13 = fVar13 * 0.125;
    iVar7 = 0;
    fVar12 = 0.0;
    pfVar6 = unaff_r5 + 7;
    while( true ) {
      iVar7 = iVar7 + 1;
      if (iVar7 == 8) break;
      pfVar4 = (float *)(int)(pfVar6[2] - pfVar6[1]);
      if ((int)pfVar4 < 0) {
        pfVar4 = (float *)-(int)pfVar4;
      }
      fVar12 = fVar12 + (float)(longlong)(int)pfVar4;
      pfVar6 = pfVar6 + 1;
    }
    fVar12 = fVar12 * 0.125;
    if (fVar13 == 0.0 || fVar13 < 0.0 != NAN(fVar13)) {
      if (fVar13 == -1e-06 || fVar13 < -1e-06 != NAN(fVar13)) goto LAB_0c4067c6;
LAB_0c40673a:
      *(undefined1 *)(unaff_r5 + 0x10) = 0;
    }
    else {
      if ((int)((uint)(fVar13 < 1e-06) << 0x1f) < 0) goto LAB_0c40673a;
LAB_0c4067c6:
      fVar10 = 0.1;
      if ((int)((uint)(fVar13 < 0.1) << 0x1f) < 0) goto LAB_0c40673a;
      if ((int)((uint)(fVar12 < 0.8) << 0x1f) < 0) {
        piVar8 = (int *)0x200d7374;
      }
      else {
        iVar7 = (uint)(fVar12 < 1.2) << 0x1f;
        piVar8 = (int *)0x8;
        if (iVar7 < 0) {
          piVar8 = (int *)0x200d7378;
        }
        if (-1 < iVar7) {
          piVar8 = (int *)0x200d737c;
        }
      }
      *piVar8 = *piVar8 + 1;
      cVar9 = '\x05';
      uVar1 = (uint)(byte)(*(char *)((int)unaff_r5 + 0x41) + 1) % 5;
      *(char *)((int)unaff_r5 + 0x41) = (char)uVar1;
      if (4.0 < fVar13) {
        if (fVar13 <= 15.0) {
          if ((int)((uint)(fVar12 < 2.0) << 0x1f) < 0) goto LAB_0c406824;
          cVar9 = '\x01';
          goto LAB_0c40683a;
        }
        if (fVar13 <= 30.0) {
          cVar9 = '\x02';
        }
        else if (fVar13 <= 80.0) {
          cVar9 = '\x03';
        }
        else if (fVar13 <= 150.0) {
          cVar9 = '\x04';
        }
        else if (250.0 < fVar13) {
          cVar9 = '\x06';
        }
LAB_0c406924:
        fVar12 = 1.0;
      }
      else {
        if ((int)((uint)(fVar12 < 2.0) << 0x1f) < 0) {
          cVar9 = '\0';
        }
        else {
LAB_0c406824:
          *(char *)((int)unaff_r5 + 0x42) = *(char *)((int)unaff_r5 + 0x42) + '\x01';
          *(char *)((int)unaff_r5 + 0x43) = *(char *)((int)unaff_r5 + 0x43) + '\x01';
          cVar9 = '\b';
        }
LAB_0c40683a:
        if (uVar1 == 0) {
          *(undefined2 *)((int)unaff_r5 + 0x42) = 0;
        }
        else if ((2 < *(byte *)((int)unaff_r5 + 0x42)) && (*(char *)((int)unaff_r5 + 0x43) != '\0'))
        {
          cVar9 = '\b';
          *(char *)((int)unaff_r5 + 0x43) = *(char *)((int)unaff_r5 + 0x43) + -1;
          goto LAB_0c406924;
        }
        if (cVar9 == '\b') {
          iVar7 = (uint)(fVar13 < 1.0) << 0x1f;
          fVar12 = 0.5;
          if (iVar7 < 0) {
            cVar9 = '\0';
          }
          if (-1 < iVar7) {
            cVar9 = '\x01';
            fVar12 = 1.0;
          }
        }
        else {
          fVar12 = (float)((uint)(cVar9 == '\0') * 0x3f000000 + (uint)(cVar9 != '\0') * 0x3f800000);
        }
      }
      *(char *)(unaff_r5 + 0x10) = cVar9;
      pfVar4 = (float *)(uint)*(byte *)((int)unaff_r4 + 0x60);
      switch(cVar9) {
      case '\x01':
        break;
      case '\x02':
        fVar10 = 0.18;
        break;
      case '\x03':
        fVar10 = 0.26;
        break;
      case '\x04':
        fVar10 = 0.34;
        break;
      case '\x05':
        fVar10 = 0.4;
        break;
      case '\x06':
        fVar10 = 0.48;
        break;
      case '\a':
        fVar10 = 0.54;
        break;
      case '\b':
        fVar10 = 0.15;
        break;
      default:
        fVar10 = 0.075;
      }
      fVar13 = *(float *)((int)unaff_r4 + 0x50) * 6.25 + *(float *)((int)unaff_r4 + 0x54) * 10.0 +
               -(float)*(byte *)((int)unaff_r4 + 0x4b) * 5.0;
      if (*(char *)((int)unaff_r4 + 0x4a) == '\x01') {
        fVar13 = fVar13 + 5.0;
      }
      else {
        fVar13 = fVar13 - 161.0;
      }
      fVar13 = (fVar13 / 1440.0) / 60.0;
      if (cVar9 == '\0') {
        fVar11 = 0.8;
      }
      else if ((byte)(cVar9 - 2) < 4) {
        fVar11 = *(float *)((uint)(byte)(cVar9 - 2) * 4 + 0x2c75ed80);
      }
      else {
        fVar11 = 1.2;
      }
      if (*(char *)((int)unaff_r4 + 0x8c) == '\0') {
        iVar7 = (int)(short)(int)(((float)(longlong)(int)pfVar4 +
                                  (float)(longlong)(int)unaff_r5[0x14] * fVar10) -
                                 (float)(longlong)(int)pfVar4);
        if (iVar7 < 1) {
          if (fVar13 == 0.0 || fVar13 < 0.0 != NAN(fVar13)) goto LAB_0c406a5e;
        }
        else {
          fVar11 = ((*(float *)((int)unaff_r4 + 0x54) / 60.0) * _FUN_0c406b18 *
                    (float)(longlong)iVar7 * *(float *)((int)unaff_r4 + 0x6c) * fVar11) / 1000.0;
          fVar10 = fVar11 - fVar13;
          fVar13 = fVar11;
          if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
            fVar13 = 0.0;
          }
          if (fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) goto LAB_0c406a66;
        }
        fVar10 = 0.0;
      }
      else {
LAB_0c406a5e:
        fVar13 = 0.0;
        fVar10 = fVar13;
      }
LAB_0c406a66:
      *(float *)((int)unaff_r4 + 0x80) = fVar10;
      fVar12 = fVar12 * fVar10;
      *(float *)((int)unaff_r4 + 0x84) = fVar13;
      if (-1 < (int)((uint)(fVar12 < 0.0) << 0x1f)) goto LAB_0c40669e;
    }
    fVar12 = 0.0;
  }
  else {
    fVar12 = unaff_r5[0x11];
  }
LAB_0c40669e:
  if (*(char *)(unaff_r5 + 0x10) == '\x01') {
    iRam200d7384 = iRam200d7384 + 1;
LAB_0c4066b0:
    fVar12 = (float)((uint)(*(char *)((int)unaff_r4 + 0x8c) == '\0') * (int)fVar12);
    *(float *)((int)unaff_r4 + 0x78) = *(float *)((int)unaff_r4 + 0x78) + fVar12;
    *(uint *)((int)unaff_r4 + 0x10) = unaff_r6;
    *(uint *)((int)unaff_r4 + 0x14) = unaff_r7;
    *(float *)((int)unaff_r4 + 0x7c) = *(float *)((int)unaff_r4 + 0x7c) + fVar12;
    unaff_r5[0x11] = fVar12;
    *(undefined1 *)(unaff_r5 + 0x15) = 0;
    return 0.0;
  }
  switch(*(char *)(unaff_r5 + 0x10)) {
  case '\x01':
    return 0.0;
  case '\x02':
    fVar2 = unaff_r4;
    pfVar4 = unaff_r5;
  case '\x03':
    register0x00000054 = (BADSPACEBASE *)&stack0x00000010;
    unaff_r4 = in_stack_00000004;
    uVar5 = in_stack_0000000c;
  case '\0':
    *(undefined4 *)((int)register0x00000054 + -4) = uVar5;
    *(uint *)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(float *)((int)register0x00000054 + -0x10) = unaff_r4;
    FUN_0c4860d8();
    FUN_0c486688();
    uVar14 = FUN_0c485fe4();
    uVar14 = FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x41f00000);
    hal_codec_set_adc_hbf_bypass_cnt(fVar2,pfVar4,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    fVar2 = (float)FUN_0c486688();
    return fVar2;
  case '\x04':
    break;
  case '\x05':
    break;
  case '\x06':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\a':
    goto FUN_0c486acc;
  case '\b':
    return fVar2;
  default:
    goto LAB_0c4066b0;
  }
  iVar7 = FUN_0c486b14();
  fVar2 = (float)-iVar7;
FUN_0c486acc:
  return fVar2;
}


