// FUN_0cb4f04e @ 0xcb4f04e  (thumb)

undefined4 FUN_0cb4f04e(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  short *psVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  short *psVar5;
  int unaff_r4;
  float *unaff_r5;
  uint *unaff_r6;
  int iVar6;
  int iVar7;
  float fVar8;
  int *in_stack_00000024;
  
  switch(param_1) {
  case 1:
    if (param_4 < 6) {
      return 0xfffffffe;
    }
    if (unaff_r5 == (float *)0x0) {
      return 0xfffffffe;
    }
    if (unaff_r6 == (uint *)0x0) {
      return 0xfffffffe;
    }
    iVar6 = *(int *)(param_2 + 0x3a8);
    iVar4 = *(int *)(param_2 + 0x3ac);
    if (iVar6 == 0 && iVar4 == 0) {
      return 0xfffffff9;
    }
    piVar3 = (int *)(unaff_r4 + 100);
    psVar5 = (short *)(unaff_r4 + 0xde);
    do {
      psVar1 = psVar5 + 1;
      piVar3 = piVar3 + 1;
      iVar7 = *piVar3;
      sVar2 = psVar5[0x11];
      *unaff_r5 = (float)(longlong)(int)*psVar1 * 0.06;
      unaff_r5[3] = (float)(longlong)(sVar2 + iVar7) * 0.06;
      psVar5 = psVar1;
      unaff_r5 = unaff_r5 + 1;
    } while (psVar1 != (short *)(unaff_r4 + 0xe4));
    break;
  case 2:
    if (param_4 < 3) {
      return 0xfffffffe;
    }
    if (unaff_r5 == (float *)0x0) {
      return 0xfffffffe;
    }
    if (unaff_r6 == (uint *)0x0) {
      return 0xfffffffe;
    }
    iVar6 = *(int *)(param_2 + 0x3b0);
    iVar4 = *(int *)(param_2 + 0x3b4);
    if (iVar6 == 0 && iVar4 == 0) {
      return 0xfffffff9;
    }
    psVar5 = (short *)(unaff_r4 + 0xe4);
    do {
      psVar5 = psVar5 + 1;
      *unaff_r5 = ((float)(longlong)(int)*psVar5 / 720.0) * 9.80665;
      unaff_r5 = unaff_r5 + 1;
    } while (psVar5 != (short *)(unaff_r4 + 0xea));
    break;
  default:
    return 0xfffffffd;
  case 4:
    if (param_4 < 6) {
      return 0xfffffffe;
    }
    if (unaff_r5 == (float *)0x0) {
      return 0xfffffffe;
    }
    if (unaff_r6 == (uint *)0x0) {
      return 0xfffffffe;
    }
    iVar6 = *(int *)(param_2 + 0x3d8);
    iVar4 = *(int *)(param_2 + 0x3dc);
    *unaff_r5 = *(float *)(param_2 + 0xf4) * 0.017453292;
    unaff_r5[1] = *(float *)(unaff_r4 + 0xf8) * 0.017453292;
    unaff_r5[2] = *(float *)(unaff_r4 + 0xfc) * 0.017453292;
    *unaff_r6 = (uint)*(byte *)(unaff_r4 + 0x94);
    goto LAB_0cb4f0de;
  case 8:
    if (param_4 < 3) {
      return 0xfffffffe;
    }
    if (*(int *)(param_2 + 0x3d8) == 0 && *(int *)(param_2 + 0x3dc) == 0) {
      return 0xfffffff9;
    }
    *unaff_r5 = (float)(longlong)(int)*(short *)(param_2 + 0xda) * 0.015625;
    FUN_0cb51014();
    iVar6 = *(int *)(unaff_r4 + 0x3d8);
    iVar4 = *(int *)(unaff_r4 + 0x3dc);
    sVar2 = *(short *)(unaff_r4 + 0xde);
    unaff_r5[1] = (float)(longlong)(int)*(short *)(unaff_r4 + 0xdc) * 0.015625;
    unaff_r5[2] = (float)(longlong)(int)sVar2 * 0.015625;
    *unaff_r6 = (uint)*(byte *)(unaff_r4 + 0x94);
    goto LAB_0cb4f0de;
  case 0x10:
    if (param_4 < 3) {
      return 0xfffffffe;
    }
    if (unaff_r5 == (float *)0x0) {
      return 0xfffffffe;
    }
    if (unaff_r6 == (uint *)0x0) {
      return 0xfffffffe;
    }
    iVar6 = *(int *)(param_2 + 0x3d8);
    iVar4 = *(int *)(param_2 + 0x3dc);
    if (iVar6 == 0 && iVar4 == 0) {
      return 0xfffffff9;
    }
    *unaff_r5 = (*(float *)(unaff_r4 + 0x364) / 720.0) * 9.80665;
    unaff_r5[1] = (*(float *)(unaff_r4 + 0x368) / 720.0) * 9.80665;
    fVar8 = *(float *)(unaff_r4 + 0x36c);
    goto code_r0x0cb4f0cc;
  case 0x20:
    if (param_4 < 3) {
      return 0xfffffffe;
    }
    if (unaff_r5 == (float *)0x0) {
      return 0xfffffffe;
    }
    if (unaff_r6 == (uint *)0x0) {
      return 0xfffffffe;
    }
    iVar6 = *(int *)(param_2 + 0x3d8);
    iVar4 = *(int *)(param_2 + 0x3dc);
    if (iVar6 == 0 && iVar4 == 0) {
      return 0xfffffff9;
    }
    *unaff_r5 = (*(float *)(unaff_r4 + 0x370) / 720.0) * 9.80665;
    unaff_r5[1] = (*(float *)(unaff_r4 + 0x374) / 720.0) * 9.80665;
    fVar8 = *(float *)(unaff_r4 + 0x378);
code_r0x0cb4f0cc:
    unaff_r5[2] = (fVar8 / 720.0) * 9.80665;
  }
  *unaff_r6 = (uint)*(byte *)(unaff_r4 + 0x94);
LAB_0cb4f0de:
  *in_stack_00000024 = iVar6;
  in_stack_00000024[1] = iVar4;
  return 0;
}


