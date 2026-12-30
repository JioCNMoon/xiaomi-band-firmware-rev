// FUN_0c9c9994 @ 0xc9c9994  (thumb)

void FUN_0c9c9994(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_r3;
  int unaff_r4;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  float fVar5;
  float fVar6;
  float in_s14;
  float in_s15;
  float fVar7;
  float fVar8;
  
  iVar4 = (int)*(short *)(unaff_r6 + 0x24);
  iVar3 = (int)*(short *)(unaff_r6 + 0x28);
  fVar5 = (float)((uint)(in_r3 == 0) * (int)in_s14 + (uint)(in_r3 != 0) * param_1);
  fVar6 = fVar5 - in_s14;
  iVar2 = (int)*(short *)(unaff_r6 + 0x2a);
  iVar1 = (int)*(short *)(unaff_r6 + 0x26);
  if (iVar3 == iVar4) {
    fVar7 = (float)(longlong)iVar3;
    if (iVar2 == iVar1) {
LAB_0c9c9a26:
      fVar8 = (float)(longlong)iVar2;
      goto LAB_0c9c99d6;
    }
    if (in_s15 != 0.0) goto LAB_0c9c99b8;
    fVar8 = 0.0;
LAB_0c9c98de:
    if ((int)((uint)(fVar6 < in_s15) << 0x1f) < 0) {
LAB_0c9c99f8:
      fVar7 = (float)(longlong)iVar3;
      fVar8 = (float)(longlong)iVar2;
      goto LAB_0c9c9904;
    }
    if (-1 < (int)((uint)(in_s14 < fVar5) << 0x1f)) goto LAB_0c9c9904;
  }
  else {
    if (in_s15 == 0.0) {
      if (iVar2 == iVar1) {
        fVar7 = 0.0;
        fVar8 = (float)(longlong)iVar2;
      }
      else {
        fVar7 = 0.0;
        fVar8 = fVar7;
      }
      goto LAB_0c9c98de;
    }
    fVar7 = ((float)(longlong)(iVar3 - iVar4) * fVar6) / in_s15 + (float)(longlong)iVar4;
    if (iVar2 == iVar1) goto LAB_0c9c9a26;
LAB_0c9c99b8:
    fVar8 = ((float)(longlong)(iVar2 - iVar1) * fVar6) / in_s15 + (float)(longlong)iVar1;
LAB_0c9c99d6:
    if (in_s15 == 0.0 || in_s15 < 0.0 != NAN(in_s15)) goto LAB_0c9c98de;
    if (fVar6 != in_s15 && fVar6 < in_s15 == (NAN(fVar6) || NAN(in_s15))) goto LAB_0c9c99f8;
    if (in_s14 == fVar5 || in_s14 < fVar5 != (NAN(in_s14) || NAN(fVar5))) goto LAB_0c9c9904;
  }
  fVar7 = (float)(longlong)iVar4;
  fVar8 = (float)(longlong)iVar1;
LAB_0c9c9904:
  *(float *)(unaff_r7 + 0x10) = fVar7;
  *(float *)(unaff_r7 + 0x14) = fVar8;
  FUN_0c992198(fVar7,fVar8);
  if (unaff_r8 == 0) {
    return;
  }
  func_0x0ca003e0(*(undefined4 *)(unaff_r4 + 0x48),
                  (int)(((float)(longlong)(int)*(short *)(unaff_r6 + 0x30) + fVar7 + 0.0) -
                       (float)(*(ushort *)(*(int *)(unaff_r4 + 0x68) + 0xc) >> 1)),
                  (int)(((float)(longlong)(int)*(short *)(unaff_r6 + 0x32) + fVar8 + 0.0) -
                       (float)(*(ushort *)(*(int *)(unaff_r4 + 0x68) + 0xe) >> 1)));
  return;
}


