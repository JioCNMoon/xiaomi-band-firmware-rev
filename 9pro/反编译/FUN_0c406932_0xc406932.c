// FUN_0c406932 @ 0xc406932  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_0c406932(int param_1,undefined4 param_2,undefined4 param_3,int param_4,
                     undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  uint unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar6;
  float in_s11;
  float fVar7;
  float fVar8;
  int in_s13;
  float fVar9;
  int in_s15;
  undefined8 uVar10;
  
  *(char *)(unaff_r5 + 0x40) = (char)param_4;
  uVar3 = (uint)*(byte *)(unaff_r4 + 0x60);
  switch(param_4) {
  case 1:
    break;
  case 2:
    in_s11 = 0.18;
    break;
  case 3:
    in_s11 = 0.26;
    break;
  case 4:
    in_s11 = 0.34;
    break;
  case 5:
    in_s11 = 0.4;
    break;
  case 6:
    in_s11 = 0.48;
    break;
  case 7:
    in_s11 = 0.54;
    break;
  case 8:
    in_s11 = 0.15;
    break;
  default:
    in_s11 = 0.075;
  }
  fVar9 = *(float *)(unaff_r4 + 0x50) * 6.25 + *(float *)(unaff_r4 + 0x54) * 10.0 +
          -(float)*(byte *)(unaff_r4 + 0x4b) * 5.0;
  if (*(char *)(unaff_r4 + 0x4a) == '\x01') {
    fVar9 = fVar9 + 5.0;
  }
  else {
    fVar9 = fVar9 - 161.0;
  }
  fVar9 = (fVar9 / 1440.0) / 60.0;
  if (param_4 == 0) {
    fVar7 = 0.8;
  }
  else {
    uVar4 = param_4 - 2U & 0xff;
    if (uVar4 < 4) {
      fVar7 = *(float *)(uVar4 * 4 + 0x2c75ed80);
    }
    else {
      fVar7 = 1.2;
    }
  }
  if (*(char *)(unaff_r4 + 0x8c) == '\0') {
    iVar5 = (int)(short)(int)(((float)(longlong)(int)uVar3 +
                              (float)(longlong)*(int *)(unaff_r5 + 0x50) * in_s11) -
                             (float)(longlong)(int)uVar3);
    if (iVar5 < 1) {
      if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) goto LAB_0c406a5e;
    }
    else {
      fVar8 = ((*(float *)(unaff_r4 + 0x54) / 60.0) * _FUN_0c406b18 * (float)(longlong)iVar5 *
               *(float *)(unaff_r4 + 0x6c) * fVar7) / 1000.0;
      fVar7 = fVar8 - fVar9;
      fVar9 = fVar8;
      if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
        fVar9 = 0.0;
      }
      if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) goto LAB_0c406a66;
    }
    fVar7 = 0.0;
  }
  else {
LAB_0c406a5e:
    fVar9 = 0.0;
    fVar7 = fVar9;
  }
LAB_0c406a66:
  *(float *)(unaff_r4 + 0x80) = fVar7;
  fVar7 = (float)((uint)(param_4 == 0) * in_s15 + (uint)(param_4 != 0) * in_s13) * fVar7;
  *(float *)(unaff_r4 + 0x84) = fVar9;
  if ((int)((uint)(fVar7 < 0.0) << 0x1f) < 0) {
    fVar7 = 0.0;
  }
  uVar4 = (uint)*(char *)(unaff_r5 + 0x40);
  if (uVar4 == 1) {
    iRam200d7384 = iRam200d7384 + 1;
LAB_0c40651e:
    fVar7 = (float)((uint)(*(char *)(unaff_r4 + 0x8c) == '\0') * (int)fVar7);
    *(float *)(unaff_r4 + 0x78) = *(float *)(unaff_r4 + 0x78) + fVar7;
    *(undefined4 *)(unaff_r4 + 0x10) = unaff_r6;
    *(undefined4 *)(unaff_r4 + 0x14) = unaff_r7;
    *(float *)(unaff_r4 + 0x7c) = *(float *)(unaff_r4 + 0x7c) + fVar7;
    *(float *)(unaff_r5 + 0x44) = fVar7;
    *(undefined1 *)(unaff_r5 + 0x54) = 0;
    return (ulonglong)uVar3 << 0x20;
  }
  bVar6 = 7 < uVar4;
  switch(uVar4) {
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
    uVar10 = FUN_0c485fe4();
    uVar10 = FUN_0c4860d8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x41f00000);
    hal_codec_set_adc_hbf_bypass_cnt(param_1,uVar3,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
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
  uVar10 = FUN_0c486b14();
  uVar3 = (uint)((ulonglong)uVar10 >> 0x20);
  bVar6 = (int)uVar10 == 0;
  param_1 = -(int)uVar10;
FUN_0c486acc:
  uVar3 = -uVar3 - (uint)!bVar6;
  goto FUN_0c486ad0;
}


