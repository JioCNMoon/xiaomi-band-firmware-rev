// FUN_0cb4f030 @ 0xcb4f030  (thumb)

undefined4
FUN_0cb4f030(uint param_1,int param_2,float *param_3,uint param_4,uint *param_5,int *param_6)

{
  short *psVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  
  if (*(int *)(param_2 + 4) != -0x41103502) {
    return 0xfffffffe;
  }
  if (0x20 < param_1) {
    if (param_1 != 0x40) {
      return 0xfffffffd;
    }
    if (param_4 < 4) {
      return 0xfffffffe;
    }
    iVar6 = *(int *)(param_2 + 0x3d8);
    iVar4 = *(int *)(param_2 + 0x3dc);
    if (iVar6 == 0 && iVar4 == 0) {
      return 0xfffffff9;
    }
    *param_3 = *(float *)(param_2 + 0x358);
    param_3[1] = *(float *)(param_2 + 0x35c);
    param_3[2] = *(float *)(param_2 + 0x360);
    param_3[3] = *(float *)(param_2 + 0x354);
    *param_5 = (uint)*(byte *)(param_2 + 0x94);
    goto LAB_0cb4f0de;
  }
  switch(param_1) {
  case 1:
    if (param_4 < 6) {
      return 0xfffffffe;
    }
    if (param_3 == (float *)0x0) {
      return 0xfffffffe;
    }
    if (param_5 == (uint *)0x0) {
      return 0xfffffffe;
    }
    iVar6 = *(int *)(param_2 + 0x3a8);
    iVar4 = *(int *)(param_2 + 0x3ac);
    if (iVar6 == 0 && iVar4 == 0) {
      return 0xfffffff9;
    }
    piVar3 = (int *)(param_2 + 100);
    psVar5 = (short *)(param_2 + 0xde);
    do {
      psVar1 = psVar5 + 1;
      piVar3 = piVar3 + 1;
      iVar7 = *piVar3;
      sVar2 = psVar5[0x11];
      *param_3 = (float)(longlong)(int)*psVar1 * 0.06;
      param_3[3] = (float)(longlong)(sVar2 + iVar7) * 0.06;
      psVar5 = psVar1;
      param_3 = param_3 + 1;
    } while (psVar1 != (short *)(param_2 + 0xe4));
    break;
  case 2:
    if (param_4 < 3) {
      return 0xfffffffe;
    }
    if (param_3 == (float *)0x0) {
      return 0xfffffffe;
    }
    if (param_5 == (uint *)0x0) {
      return 0xfffffffe;
    }
    iVar6 = *(int *)(param_2 + 0x3b0);
    iVar4 = *(int *)(param_2 + 0x3b4);
    if (iVar6 == 0 && iVar4 == 0) {
      return 0xfffffff9;
    }
    psVar5 = (short *)(param_2 + 0xe4);
    do {
      psVar5 = psVar5 + 1;
      *param_3 = ((float)(longlong)(int)*psVar5 / 720.0) * 9.80665;
      param_3 = param_3 + 1;
    } while (psVar5 != (short *)(param_2 + 0xea));
    break;
  default:
    return 0xfffffffd;
  case 4:
    if (param_4 < 6) {
      return 0xfffffffe;
    }
    if (param_3 == (float *)0x0) {
      return 0xfffffffe;
    }
    if (param_5 == (uint *)0x0) {
      return 0xfffffffe;
    }
    iVar6 = *(int *)(param_2 + 0x3d8);
    iVar4 = *(int *)(param_2 + 0x3dc);
    *param_3 = *(float *)(param_2 + 0xf4) * 0.017453292;
    param_3[1] = *(float *)(param_2 + 0xf8) * 0.017453292;
    param_3[2] = *(float *)(param_2 + 0xfc) * 0.017453292;
    *param_5 = (uint)*(byte *)(param_2 + 0x94);
    goto LAB_0cb4f0de;
  case 8:
    if (param_4 < 3) {
      return 0xfffffffe;
    }
    if (*(int *)(param_2 + 0x3d8) == 0 && *(int *)(param_2 + 0x3dc) == 0) {
      return 0xfffffff9;
    }
    *param_3 = (float)(longlong)(int)*(short *)(param_2 + 0xda) * 0.015625;
    FUN_0cb51014(param_3);
    iVar6 = *(int *)(param_2 + 0x3d8);
    iVar4 = *(int *)(param_2 + 0x3dc);
    sVar2 = *(short *)(param_2 + 0xde);
    param_3[1] = (float)(longlong)(int)*(short *)(param_2 + 0xdc) * 0.015625;
    param_3[2] = (float)(longlong)(int)sVar2 * 0.015625;
    *param_5 = (uint)*(byte *)(param_2 + 0x94);
    goto LAB_0cb4f0de;
  case 0x10:
    if (param_4 < 3) {
      return 0xfffffffe;
    }
    if (param_3 == (float *)0x0) {
      return 0xfffffffe;
    }
    if (param_5 == (uint *)0x0) {
      return 0xfffffffe;
    }
    iVar6 = *(int *)(param_2 + 0x3d8);
    iVar4 = *(int *)(param_2 + 0x3dc);
    if (iVar6 == 0 && iVar4 == 0) {
      return 0xfffffff9;
    }
    *param_3 = (*(float *)(param_2 + 0x364) / 720.0) * 9.80665;
    param_3[1] = (*(float *)(param_2 + 0x368) / 720.0) * 9.80665;
    fVar8 = *(float *)(param_2 + 0x36c);
    goto code_r0x0cb4f0cc;
  case 0x20:
    if (param_4 < 3) {
      return 0xfffffffe;
    }
    if (param_3 == (float *)0x0) {
      return 0xfffffffe;
    }
    if (param_5 == (uint *)0x0) {
      return 0xfffffffe;
    }
    iVar6 = *(int *)(param_2 + 0x3d8);
    iVar4 = *(int *)(param_2 + 0x3dc);
    if (iVar6 == 0 && iVar4 == 0) {
      return 0xfffffff9;
    }
    *param_3 = (*(float *)(param_2 + 0x370) / 720.0) * 9.80665;
    param_3[1] = (*(float *)(param_2 + 0x374) / 720.0) * 9.80665;
    fVar8 = *(float *)(param_2 + 0x378);
code_r0x0cb4f0cc:
    param_3[2] = (fVar8 / 720.0) * 9.80665;
  }
  *param_5 = (uint)*(byte *)(param_2 + 0x94);
LAB_0cb4f0de:
  *param_6 = iVar6;
  param_6[1] = iVar4;
  return 0;
}


