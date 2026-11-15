//  @ 0xc406610  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0c486ac6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c486aca) */
/* WARNING: Removing unreachable block (ram,0x0c406906) */
/* WARNING: Removing unreachable block (ram,0x0c40694a) */

float FUN_0c406610(void)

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
  int in_r3;
  float unaff_r4;
  int unaff_r5;
  float *pfVar10;
  uint unaff_r6;
  int unaff_r7;
  uint uVar11;
  undefined *puVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  float in_stack_00000004;
  undefined *in_stack_0000000c;
  
  uVar11 = in_r3 * unaff_r5 + unaff_r7;
  pfVar10 = *(float **)((int)unaff_r4 + 0x88);
  if (pfVar10 == (float *)0x0) {
    uVar5 = 0x2c75e47f;
LAB_0c40661c:
    func_0x0c18b3e0(2,0x2c75e40b,uVar5,in_r3);
    return 0.0;
  }
  uVar1 = *(uint *)((int)unaff_r4 + 0x10);
  uVar3 = *(uint *)((int)unaff_r4 + 0x14);
  in_r3 = (uVar11 - uVar3) - (uint)(uVar1 > unaff_r6);
  if (uVar11 <= uVar3 && (uint)(uVar1 <= unaff_r6) <= uVar11 - uVar3) {
    uVar5 = 0x2c75e4c3;
    goto LAB_0c40661c;
  }
  if (*(short *)((int)unaff_r4 + 0x46) != 0) {
    uVar5 = 0x2c75e500;
    goto LAB_0c40661c;
  }
  if (uVar1 == 0 && uVar3 == 0) {
LAB_0c40665c:
    *(uint *)((int)unaff_r4 + 0x10) = unaff_r6;
    *(uint *)((int)unaff_r4 + 0x14) = uVar11;
    return 0.0;
  }
  uVar17 = func_0x0c48606c(unaff_r6 - uVar1,(uVar11 - uVar3) - (uint)(unaff_r6 < uVar1));
  func_0x0c48632c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x408f4000);
  puVar12 = (undefined *)0xc406679;
  uVar17 = func_0x0c4866c8();
  pfVar4 = (float *)((ulonglong)uVar17 >> 0x20);
  fVar2 = (float)uVar17;
  if (fVar2 < 0.5 != NAN(fVar2)) {
    return 0.0;
  }
  if (*(char *)(pfVar10 + 0x15) != '\x01') goto LAB_0c40665c;
  if (*(char *)((int)pfVar10 + 0x4d) == '\a') {
    fVar15 = 0.0;
    pfVar4 = pfVar10 + 8;
    for (pfVar6 = pfVar10; pfVar6 != pfVar4; pfVar6 = pfVar6 + 1) {
      fVar15 = fVar15 + *pfVar6;
    }
    fVar16 = 0.0;
    for (pfVar6 = pfVar10; pfVar4 != pfVar6; pfVar6 = pfVar6 + 1) {
      fVar13 = *pfVar6 - fVar15 * 0.125;
      fVar16 = fVar16 + fVar13 * fVar13;
    }
    fVar16 = fVar16 * 0.125;
    iVar7 = 0;
    fVar15 = 0.0;
    pfVar6 = pfVar10 + 7;
    while( true ) {
      iVar7 = iVar7 + 1;
      if (iVar7 == 8) break;
      pfVar4 = (float *)(int)(pfVar6[2] - pfVar6[1]);
      if ((int)pfVar4 < 0) {
        pfVar4 = (float *)-(int)pfVar4;
      }
      fVar15 = fVar15 + (float)(longlong)(int)pfVar4;
      pfVar6 = pfVar6 + 1;
    }
    fVar15 = fVar15 * 0.125;
    if (fVar16 == 0.0 || fVar16 < 0.0 != NAN(fVar16)) {
      if (fVar16 == -1e-06 || fVar16 < -1e-06 != NAN(fVar16)) goto LAB_0c4067c6;
LAB_0c40673a:
      *(undefined1 *)(pfVar10 + 0x10) = 0;
    }
    else {
      if ((int)((uint)(fVar16 < 1e-06) << 0x1f) < 0) goto LAB_0c40673a;
LAB_0c4067c6:
      fVar13 = 0.1;
      if ((int)((uint)(fVar16 < 0.1) << 0x1f) < 0) goto LAB_0c40673a;
      if ((int)((uint)(fVar15 < 0.8) << 0x1f) < 0) {
        piVar8 = (int *)0x200d7374;
      }
      else {
        iVar7 = (uint)(fVar15 < 1.2) << 0x1f;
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
      uVar1 = (uint)(byte)(*(char *)((int)pfVar10 + 0x41) + 1) % 5;
      *(char *)((int)pfVar10 + 0x41) = (char)uVar1;
      if (4.0 < fVar16) {
        if (fVar16 <= 15.0) {
          if ((int)((uint)(fVar15 < 2.0) << 0x1f) < 0) goto LAB_0c406824;
          cVar9 = '\x01';
          goto LAB_0c40683a;
        }
        if (fVar16 <= 30.0) {
          cVar9 = '\x02';
        }
        else if (fVar16 <= 80.0) {
          cVar9 = '\x03';
        }
        else if (fVar16 <= 150.0) {
          cVar9 = '\x04';
        }
        else if (250.0 < fVar16) {
          cVar9 = '\x06';
        }
LAB_0c406924:
        fVar15 = 1.0;
      }
      else {
        if ((int)((uint)(fVar15 < 2.0) << 0x1f) < 0) {
          cVar9 = '\0';
        }
        else {
LAB_0c406824:
          *(char *)((int)pfVar10 + 0x42) = *(char *)((int)pfVar10 + 0x42) + '\x01';
          *(char *)((int)pfVar10 + 0x43) = *(char *)((int)pfVar10 + 0x43) + '\x01';
          cVar9 = '\b';
        }
LAB_0c40683a:
        if (uVar1 == 0) {
          *(undefined2 *)((int)pfVar10 + 0x42) = 0;
        }
        else if ((2 < *(byte *)((int)pfVar10 + 0x42)) && (*(char *)((int)pfVar10 + 0x43) != '\0')) {
          cVar9 = '\b';
          *(char *)((int)pfVar10 + 0x43) = *(char *)((int)pfVar10 + 0x43) + -1;
          goto LAB_0c406924;
        }
        if (cVar9 == '\b') {
          iVar7 = (uint)(fVar16 < 1.0) << 0x1f;
          fVar15 = 0.5;
          if (iVar7 < 0) {
            cVar9 = '\0';
          }
          if (-1 < iVar7) {
            cVar9 = '\x01';
            fVar15 = 1.0;
          }
        }
        else {
          fVar15 = (float)((uint)(cVar9 == '\0') * 0x3f000000 + (uint)(cVar9 != '\0') * 0x3f800000);
        }
      }
      *(char *)(pfVar10 + 0x10) = cVar9;
      pfVar4 = (float *)(uint)*(byte *)((int)unaff_r4 + 0x60);
      switch(cVar9) {
      case '\x01':
        break;
      case '\x02':
        fVar13 = 0.18;
        break;
      case '\x03':
        fVar13 = 0.26;
        break;
      case '\x04':
        fVar13 = 0.34;
        break;
      case '\x05':
        fVar13 = 0.4;
        break;
      case '\x06':
        fVar13 = 0.48;
        break;
      case '\a':
        fVar13 = 0.54;
        break;
      case '\b':
        fVar13 = 0.15;
        break;
      default:
        fVar13 = 0.075;
      }
      fVar16 = *(float *)((int)unaff_r4 + 0x50) * 6.25 + *(float *)((int)unaff_r4 + 0x54) * 10.0 +
               -(float)*(byte *)((int)unaff_r4 + 0x4b) * 5.0;
      if (*(char *)((int)unaff_r4 + 0x4a) == '\x01') {
        fVar16 = fVar16 + 5.0;
      }
      else {
        fVar16 = fVar16 - 161.0;
      }
      fVar16 = (fVar16 / 1440.0) / 60.0;
      if (cVar9 == '\0') {
        fVar14 = 0.8;
      }
      else if ((byte)(cVar9 - 2) < 4) {
        fVar14 = *(float *)((uint)(byte)(cVar9 - 2) * 4 + 0x2c75ed80);
      }
      else {
        fVar14 = 1.2;
      }
      if (*(char *)((int)unaff_r4 + 0x8c) == '\0') {
        iVar7 = (int)(short)(int)(((float)(longlong)(int)pfVar4 +
                                  (float)(longlong)(int)pfVar10[0x14] * fVar13) -
                                 (float)(longlong)(int)pfVar4);
        if (iVar7 < 1) {
          if (fVar16 == 0.0 || fVar16 < 0.0 != NAN(fVar16)) goto LAB_0c406a5e;
        }
        else {
          fVar14 = ((*(float *)((int)unaff_r4 + 0x54) / 60.0) * 1.673 * (float)(longlong)iVar7 *
                    *(float *)((int)unaff_r4 + 0x6c) * fVar14) / 1000.0;
          fVar13 = fVar14 - fVar16;
          fVar16 = fVar14;
          if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
            fVar16 = 0.0;
          }
          if (fVar13 != 0.0 && fVar13 < 0.0 == NAN(fVar13)) goto LAB_0c406a66;
        }
        fVar13 = 0.0;
      }
      else {
LAB_0c406a5e:
        fVar16 = 0.0;
        fVar13 = fVar16;
      }
LAB_0c406a66:
      *(float *)((int)unaff_r4 + 0x80) = fVar13;
      fVar15 = fVar15 * fVar13;
      *(float *)((int)unaff_r4 + 0x84) = fVar16;
      if (-1 < (int)((uint)(fVar15 < 0.0) << 0x1f)) goto LAB_0c40669e;
    }
    fVar15 = 0.0;
  }
  else {
    fVar15 = pfVar10[0x11];
  }
