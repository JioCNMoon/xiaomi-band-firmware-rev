//  @ 0xc406932  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0c486ac6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c486aca) */

longlong FUN_0c406932(uint param_1,undefined4 param_2,undefined4 param_3,int param_4,
                     undefined4 param_5,uint param_6,undefined4 param_7,undefined *param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint unaff_r4;
  uint unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined *in_lr;
  float in_s11;
  float fVar6;
  float fVar7;
  int in_s13;
  float fVar8;
  int in_s15;
  undefined8 uVar9;
  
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
  fVar8 = *(float *)(unaff_r4 + 0x50) * 6.25 + *(float *)(unaff_r4 + 0x54) * 10.0 +
          -(float)*(byte *)(unaff_r4 + 0x4b) * 5.0;
  if (*(char *)(unaff_r4 + 0x4a) == '\x01') {
    fVar8 = fVar8 + 5.0;
  }
  else {
    fVar8 = fVar8 - 161.0;
  }
  fVar8 = (fVar8 / 1440.0) / 60.0;
  if (param_4 == 0) {
    fVar6 = 0.8;
  }
  else {
    uVar4 = param_4 - 2U & 0xff;
    if (uVar4 < 4) {
      fVar6 = *(float *)(uVar4 * 4 + 0x2c75ed80);
    }
    else {
      fVar6 = 1.2;
    }
  }
  if (*(char *)(unaff_r4 + 0x8c) == '\0') {
    iVar5 = (int)(short)(int)(((float)(longlong)(int)uVar3 +
                              (float)(longlong)*(int *)(unaff_r5 + 0x50) * in_s11) -
                             (float)(longlong)(int)uVar3);
    if (iVar5 < 1) {
      if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) goto LAB_0c406a5e;
    }
    else {
      fVar7 = ((*(float *)(unaff_r4 + 0x54) / 60.0) * 1.673 * (float)(longlong)iVar5 *
               *(float *)(unaff_r4 + 0x6c) * fVar6) / 1000.0;
      fVar6 = fVar7 - fVar8;
      fVar8 = fVar7;
      if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) {
        fVar8 = 0.0;
      }
      if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) goto LAB_0c406a66;
    }
    fVar6 = 0.0;
  }
  else {
LAB_0c406a5e:
    fVar8 = 0.0;
    fVar6 = fVar8;
  }
LAB_0c406a66:
  *(float *)(unaff_r4 + 0x80) = fVar6;
  fVar6 = (float)((uint)(param_4 == 0) * in_s15 + (uint)(param_4 != 0) * in_s13) * fVar6;
  *(float *)(unaff_r4 + 0x84) = fVar8;
  if ((int)((uint)(fVar6 < 0.0) << 0x1f) < 0) {
    fVar6 = 0.0;
  }
  uVar4 = (uint)*(char *)(unaff_r5 + 0x40);
  if (uVar4 == 1) {
    iRam200d7384 = iRam200d7384 + 1;
LAB_0c40651e:
    fVar6 = (float)((uint)(*(char *)(unaff_r4 + 0x8c) == '\0') * (int)fVar6);
    *(float *)(unaff_r4 + 0x78) = *(float *)(unaff_r4 + 0x78) + fVar6;
    *(undefined4 *)(unaff_r4 + 0x10) = unaff_r6;
    *(undefined4 *)(unaff_r4 + 0x14) = unaff_r7;
    *(float *)(unaff_r4 + 0x7c) = *(float *)(unaff_r4 + 0x7c) + fVar6;
    *(float *)(unaff_r5 + 0x44) = fVar6;
    *(undefined1 *)(unaff_r5 + 0x54) = 0;
    return (ulonglong)uVar3 << 0x20;
  }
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
    goto SUB_0c486b14;
  case 4:
    uVar3 = unaff_r5 + 0x80000000;
    param_1 = unaff_r4;
    break;
  case 5:
    param_1 = (int)param_1 >> (param_1 & 0xff);
    break;
  case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 7:
    uVar3 = -uVar3 - (uint)(uVar4 < 8);
  case 8:
    return CONCAT44(uVar3,param_1);
  default:
    goto LAB_0c40651e;
  }
  in_lr = &UNK_0c486acb;
SUB_0c486b14:
  *(undefined **)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(uint *)((int)register0x00000054 + -0x10) = unaff_r4;
  func_0x0c4860d8();
  uVar1 = func_0x0c486688();
  uVar9 = func_0x0c485fe4();
  uVar9 = func_0x0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x41f00000);
  func_0x0c485d68(param_1,uVar3,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  uVar2 = func_0x0c486688();
  return CONCAT44(uVar1,uVar2);
}


