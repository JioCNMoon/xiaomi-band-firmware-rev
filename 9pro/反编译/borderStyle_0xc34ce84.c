// borderStyle @ 0xc34ce84  (thumb)

undefined1 borderStyle(char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int unaff_r5;
  int *unaff_r6;
  char *unaff_r8;
  int iVar4;
  float fVar5;
  float unaff_s16;
  
  cVar1 = *param_1;
  if (cVar1 == *unaff_r8) {
    if (cVar1 == '\0') {
      uVar3 = 1;
      *(float *)(unaff_r5 + 4) =
           *(float *)(unaff_r8 + 4) +
           unaff_s16 * (*(float *)(param_1 + 4) - *(float *)(unaff_r8 + 4));
      goto LAB_0c34ceae;
    }
    if (cVar1 == '\x01') {
      fVar5 = (float)(longlong)(int)(uint)(byte)unaff_r8[7] +
              unaff_s16 * (float)(longlong)(int)((uint)(byte)param_1[7] - (uint)(byte)unaff_r8[7]);
      *(char *)(unaff_r5 + 7) = (0.0 < fVar5) * (char)(int)fVar5;
      fVar5 = (float)(longlong)(int)(uint)(byte)unaff_r8[4] +
              unaff_s16 * (float)(longlong)(int)((uint)(byte)param_1[4] - (uint)(byte)unaff_r8[4]);
      *(char *)(unaff_r5 + 4) = (0.0 < fVar5) * (char)(int)fVar5;
      fVar5 = (float)(longlong)(int)(uint)(byte)unaff_r8[5] +
              unaff_s16 * (float)(longlong)(int)((uint)(byte)param_1[5] - (uint)(byte)unaff_r8[5]);
      *(char *)(unaff_r5 + 5) = (0.0 < fVar5) * (char)(int)fVar5;
      fVar5 = (float)(longlong)(int)(uint)(byte)unaff_r8[6] +
              unaff_s16 * (float)(longlong)(int)((uint)(byte)param_1[6] - (uint)(byte)unaff_r8[6]);
      *(char *)(unaff_r5 + 6) = (0.0 < fVar5) * (char)(int)fVar5;
      uVar3 = 1;
      goto LAB_0c34ceae;
    }
  }
  uVar3 = 0;
LAB_0c34ceae:
  iVar4 = unaff_r6[0x18];
  uVar2 = (**(code **)(*unaff_r6 + 0x34))();
  borderTopColor(iVar4,uVar2);
  return uVar3;
}


