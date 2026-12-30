// FUN_0c4067ae @ 0xc4067ae  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c406906) */
/* WARNING: Removing unreachable block (ram,0x0c40694a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_0c4067ae(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int unaff_r4;
  int unaff_r5;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint in_lr;
  bool bVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float in_s14;
  float fVar17;
  float in_s15;
  undefined8 uVar18;
  uint uStack_10;
  uint uStack_c;
  
  uVar1 = *(uint *)(unaff_r4 + 0x14);
  piVar4 = *(int **)(unaff_r4 + 0x18);
  uVar9 = *(uint *)(unaff_r4 + 0x20);
  uVar13 = unaff_r4 + 0x28;
  uVar10 = *(int *)(unaff_r4 + 0x24) - 0x4c;
  if ((in_s15 == -1e-06 || in_s15 < -1e-06 != NAN(in_s15)) &&
     (fVar14 = 0.1, -1 < (int)((uint)(in_s15 < 0.1) << 0x1f))) {
    if ((int)((uint)(in_s14 < 0.8) << 0x1f) < 0) {
      piVar4 = (int *)0x200d7374;
    }
    else {
      iVar8 = (uint)(in_s14 < 1.2) << 0x1f;
      if (iVar8 < 0) {
        piVar4 = (int *)0x200d7378;
      }
      if (-1 < iVar8) {
        piVar4 = (int *)0x200d737c;
      }
    }
    *piVar4 = *piVar4 + 1;
    cVar6 = '\x05';
    uVar5 = (uint)(byte)(*(char *)(unaff_r5 + -0x8b) + 1) % 5;
    *(char *)(unaff_r5 + -0x8b) = (char)uVar5;
    if (4.0 < in_s15) {
      if (in_s15 <= 15.0) {
        if ((int)((uint)(in_s14 < 2.0) << 0x1f) < 0) goto LAB_0c406824;
        cVar6 = '\x01';
        goto LAB_0c40683a;
      }
      if (in_s15 <= 30.0) {
        cVar6 = '\x02';
      }
      else if (in_s15 <= 80.0) {
        cVar6 = '\x03';
      }
      else if (in_s15 <= 150.0) {
        cVar6 = '\x04';
      }
      else if (250.0 < in_s15) {
        cVar6 = '\x06';
      }
LAB_0c406924:
      fVar16 = 1.0;
    }
    else {
      if ((int)((uint)(in_s14 < 2.0) << 0x1f) < 0) {
        cVar6 = '\0';
      }
      else {
LAB_0c406824:
        *(char *)(unaff_r5 + -0x8a) = *(char *)(unaff_r5 + -0x8a) + '\x01';
        *(char *)(unaff_r5 + -0x89) = *(char *)(unaff_r5 + -0x89) + '\x01';
        cVar6 = '\b';
      }
LAB_0c40683a:
      if (uVar5 == 0) {
        *(undefined2 *)(unaff_r5 + -0x8a) = 0;
      }
      else if ((2 < *(byte *)(unaff_r5 + -0x8a)) && (*(char *)(unaff_r5 + -0x89) != '\0')) {
        cVar6 = '\b';
        *(char *)(unaff_r5 + -0x89) = *(char *)(unaff_r5 + -0x89) + -1;
        goto LAB_0c406924;
      }
      if (cVar6 == '\b') {
        iVar8 = (uint)(in_s15 < 1.0) << 0x1f;
        fVar16 = 0.5;
        if (iVar8 < 0) {
          cVar6 = '\0';
        }
        if (-1 < iVar8) {
          cVar6 = '\x01';
          fVar16 = 1.0;
        }
      }
      else {
        fVar16 = (float)((uint)(cVar6 == '\0') * 0x3f000000 + (uint)(cVar6 != '\0') * 0x3f800000);
      }
    }
    *(char *)(unaff_r5 + -0x8c) = cVar6;
    uVar5 = (uint)*(byte *)(unaff_r4 + 0x88);
    switch(cVar6) {
    case '\x01':
      break;
    case '\x02':
      fVar14 = 0.18;
      break;
    case '\x03':
      fVar14 = 0.26;
      break;
    case '\x04':
      fVar14 = 0.34;
      break;
    case '\x05':
      fVar14 = 0.4;
      break;
    case '\x06':
      fVar14 = 0.48;
      break;
    case '\a':
      fVar14 = 0.54;
      break;
    case '\b':
      fVar14 = 0.15;
      break;
    default:
      fVar14 = 0.075;
    }
    fVar17 = *(float *)(unaff_r4 + 0x78) * 6.25 + *(float *)(unaff_r4 + 0x7c) * 10.0 +
             -(float)*(byte *)(unaff_r4 + 0x73) * 5.0;
    if (*(char *)(unaff_r4 + 0x72) == '\x01') {
      fVar17 = fVar17 + 5.0;
    }
    else {
      fVar17 = fVar17 - 161.0;
    }
    fVar17 = (fVar17 / 1440.0) / 60.0;
    if (cVar6 == '\0') {
      fVar15 = 0.8;
    }
    else if ((byte)(cVar6 - 2) < 4) {
      fVar15 = *(float *)((uint)(byte)(cVar6 - 2) * 4 + 0x2c75ed80);
    }
    else {
      fVar15 = 1.2;
    }
    if (*(char *)(unaff_r4 + 0xb4) == '\0') {
      iVar8 = (int)(short)(int)(((float)(longlong)(int)uVar5 +
                                (float)(longlong)*(int *)(unaff_r5 + -0x7c) * fVar14) -
                               (float)(longlong)(int)uVar5);
      if (iVar8 < 1) {
        if (fVar17 == 0.0 || fVar17 < 0.0 != NAN(fVar17)) goto LAB_0c406a5e;
      }
      else {
        fVar15 = ((*(float *)(unaff_r4 + 0x7c) / 60.0) * _FUN_0c406b18 * (float)(longlong)iVar8 *
                  *(float *)(unaff_r4 + 0x94) * fVar15) / 1000.0;
        fVar14 = fVar15 - fVar17;
        fVar17 = fVar15;
        if (fVar15 == 0.0 || fVar15 < 0.0 != NAN(fVar15)) {
          fVar17 = 0.0;
        }
        if (fVar14 != 0.0 && fVar14 < 0.0 == NAN(fVar14)) goto LAB_0c406a66;
      }
      fVar14 = 0.0;
    }
    else {
LAB_0c406a5e:
      fVar17 = 0.0;
      fVar14 = fVar17;
    }
LAB_0c406a66:
    *(float *)(unaff_r4 + 0xa8) = fVar14;
    fVar16 = fVar16 * fVar14;
    *(float *)(unaff_r4 + 0xac) = fVar17;
    if ((int)((uint)(fVar16 < 0.0) << 0x1f) < 0) goto LAB_0c406a7e;
  }
  else {
    *(undefined1 *)(unaff_r5 + -0x8c) = 0;
    uVar5 = param_2;
LAB_0c406a7e:
    fVar16 = 0.0;
  }
  uVar7 = (uint)*(char *)(unaff_r5 + -0x8c);
  if (uVar7 == 1) {
    iRam200d7384 = iRam200d7384 + 1;
LAB_0c40651e:
    fVar16 = (float)((uint)(*(char *)(unaff_r4 + 0xb4) == '\0') * (int)fVar16);
    *(float *)(unaff_r4 + 0xa0) = *(float *)(unaff_r4 + 0xa0) + fVar16;
    *(uint *)(unaff_r4 + 0x38) = uVar9;
    *(uint *)(unaff_r4 + 0x3c) = uVar10;
    *(float *)(unaff_r4 + 0xa4) = *(float *)(unaff_r4 + 0xa4) + fVar16;
    *(float *)(unaff_r5 + -0x88) = fVar16;
    *(undefined1 *)(unaff_r5 + -0x78) = 0;
    return (ulonglong)uVar5 << 0x20;
  }
  bVar12 = 7 < uVar7;
  puVar11 = &uStack_10;
  uStack_10 = param_2;
  uStack_c = param_3;
  switch(uVar7) {
  case 1:
    return (ulonglong)uVar5 << 0x20;
  case 2:
    uVar1 = uVar13;
    uVar5 = unaff_r5 - 0xcc;
  case 3:
    uVar13 = param_3;
    puVar11 = (uint *)register0x00000054;
  case 0:
    puVar11[-1] = in_lr;
    puVar11[-2] = uVar10;
    puVar11[-3] = uVar9;
    puVar11[-4] = uVar13;
    FUN_0c4860d8(uVar1,uVar5,0,0x3df00000);
    uVar2 = FUN_0c486688();
    uVar18 = FUN_0c485fe4();
    uVar18 = FUN_0c4860d8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0x41f00000);
    hal_codec_set_adc_hbf_bypass_cnt(uVar1,uVar5,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    uVar3 = FUN_0c486688();
    return CONCAT44(uVar2,uVar3);
  case 4:
    uVar5 = unaff_r5 + 0x7fffff34;
    break;
  case 5:
    uVar13 = (int)uVar1 >> (uVar1 & 0xff);
    break;
  case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 7:
    goto FUN_0c486acc;
  case 8:
FUN_0c486ad0:
    return CONCAT44(uVar5,uVar1);
  default:
    goto LAB_0c40651e;
  }
  uVar18 = FUN_0c486b14(uVar13,uVar5);
  uVar5 = (uint)((ulonglong)uVar18 >> 0x20);
  bVar12 = (int)uVar18 == 0;
  uVar1 = -(int)uVar18;
FUN_0c486acc:
  uVar5 = -uVar5 - (uint)!bVar12;
  goto FUN_0c486ad0;
}


