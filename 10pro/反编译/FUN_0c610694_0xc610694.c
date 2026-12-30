// FUN_0c610694 @ 0xc610694  (thumb)

float * FUN_0c610694(float param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *unaff_r4;
  float *unaff_r5;
  float *unaff_r6;
  float *unaff_r7;
  int unaff_r8;
  float *unaff_r9;
  int unaff_r10;
  float *unaff_r11;
  int in_r12;
  float *in_lr;
  undefined4 in_cr2;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float in_s13;
  float in_s14;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  int in_stack_00000014;
  float *in_stack_0000001c;
  float *in_stack_00000020;
  float *in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 *in_stack_000000a0;
  
  *(undefined1 *)unaff_r4 = 2;
  iVar3 = 0xc610404;
  fVar10 = (float)((ulonglong)unaff_d10 >> 0x20);
  switch(unaff_r6) {
  case (float *)0x0:
  case (float *)0x1:
  case (float *)0x2:
  case (float *)0x3:
  case (float *)0x4:
  case (float *)0x5:
  case (float *)0x6:
  case (float *)0x7:
  case (float *)0x8:
  case (float *)0x9:
  case (float *)0xa:
  case (float *)0xb:
    do {
      fVar2 = *unaff_r11;
      unaff_r11 = unaff_r11 + 1;
      in_s14 = in_s14 + (fVar2 - param_1) * (fVar2 - param_1);
    } while (unaff_r11 != (float *)0xc610404);
FUN_0c6d037e:
    uVar7 = FUN_0c36f0d8(in_s14 / 255.0);
    uVar5 = FUN_0c695c7c(unaff_r11,0x100);
    fVar2 = (float)FUN_0c695c7c(unaff_r11,0x100);
    fVar8 = 0.0;
    do {
      fVar9 = *unaff_r11;
      unaff_r11 = unaff_r11 + 1;
      fVar8 = fVar8 + (fVar9 - fVar2) * (fVar9 - fVar2);
    } while (unaff_r11 != (float *)(in_stack_00000014 + 0xc00));
    uVar6 = FUN_0c36f0d8(fVar8 / 255.0);
    unaff_d11 = CONCAT44(uVar6,uVar7);
    uVar7 = FUN_0c695c7c(0x2013276c,0x100);
    fVar2 = (float)FUN_0c695c7c(0x2013276c,0x100);
    fVar8 = 0.0;
    pfVar4 = (float *)0x2013276c;
    do {
      fVar9 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      fVar8 = fVar8 + (fVar9 - fVar2) * (fVar9 - fVar2);
    } while (pfVar4 != unaff_r7);
    uVar6 = FUN_0c36f0d8(fVar8 / 255.0);
    unaff_d12 = CONCAT44(uVar5,uVar6);
    if ((int)((uint)((float)unaff_d8 < 1e-08) << 0x1f) < 0) {
      iVar3 = (int)cRam2cd5489b;
      FUN_0c67ddfc();
      FUN_0c36f218(3,0x2cc1fd58,0x2cc1fd60,iVar3);
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(float)unaff_d8 + 1e-08);
    }
    unaff_d13 = CONCAT44(0x322bcc77,uVar7);
    if ((int)((uint)(fVar10 < 1e-08) << 0x1f) < 0) {
code_r0x0c6d05f8:
      unaff_r11 = (float *)(int)cRam2cd5489b;
      FUN_0c67ddfc();
      unaff_r7 = (float *)0x2cc1fd58;
FUN_0c6d060c:
      FUN_0c36f218(3,unaff_r7,0x2cc1fd80,unaff_r11);
      unaff_d10 = CONCAT44(fVar10 + (float)((ulonglong)unaff_d13 >> 0x20),(int)unaff_d10);
    }
    fVar10 = (float)unaff_d11;
    if ((int)((uint)(fVar10 < 1e-08) << 0x1f) < 0) {
      iVar3 = (int)cRam2cd5489b;
      FUN_0c67ddfc(fVar10);
      FUN_0c36f218(3,0x2cc1fd58,0x2cc1fda0,iVar3);
      unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar10 + 1e-08);
    }
    unaff_d13 = CONCAT44(0x322bcc77,(int)unaff_d13);
    fVar10 = (float)((ulonglong)unaff_d11 >> 0x20);
    if ((int)((uint)(fVar10 < 1e-08) << 0x1f) < 0) {
      unaff_r11 = (float *)(int)cRam2cd5489b;
      FUN_0c67ddfc(fVar10);
      unaff_r7 = (float *)0x2cc1fd58;
FUN_0c6d057e:
      FUN_0c36f218(3,unaff_r7,0x2cc1fdc0,unaff_r11);
      unaff_d11 = CONCAT44((float)((ulonglong)unaff_d11 >> 0x20) +
                           (float)((ulonglong)unaff_d13 >> 0x20),(int)unaff_d11);
    }
    unaff_d13 = CONCAT44(0x322bcc77,(int)unaff_d13);
    if ((int)((uint)((float)unaff_d12 < 1e-08) << 0x1f) < 0) {
      iVar3 = (int)cRam2cd5489b;
      FUN_0c67ddfc((float)unaff_d12);
      unaff_r7 = (float *)0x2cc1fd58;
FUN_0c6d055c:
      FUN_0c36f218(3,unaff_r7,0x2cc1fde0,iVar3);
      unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                           (float)unaff_d12 + (float)((ulonglong)unaff_d13 >> 0x20));
    }
    iVar3 = 0x20131b7c;
    do {
      fVar10 = *unaff_r5;
      unaff_r5 = unaff_r5 + 1;
      *in_stack_00000020 = (fVar10 - (float)((ulonglong)unaff_d8 >> 0x20)) / (float)unaff_d8;
      in_stack_00000020 = in_stack_00000020 + 1;
      fVar10 = *in_stack_0000001c;
      in_stack_0000001c = in_stack_0000001c + 1;
      *(float *)(iVar3 + -0x10) =
           (fVar10 - (float)((ulonglong)unaff_d9 >> 0x20)) / (float)((ulonglong)unaff_d10 >> 0x20);
      *(float *)(iVar3 + -0xc) = (*unaff_r4 - (float)unaff_d10) / (float)unaff_d11;
      *(float *)(iVar3 + -8) =
           (unaff_r4[0x100] - (float)((ulonglong)unaff_d12 >> 0x20)) /
           (float)((ulonglong)unaff_d11 >> 0x20);
      fVar10 = *unaff_r9;
      unaff_r9 = unaff_r9 + 1;
      *(float *)(iVar3 + -4) = (fVar10 - (float)unaff_d13) / (float)unaff_d12;
      iVar3 = iVar3 + 0x10;
      unaff_r4 = unaff_r4 + 1;
    } while (unaff_r6 != unaff_r5);
    FUN_0c6d387c(in_stack_000000a0 + 3,0x2013176c,0x20131b6c,in_stack_00000028);
    uVar7 = FUN_0c6cf28c(*in_stack_000000a0,in_stack_000000a0 + 3,0x42);
    *in_stack_000000a0 = uVar7;
    return in_stack_00000024;
  case (float *)0xc:
    goto FUN_0c6d057e;
  case (float *)0xd:
  case (float *)0x10:
    goto FUN_0c6d055c;
  case (float *)0xe:
  case (float *)0xf:
  case (float *)0x11:
  case (float *)0x12:
    goto FUN_0c6d037e;
  case (float *)0x13:
    goto FUN_0c6d060c;
  case (float *)0x14:
    if (!SBORROW4((int)unaff_r6,0x14)) {
      unaff_r9 = (float *)(param_3 * 0xc610404);
      fVar2 = (float)(param_3 << 2);
      unaff_r6 = unaff_r5;
      goto code_r0x0c6d0698;
    }
    unaff_r7 = (float *)0x6c;
    fVar2 = unaff_r4[1];
    unaff_r5 = (float *)unaff_r4[4];
    unaff_r6 = (float *)unaff_r4[5];
    unaff_r4 = (float *)0x0;
    pfVar4 = (float *)0x13;
    if (SBORROW4((int)unaff_r5,(int)unaff_r5)) {
code_r0x0c6d06ac:
      do {
        pfVar1 = pfVar4;
        if (in_r12 < 1) goto code_r0x0c6d06e8;
        iVar3 = 0;
        fVar10 = 0.0;
        pfVar4 = (float *)(unaff_r10 + (int)pfVar1);
        do {
          iVar3 = iVar3 + 1;
          fVar10 = fVar10 + *pfVar4;
          pfVar4 = (float *)((int)pfVar4 + (int)fVar2);
        } while (in_r12 != iVar3);
        in_lr = (float *)((int)in_lr + 1);
        *pfVar1 = fVar10 / in_s13;
        pfVar4 = pfVar1 + 1;
      } while (unaff_r4 != in_lr);
      goto code_r0x0c6d06dc;
    }
    coprocessor_loadlong(0xc,in_cr2,unaff_r8 + -0x304);
    coprocessor_storelong(0xc,in_cr2,0x20004917);
    coprocessor_storelong(0xc,in_cr2,0x20004c1b);
    coprocessor_store(0xc,in_cr2,0x20004c1b);
    goto code_r0x0c6d05f8;
  default:
    return param_2;
  }
code_r0x0c6d06e8:
  in_lr = (float *)((int)in_lr + 1);
  *pfVar1 = 0.0 / in_s13;
  pfVar4 = pfVar1 + 1;
  if (unaff_r4 == in_lr) {
code_r0x0c6d06dc:
    unaff_r6 = (float *)((int)unaff_r6 + 1);
    unaff_r5 = (float *)((int)unaff_r5 + (int)unaff_r9);
    if (unaff_r7 == unaff_r6) {
      return pfVar1 + 1;
    }
code_r0x0c6d0698:
    in_lr = (float *)0x0;
    unaff_r10 = ((int)unaff_r5 - (int)unaff_r5 / in_r12) * 4;
    pfVar4 = (float *)(unaff_r8 + ((int)unaff_r5 / in_r12) * 4);
  }
  goto code_r0x0c6d06ac;
}


