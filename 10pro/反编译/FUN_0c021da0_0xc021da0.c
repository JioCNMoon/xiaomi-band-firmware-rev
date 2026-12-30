// FUN_0c021da0 @ 0xc021da0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c02207c) */
/* WARNING: Removing unreachable block (ram,0x0c022124) */

undefined4 FUN_0c021da0(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (param_1 == 0) {
    func_0x0c0295c4(2,0x2009e9bf,0x2009ed32);
    return 1;
  }
  iVar8 = *(int *)(param_1 + 0x84);
  if (iVar8 == 0) {
    func_0x0c0295c4(2,0x2009e9bf,0x2009ed6d);
    return 2;
  }
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar5 = *(uint *)(param_1 + 0x14);
  iVar7 = (param_4 - uVar5) - (uint)(uVar1 > param_3);
  if (param_4 <= uVar5 && (uint)(uVar1 <= param_3) <= param_4 - uVar5) {
    func_0x0c0295c4(2,0x2009e9bf,0x2009edb1,iVar7);
    return 0x20;
  }
  if (*(short *)(param_1 + 0x46) != 0) {
    func_0x0c0295c4(2,0x2009e9bf,0x2009edee,iVar7);
    return 0x21;
  }
  if (uVar1 == 0 && uVar5 == 0) {
LAB_0c021e10:
    *(uint *)(param_1 + 0x10) = param_3;
    *(uint *)(param_1 + 0x14) = param_4;
    goto LAB_0c021e14;
  }
  func_0x0c029434(param_3 - uVar1,(param_4 - uVar5) - (uint)(param_3 < uVar1));
  piVar6 = (int *)0x0;
  func_0x0c02943c();
  fVar2 = (float)func_0x0c029314();
  if (fVar2 < 0.5 != NAN(fVar2)) goto LAB_0c021e14;
  if (*(char *)(iVar8 + 0x54) != '\x01') goto LAB_0c021e10;
  if (*(char *)(iVar8 + 0x4d) == '\a') {
    fVar2 = (float)FUN_0c0211d8(iVar8,8);
    fVar12 = 0.0;
    iVar7 = 0;
    pfVar9 = (float *)(iVar8 + 0x1c);
    while( true ) {
      iVar7 = iVar7 + 1;
      if (iVar7 == 8) break;
      iVar3 = func_0x0c0293ec((int)(pfVar9[2] - pfVar9[1]));
      fVar12 = fVar12 + (float)(longlong)iVar3;
      pfVar9 = pfVar9 + 1;
    }
    fVar12 = fVar12 * 0.125;
    if (fVar2 == 0.0 || fVar2 < 0.0 != NAN(fVar2)) {
      if (fVar2 == -1e-06 || fVar2 < -1e-06 != NAN(fVar2)) goto LAB_0c021f34;
LAB_0c021ef8:
      *(undefined1 *)(iVar8 + 0x40) = 0;
    }
    else {
      if ((int)((uint)(fVar2 < 1e-06) << 0x1f) < 0) goto LAB_0c021ef8;
LAB_0c021f34:
      fVar10 = 0.1;
      if ((int)((uint)(fVar2 < 0.1) << 0x1f) < 0) goto LAB_0c021ef8;
      if ((int)((uint)(fVar12 < 0.8) << 0x1f) < 0) {
        piVar6 = (int *)0x2012c680;
      }
      else {
        iVar7 = (uint)(fVar12 < 1.2) << 0x1f;
        if (iVar7 < 0) {
          piVar6 = (int *)0x2012c684;
        }
        if (-1 < iVar7) {
          piVar6 = (int *)0x2012c688;
        }
      }
      cVar4 = '\x05';
      *piVar6 = *piVar6 + 1;
      uVar1 = (uint)(byte)(*(char *)(iVar8 + 0x41) + 1) % 5;
      *(char *)(iVar8 + 0x41) = (char)uVar1;
      if (4.0 < fVar2) {
        if (fVar2 <= 10.0) {
          if ((int)((uint)(fVar12 < 1.2) << 0x1f) < 0) goto LAB_0c021f94;
          cVar4 = '\x01';
          goto LAB_0c021faa;
        }
        if (fVar2 <= 30.0) {
          cVar4 = '\x02';
        }
        else if (fVar2 <= 80.0) {
          cVar4 = '\x03';
        }
        else if (fVar2 <= 150.0) {
          cVar4 = '\x04';
        }
        else if (250.0 < fVar2) {
          cVar4 = '\x06';
        }
LAB_0c02209a:
        fVar2 = 1.0;
      }
      else {
        if ((int)((uint)(fVar12 < 0.8) << 0x1f) < 0) {
          cVar4 = '\0';
        }
        else {
LAB_0c021f94:
          cVar4 = '\b';
          *(char *)(iVar8 + 0x42) = *(char *)(iVar8 + 0x42) + '\x01';
          *(char *)(iVar8 + 0x43) = *(char *)(iVar8 + 0x43) + '\x01';
        }
LAB_0c021faa:
        if (uVar1 == 0) {
          *(undefined2 *)(iVar8 + 0x42) = 0;
        }
        else if ((2 < *(byte *)(iVar8 + 0x42)) && (*(char *)(iVar8 + 0x43) != '\0')) {
          cVar4 = '\b';
          *(char *)(iVar8 + 0x43) = *(char *)(iVar8 + 0x43) + -1;
          goto LAB_0c02209a;
        }
        if (cVar4 == '\b') {
          iVar7 = (uint)(fVar2 < 1.0) << 0x1f;
          fVar2 = 0.5;
          if (iVar7 < 0) {
            cVar4 = '\0';
          }
          if (-1 < iVar7) {
            cVar4 = '\x01';
            fVar2 = 1.0;
          }
        }
        else {
          fVar2 = (float)((uint)(cVar4 == '\0') * 0x3f000000 + (uint)(cVar4 != '\0') * 0x3f800000);
        }
      }
      *(char *)(iVar8 + 0x40) = cVar4;
      switch(cVar4) {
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
      fVar12 = *(float *)(param_1 + 0x4c) * 6.25 + *(float *)(param_1 + 0x50) * 10.0 +
               -(float)*(byte *)(param_1 + 0x4b) * 5.0;
      if (*(char *)(param_1 + 0x4a) == '\x01') {
        fVar12 = fVar12 + 5.0;
      }
      else {
        fVar12 = fVar12 - 161.0;
      }
      fVar12 = (fVar12 / 1440.0) / 60.0;
      if (cVar4 == '\0') {
        fVar11 = 0.8;
      }
      else if ((byte)(cVar4 - 2) < 4) {
        fVar11 = *(float *)((uint)(byte)(cVar4 - 2) * 4 + 0x200affbc);
      }
      else {
        fVar11 = 1.2;
      }
      if (*(char *)(param_1 + 0x88) == '\0') {
        iVar7 = (int)(short)(int)(((float)*(byte *)(param_1 + 0x5c) +
                                  (float)(longlong)*(int *)(iVar8 + 0x50) * fVar10) -
                                 (float)*(byte *)(param_1 + 0x5c));
        if (iVar7 < 1) {
          if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) goto LAB_0c022234;
        }
        else {
          fVar11 = ((*(float *)(param_1 + 0x50) / 60.0) * 1.673 * (float)(longlong)iVar7 *
                    *(float *)(param_1 + 0x68) * fVar11) / 1000.0;
          fVar10 = fVar11 - fVar12;
          fVar12 = fVar11;
          if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
            fVar12 = 0.0;
          }
          if (fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) goto LAB_0c02223c;
        }
        fVar10 = 0.0;
      }
      else {
LAB_0c022234:
        fVar12 = 0.0;
        fVar10 = fVar12;
      }
LAB_0c02223c:
      *(float *)(param_1 + 0x7c) = fVar10;
      fVar2 = fVar2 * fVar10;
      *(float *)(param_1 + 0x80) = fVar12;
      if (-1 < (int)((uint)(fVar2 < 0.0) << 0x1f)) goto LAB_0c021e68;
    }
    fVar2 = 0.0;
  }
  else {
    fVar2 = *(float *)(iVar8 + 0x44);
  }
