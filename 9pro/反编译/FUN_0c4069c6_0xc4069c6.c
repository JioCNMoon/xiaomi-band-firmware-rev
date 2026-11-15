//  @ 0xc4069c6  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0c486ac6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c486aca) */

longlong FUN_0c4069c6(uint param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint unaff_r4;
  uint unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined *in_lr;
  char in_ZR;
  float in_s8;
  float in_s9;
  float in_s10;
  float in_s11;
  int in_s12;
  float fVar5;
  float in_s13;
  float in_s14;
  float in_s15;
  float fVar6;
  undefined8 uVar7;
  uint in_stack_00000004;
  undefined *in_stack_0000000c;
  
  if (in_ZR == '\0') {
LAB_0c406a5e:
    in_s14 = 0.0;
    fVar6 = in_s14;
  }
  else {
    iVar4 = (int)(short)(int)(in_s15 - (float)(longlong)in_s12);
    if (iVar4 < 1) {
      if (in_s14 == 0.0 || in_s14 < 0.0 != NAN(in_s14)) goto LAB_0c406a5e;
    }
    else {
      fVar5 = ((in_s9 / in_s10) * 1.673 * (float)(longlong)iVar4 * in_s8 * in_s11) / 1000.0;
      fVar6 = fVar5 - in_s14;
      in_s14 = fVar5;
      if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
        in_s14 = 0.0;
      }
      if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) goto LAB_0c406a66;
    }
    fVar6 = 0.0;
  }
LAB_0c406a66:
  *(float *)(unaff_r4 + 0x80) = fVar6;
  fVar6 = in_s13 * fVar6;
  *(float *)(unaff_r4 + 0x84) = in_s14;
  if ((int)((uint)(fVar6 < 0.0) << 0x1f) < 0) {
    fVar6 = 0.0;
  }
  uVar3 = (uint)*(char *)(unaff_r5 + 0x40);
  if (uVar3 == 1) {
    iRam200d7384 = iRam200d7384 + 1;
LAB_0c40651e:
    fVar6 = (float)((uint)(*(char *)(unaff_r4 + 0x8c) == '\0') * (int)fVar6);
    *(float *)(unaff_r4 + 0x78) = *(float *)(unaff_r4 + 0x78) + fVar6;
    *(undefined4 *)(unaff_r4 + 0x10) = unaff_r6;
    *(undefined4 *)(unaff_r4 + 0x14) = unaff_r7;
    *(float *)(unaff_r4 + 0x7c) = *(float *)(unaff_r4 + 0x7c) + fVar6;
    *(float *)(unaff_r5 + 0x44) = fVar6;
    *(undefined1 *)(unaff_r5 + 0x54) = 0;
    return (ulonglong)param_2 << 0x20;
  }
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
    goto SUB_0c486b14;
  case 4:
    param_2 = unaff_r5 + 0x80000000;
    param_1 = unaff_r4;
    break;
  case 5:
    param_1 = (int)param_1 >> (param_1 & 0xff);
    break;
  case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 7:
    param_2 = -param_2 - (uint)(uVar3 < 8);
  case 8:
    return CONCAT44(param_2,param_1);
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
  uVar7 = func_0x0c485fe4();
  uVar7 = func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x41f00000);
  func_0x0c485d68(param_1,param_2,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  uVar2 = func_0x0c486688();
  return CONCAT44(uVar1,uVar2);
}


