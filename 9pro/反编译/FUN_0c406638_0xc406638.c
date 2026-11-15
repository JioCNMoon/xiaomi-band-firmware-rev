//  @ 0xc406638  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0c486ac6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c486aca) */
/* WARNING: Removing unreachable block (ram,0x0c406906) */
/* WARNING: Removing unreachable block (ram,0x0c40694a) */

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
  undefined *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float in_stack_00000004;
  undefined *in_stack_0000000c;
  
  uVar1 = *(uint *)((int)unaff_r4 + 0x10);
  uVar3 = *(uint *)((int)unaff_r4 + 0x14);
  if (unaff_r7 <= uVar3 && (uint)(uVar1 <= unaff_r6) <= unaff_r7 - uVar3) {
    uVar5 = 0x2c75e4c3;
LAB_0c40661c:
    func_0x0c18b3e0(2,0x2c75e40b,uVar5,(unaff_r7 - uVar3) - (uint)(uVar1 > unaff_r6));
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
  uVar15 = func_0x0c48606c(unaff_r6 - uVar1,(unaff_r7 - uVar3) - (uint)(unaff_r6 < uVar1));
  func_0x0c48632c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x408f4000);
  puVar10 = (undefined *)0xc406679;
  uVar15 = func_0x0c4866c8();
  pfVar4 = (float *)((ulonglong)uVar15 >> 0x20);
  fVar2 = (float)uVar15;
  if (fVar2 < 0.5 != NAN(fVar2)) {
    return 0.0;
  }
  if (*(char *)(unaff_r5 + 0x15) != '\x01') goto LAB_0c40665c;
  if (*(char *)((int)unaff_r5 + 0x4d) == '\a') {
    fVar13 = 0.0;
    pfVar4 = unaff_r5 + 8;
    for (pfVar6 = unaff_r5; pfVar6 != pfVar4; pfVar6 = pfVar6 + 1) {
      fVar13 = fVar13 + *pfVar6;
    }
    fVar14 = 0.0;
    for (pfVar6 = unaff_r5; pfVar4 != pfVar6; pfVar6 = pfVar6 + 1) {
      fVar11 = *pfVar6 - fVar13 * 0.125;
      fVar14 = fVar14 + fVar11 * fVar11;
    }
    fVar14 = fVar14 * 0.125;
    iVar7 = 0;
    fVar13 = 0.0;
    pfVar6 = unaff_r5 + 7;
    while( true ) {
      iVar7 = iVar7 + 1;
      if (iVar7 == 8) break;
      pfVar4 = (float *)(int)(pfVar6[2] - pfVar6[1]);
      if ((int)pfVar4 < 0) {
        pfVar4 = (float *)-(int)pfVar4;
      }
      fVar13 = fVar13 + (float)(longlong)(int)pfVar4;
      pfVar6 = pfVar6 + 1;
    }
    fVar13 = fVar13 * 0.125;
    if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
      if (fVar14 == -1e-06 || fVar14 < -1e-06 != NAN(fVar14)) goto LAB_0c4067c6;
LAB_0c40673a:
      *(undefined1 *)(unaff_r5 + 0x10) = 0;
    }
    else {
      if ((int)((uint)(fVar14 < 1e-06) << 0x1f) < 0) goto LAB_0c40673a;
LAB_0c4067c6:
      fVar11 = 0.1;
      if ((int)((uint)(fVar14 < 0.1) << 0x1f) < 0) goto LAB_0c40673a;
      if ((int)((uint)(fVar13 < 0.8) << 0x1f) < 0) {
        piVar8 = (int *)0x200d7374;
      }
      else {
        iVar7 = (uint)(fVar13 < 1.2) << 0x1f;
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
      if (4.0 < fVar14) {
        if (fVar14 <= 15.0) {
          if ((int)((uint)(fVar13 < 2.0) << 0x1f) < 0) goto LAB_0c406824;
          cVar9 = '\x01';
          goto LAB_0c40683a;
        }
        if (fVar14 <= 30.0) {
          cVar9 = '\x02';
        }
        else if (fVar14 <= 80.0) {
          cVar9 = '\x03';
        }
        else if (fVar14 <= 150.0) {
          cVar9 = '\x04';
        }
        else if (250.0 < fVar14) {
          cVar9 = '\x06';
        }
LAB_0c406924:
        fVar13 = 1.0;
      }
      else {
        if ((int)((uint)(fVar13 < 2.0) << 0x1f) < 0) {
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
          iVar7 = (uint)(fVar14 < 1.0) << 0x1f;
          fVar13 = 0.5;
          if (iVar7 < 0) {
            cVar9 = '\0';
          }
          if (-1 < iVar7) {
            cVar9 = '\x01';
            fVar13 = 1.0;
          }
        }
        else {
          fVar13 = (float)((uint)(cVar9 == '\0') * 0x3f000000 + (uint)(cVar9 != '\0') * 0x3f800000);
        }
      }
      *(char *)(unaff_r5 + 0x10) = cVar9;
      pfVar4 = (float *)(uint)*(byte *)((int)unaff_r4 + 0x60);
      switch(cVar9) {
      case '\x01':
        break;
      case '\x02':
        fVar11 = 0.18;
        break;
      case '\x03':
        fVar11 = 0.26;
        break;
      case '\x04':
        fVar11 = 0.34;
        break;
      case '\x05':
        fVar11 = 0.4;
        break;
      case '\x06':
        fVar11 = 0.48;
        break;
      case '\a':
        fVar11 = 0.54;
        break;
      case '\b':
        fVar11 = 0.15;
        break;
      default:
        fVar11 = 0.075;
      }
      fVar14 = *(float *)((int)unaff_r4 + 0x50) * 6.25 + *(float *)((int)unaff_r4 + 0x54) * 10.0 +
               -(float)*(byte *)((int)unaff_r4 + 0x4b) * 5.0;
      if (*(char *)((int)unaff_r4 + 0x4a) == '\x01') {
        fVar14 = fVar14 + 5.0;
      }
      else {
        fVar14 = fVar14 - 161.0;
      }
      fVar14 = (fVar14 / 1440.0) / 60.0;
      if (cVar9 == '\0') {
        fVar12 = 0.8;
      }
      else if ((byte)(cVar9 - 2) < 4) {
        fVar12 = *(float *)((uint)(byte)(cVar9 - 2) * 4 + 0x2c75ed80);
      }
      else {
        fVar12 = 1.2;
      }
      if (*(char *)((int)unaff_r4 + 0x8c) == '\0') {
        iVar7 = (int)(short)(int)(((float)(longlong)(int)pfVar4 +
                                  (float)(longlong)(int)unaff_r5[0x14] * fVar11) -
                                 (float)(longlong)(int)pfVar4);
        if (iVar7 < 1) {
          if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) goto LAB_0c406a5e;
        }
        else {
          fVar12 = ((*(float *)((int)unaff_r4 + 0x54) / 60.0) * 1.673 * (float)(longlong)iVar7 *
                    *(float *)((int)unaff_r4 + 0x6c) * fVar12) / 1000.0;
          fVar11 = fVar12 - fVar14;
          fVar14 = fVar12;
          if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) {
            fVar14 = 0.0;
          }
          if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) goto LAB_0c406a66;
        }
        fVar11 = 0.0;
      }
      else {
LAB_0c406a5e:
        fVar14 = 0.0;
        fVar11 = fVar14;
      }