LAB_0c40669e:
  if (*(char *)(pfVar10 + 0x10) == '\x01') {
    iRam200d7384 = iRam200d7384 + 1;
LAB_0c4066b0:
    fVar15 = (float)((uint)(*(char *)((int)unaff_r4 + 0x8c) == '\0') * (int)fVar15);
    *(float *)((int)unaff_r4 + 0x78) = *(float *)((int)unaff_r4 + 0x78) + fVar15;
    *(uint *)((int)unaff_r4 + 0x10) = unaff_r6;
    *(uint *)((int)unaff_r4 + 0x14) = uVar11;
    *(float *)((int)unaff_r4 + 0x7c) = *(float *)((int)unaff_r4 + 0x7c) + fVar15;
    pfVar10[0x11] = fVar15;
    *(undefined1 *)(pfVar10 + 0x15) = 0;
    return 0.0;
  }
  switch(*(char *)(pfVar10 + 0x10)) {
  case '\x01':
    return 0.0;
  case '\x02':
    fVar2 = unaff_r4;
    pfVar4 = pfVar10;
  case '\x03':
    register0x00000054 = (BADSPACEBASE *)&stack0x00000010;
    unaff_r4 = in_stack_00000004;
    puVar12 = in_stack_0000000c;
  case '\0':
    goto SUB_0c486b14;
  case '\x04':
    pfVar4 = pfVar10 + -0x20000000;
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
  puVar12 = &UNK_0c486acb;
SUB_0c486b14:
  *(undefined **)((int)register0x00000054 + -4) = puVar12;
  *(uint *)((int)register0x00000054 + -8) = uVar11;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(float *)((int)register0x00000054 + -0x10) = unaff_r4;
  func_0x0c4860d8();
  func_0x0c486688();
  uVar17 = func_0x0c485fe4();
  uVar17 = func_0x0c4860d8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x41f00000);
  func_0x0c485d68(fVar2,pfVar4,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
  fVar2 = (float)func_0x0c486688();
  return fVar2;
}