LAB_0c021e68:
  if (*(char *)(iVar8 + 0x40) == '\x01') {
    iRam2012c690 = iRam2012c690 + 1;
  }
  else {
    switch(*(char *)(iVar8 + 0x40)) {
    case '\0':
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case '\x01':
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case '\x02':
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case '\x03':
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case '\x04':
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case '\x05':
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case '\x06':
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case '\a':
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case '\b':
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  if (*(char *)(param_1 + 0x88) == '\0') {
    if ((int)((uint)(fVar2 < 0.5) << 0x1f) < 0) goto LAB_0c021e8e;
  }
  else {
    fVar2 = 0.0;
LAB_0c021e8e:
    *(float *)(param_1 + 0x74) = *(float *)(param_1 + 0x74) + fVar2;
    *(float *)(param_1 + 0x78) = *(float *)(param_1 + 0x78) + fVar2;
  }
  *(uint *)(param_1 + 0x10) = param_3;
  *(uint *)(param_1 + 0x14) = param_4;
  *(float *)(iVar8 + 0x44) = fVar2;
  *(undefined1 *)(iVar8 + 0x54) = 0;
LAB_0c021e14:
  uRam2012caa4 = *(undefined4 *)(param_1 + 0x80);
  uRam2012caa0 = *(undefined4 *)(param_1 + 0x7c);
  uRam2012ca9c = *(undefined4 *)(param_1 + 0x78);
  uRam2012ca98 = *(undefined4 *)(param_1 + 0x74);
  return 0;
}