LAB_0c406a66:
      *(float *)((int)unaff_r4 + 0x80) = fVar11;
      fVar13 = fVar13 * fVar11;
      *(float *)((int)unaff_r4 + 0x84) = fVar14;
      if (-1 < (int)((uint)(fVar13 < 0.0) << 0x1f)) goto LAB_0c40669e;
    }
    fVar13 = 0.0;
  }
  else {
    fVar13 = unaff_r5[0x11];
  }
LAB_0c40669e:
  if (*(char *)(unaff_r5 + 0x10) == '\x01') {
    iRam200d7384 = iRam200d7384 + 1;
LAB_0c4066b0:
    fVar13 = (float)((uint)(*(char *)((int)unaff_r4 + 0x8c) == '\0') * (int)fVar13);
    *(float *)((int)unaff_r4 + 0x78) = *(float *)((int)unaff_r4 + 0x78) + fVar13;
    *(uint *)((int)unaff_r4 + 0x10) = unaff_r6;
    *(uint *)((int)unaff_r4 + 0x14) = unaff_r7;
    *(float *)((int)unaff_r4 + 0x7c) = *(float *)((int)unaff_r4 + 0x7c) + fVar13;
    unaff_r5[0x11] = fVar13;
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
    puVar10 = in_stack_0000000c;
  case '\0':
    goto SUB_0c486b14;
  case '\x04':
    pfVar4 = unaff_r5 + -0x20000000;
    fVar2 = unaff_r4;
    break;
  case '\x05':
    fVar2 = (float)((int)fVar2 >> ((uint)fVar2 & 0xff));
    break;
  case '\x06':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\a':
  case '\b':
    return fVar2;
  default:
    goto LAB_0c4066b0;
  }
  puVar10 = &UNK_0c486acb;
SUB_0c486b14:
  *(undefined **)((int)register0x00000054 + -4) = puVar10;
  *(uint *)((int)register0x00000054 + -8) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(float *)((int)register0x00000054 + -0x10) = unaff_r4;
  func_0x0c4860d8();
  func_0x0c486688();
  uVar15 = func_0x0c485fe4();
  uVar15 = func_0x0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x41f00000);
  func_0x0c485d68(fVar2,pfVar4,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  fVar2 = (float)func_0x0c486688();
  return fVar2;
}


