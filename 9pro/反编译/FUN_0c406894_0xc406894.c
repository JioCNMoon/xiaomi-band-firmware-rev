// FUN_0c406894 @ 0xc406894  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c406906) */
/* WARNING: Removing unreachable block (ram,0x0c40694a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_0c406894(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                     undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  uint unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar7;
  int in_fpscr;
  float in_s11;
  float fVar8;
  float fVar9;
  float fVar10;
  float in_s14;
  float fVar11;
  float in_s15;
  undefined8 uVar12;
  
  if (in_fpscr < 0) {
    param_3 = (int *)0x200d7378;
  }
  if (-1 < in_fpscr) {
    param_3 = (int *)0x200d737c;
  }
  *param_3 = *param_3 + 1;
  cVar4 = '\x05';
  uVar3 = (uint)(byte)(*(char *)(unaff_r5 + 0x41) + 1) % 5;
  *(char *)(unaff_r5 + 0x41) = (char)uVar3;
  if (4.0 < in_s15) {
    if (in_s15 <= 15.0) {
      if ((int)((uint)(in_s14 < 2.0) << 0x1f) < 0) goto LAB_0c406824;
      cVar4 = '\x01';
      goto LAB_0c40683a;
    }
    if (in_s15 <= 30.0) {
      cVar4 = '\x02';
    }
    else if (in_s15 <= 80.0) {
      cVar4 = '\x03';
    }
    else if (in_s15 <= 150.0) {
      cVar4 = '\x04';
    }
    else if (250.0 < in_s15) {
      cVar4 = '\x06';
    }
LAB_0c406924:
    fVar10 = 1.0;
  }
  else {
    if ((int)((uint)(in_s14 < 2.0) << 0x1f) < 0) {
      cVar4 = '\0';
    }
    else {
LAB_0c406824:
      *(char *)(unaff_r5 + 0x42) = *(char *)(unaff_r5 + 0x42) + '\x01';
      *(char *)(unaff_r5 + 0x43) = *(char *)(unaff_r5 + 0x43) + '\x01';
      cVar4 = '\b';
    }
LAB_0c40683a:
    if (uVar3 == 0) {
      *(undefined2 *)(unaff_r5 + 0x42) = 0;
    }
    else if ((2 < *(byte *)(unaff_r5 + 0x42)) && (*(char *)(unaff_r5 + 0x43) != '\0')) {
      cVar4 = '\b';
      *(char *)(unaff_r5 + 0x43) = *(char *)(unaff_r5 + 0x43) + -1;
      goto LAB_0c406924;
    }
    if (cVar4 == '\b') {
      iVar6 = (uint)(in_s15 < 1.0) << 0x1f;
      fVar10 = 0.5;
      if (iVar6 < 0) {
        cVar4 = '\0';
      }
      if (-1 < iVar6) {
        cVar4 = '\x01';
        fVar10 = 1.0;
      }
    }
    else {
      fVar10 = (float)((uint)(cVar4 == '\0') * 0x3f000000 + (uint)(cVar4 != '\0') * 0x3f800000);
    }
  }
  *(char *)(unaff_r5 + 0x40) = cVar4;
  uVar3 = (uint)*(byte *)(unaff_r4 + 0x60);
  switch(cVar4) {
  case '\x01':
    break;
  case '\x02':
    in_s11 = 0.18;
    break;
  case '\x03':
    in_s11 = 0.26;
    break;
  case '\x04':
    in_s11 = 0.34;
    break;
  case '\x05':
    in_s11 = 0.4;
    break;
  case '\x06':
    in_s11 = 0.48;
    break;
  case '\a':
    in_s11 = 0.54;
    break;
  case '\b':
    in_s11 = 0.15;
    break;
  default:
    in_s11 = 0.075;
  }
  fVar11 = *(float *)(unaff_r4 + 0x50) * 6.25 + *(float *)(unaff_r4 + 0x54) * 10.0 +
           -(float)*(byte *)(unaff_r4 + 0x4b) * 5.0;
  if (*(char *)(unaff_r4 + 0x4a) == '\x01') {
    fVar11 = fVar11 + 5.0;
  }
  else {
    fVar11 = fVar11 - 161.0;
  }
  fVar11 = (fVar11 / 1440.0) / 60.0;
  if (cVar4 == '\0') {
    fVar8 = 0.8;
  }
  else if ((byte)(cVar4 - 2) < 4) {
    fVar8 = *(float *)((uint)(byte)(cVar4 - 2) * 4 + 0x2c75ed80);
  }
  else {
    fVar8 = 1.2;
  }
  if (*(char *)(unaff_r4 + 0x8c) == '\0') {
    iVar6 = (int)(short)(int)(((float)(longlong)(int)uVar3 +
                              (float)(longlong)*(int *)(unaff_r5 + 0x50) * in_s11) -
                             (float)(longlong)(int)uVar3);
    if (iVar6 < 1) {
      if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) goto LAB_0c406a5e;
    }
    else {
      fVar9 = ((*(float *)(unaff_r4 + 0x54) / 60.0) * _FUN_0c406b18 * (float)(longlong)iVar6 *
               *(float *)(unaff_r4 + 0x6c) * fVar8) / 1000.0;
      fVar8 = fVar9 - fVar11;
      fVar11 = fVar9;
      if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
        fVar11 = 0.0;
      }
      if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) goto LAB_0c406a66;
    }
    fVar8 = 0.0;
  }
  else {
LAB_0c406a5e:
    fVar11 = 0.0;
    fVar8 = fVar11;
  }
LAB_0c406a66:
  *(float *)(unaff_r4 + 0x80) = fVar8;
  fVar10 = fVar10 * fVar8;
  *(float *)(unaff_r4 + 0x84) = fVar11;
  if ((int)((uint)(fVar10 < 0.0) << 0x1f) < 0) {
    fVar10 = 0.0;
  }
  uVar5 = (uint)*(char *)(unaff_r5 + 0x40);
  if (uVar5 == 1) {
    iRam200d7384 = iRam200d7384 + 1;
LAB_0c40651e:
    fVar10 = (float)((uint)(*(char *)(unaff_r4 + 0x8c) == '\0') * (int)fVar10);
    *(float *)(unaff_r4 + 0x78) = *(float *)(unaff_r4 + 0x78) + fVar10;
    *(undefined4 *)(unaff_r4 + 0x10) = unaff_r6;
    *(undefined4 *)(unaff_r4 + 0x14) = unaff_r7;
    *(float *)(unaff_r4 + 0x7c) = *(float *)(unaff_r4 + 0x7c) + fVar10;
    *(float *)(unaff_r5 + 0x44) = fVar10;
    *(undefined1 *)(unaff_r5 + 0x54) = 0;
    return (ulonglong)uVar3 << 0x20;
  }
  bVar7 = 7 < uVar5;
  switch(uVar5) {
  case 1:
    return (ulonglong)uVar3 << 0x20;
  case 2:
    param_1 = unaff_r4;
    uVar3 = unaff_r5;
  case 3:
    register0x00000054 = (BADSPACEBASE *)&stack0x00000010;
    unaff_r4 = param_6;
    in_lr = param_8;
  case 0:
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    FUN_0c4860d8();
    uVar1 = FUN_0c486688();
    uVar12 = FUN_0c485fe4();
    uVar12 = FUN_0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x41f00000);
    hal_codec_set_adc_hbf_bypass_cnt(param_1,uVar3,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uVar2 = FUN_0c486688();
    return CONCAT44(uVar1,uVar2);
  case 4:
    break;
  case 5:
    break;
  case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 7:
    goto FUN_0c486acc;
  case 8:
FUN_0c486ad0:
    return CONCAT44(uVar3,param_1);
  default:
    goto LAB_0c40651e;
  }
  uVar12 = FUN_0c486b14();
  uVar3 = (uint)((ulonglong)uVar12 >> 0x20);
  bVar7 = (int)uVar12 == 0;
  param_1 = -(int)uVar12;
FUN_0c486acc:
  uVar3 = -uVar3 - (uint)!bVar7;
  goto FUN_0c486ad0;
}


