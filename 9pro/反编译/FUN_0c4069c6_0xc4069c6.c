// FUN_0c4069c6 @ 0xc4069c6  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_0c4069c6(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  uint unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  char in_ZR;
  bool bVar5;
  float in_s8;
  float in_s9;
  float in_s10;
  float in_s11;
  int in_s12;
  float fVar6;
  float in_s13;
  float in_s14;
  float in_s15;
  float fVar7;
  undefined8 uVar8;
  int in_stack_00000004;
  undefined4 in_stack_0000000c;
  
  if (in_ZR == '\0') {
LAB_0c406a5e:
    in_s14 = 0.0;
    fVar7 = in_s14;
  }
  else {
    iVar4 = (int)(short)(int)(in_s15 - (float)(longlong)in_s12);
    if (iVar4 < 1) {
      if (in_s14 == 0.0 || in_s14 < 0.0 != NAN(in_s14)) goto LAB_0c406a5e;
    }
    else {
      fVar6 = ((in_s9 / in_s10) * _FUN_0c406b18 * (float)(longlong)iVar4 * in_s8 * in_s11) / 1000.0;
      fVar7 = fVar6 - in_s14;
      in_s14 = fVar6;
      if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
        in_s14 = 0.0;
      }
      if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) goto LAB_0c406a66;
    }
    fVar7 = 0.0;
  }
LAB_0c406a66:
  *(float *)(unaff_r4 + 0x80) = fVar7;
  fVar7 = in_s13 * fVar7;
  *(float *)(unaff_r4 + 0x84) = in_s14;
  if ((int)((uint)(fVar7 < 0.0) << 0x1f) < 0) {
    fVar7 = 0.0;
  }
  uVar3 = (uint)*(char *)(unaff_r5 + 0x40);
  if (uVar3 == 1) {
    iRam200d7384 = iRam200d7384 + 1;
LAB_0c40651e:
    fVar7 = (float)((uint)(*(char *)(unaff_r4 + 0x8c) == '\0') * (int)fVar7);
    *(float *)(unaff_r4 + 0x78) = *(float *)(unaff_r4 + 0x78) + fVar7;
    *(undefined4 *)(unaff_r4 + 0x10) = unaff_r6;
    *(undefined4 *)(unaff_r4 + 0x14) = unaff_r7;
    *(float *)(unaff_r4 + 0x7c) = *(float *)(unaff_r4 + 0x7c) + fVar7;
    *(float *)(unaff_r5 + 0x44) = fVar7;
    *(undefined1 *)(unaff_r5 + 0x54) = 0;
    return (ulonglong)param_2 << 0x20;
  }
  bVar5 = 7 < uVar3;
  switch(uVar3) {
  case 1:
    return (ulonglong)param_2 << 0x20;
  case 2:
    param_1 = unaff_r4;
    param_2 = unaff_r5;
  case 3:
    register0x00000054 = (BADSPACEBASE *)&stack0x00000010;
    unaff_r4 = in_stack_00000004;
    in_lr = in_stack_0000000c;
  case 0:
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    FUN_0c4860d8();
    uVar1 = FUN_0c486688();
    uVar8 = FUN_0c485fe4();
    uVar8 = FUN_0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x41f00000);
    hal_codec_set_adc_hbf_bypass_cnt(param_1,param_2,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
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
    return CONCAT44(param_2,param_1);
  default:
    goto LAB_0c40651e;
  }
  uVar8 = FUN_0c486b14();
  param_2 = (uint)((ulonglong)uVar8 >> 0x20);
  bVar5 = (int)uVar8 == 0;
  param_1 = -(int)uVar8;
FUN_0c486acc:
  param_2 = -param_2 - (uint)!bVar5;
  goto FUN_0c486ad0;
}


