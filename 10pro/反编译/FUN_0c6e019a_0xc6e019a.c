// FUN_0c6e019a @ 0xc6e019a  (thumb)

void FUN_0c6e019a(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  float *unaff_r5;
  undefined4 *unaff_r6;
  float *pfVar3;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 in_r12;
  undefined4 *puVar4;
  float *in_lr;
  float fVar5;
  
  do {
    while (iVar2 = unaff_r4, unaff_r7 < 0) {
LAB_0c6e012c:
      while (unaff_r4 = iVar2 + 1, unaff_r4 != param_2) {
        fVar5 = *unaff_r5;
        unaff_r5 = unaff_r5 + 1;
        if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) break;
        *unaff_r6 = in_r12;
        iVar2 = unaff_r4;
        unaff_r6 = unaff_r6 + 1;
      }
      do {
        if ((int)((uint)(*(float *)(param_1 + iVar2 * 4) < 0.0) << 0x1f) < 0) {
          puVar4 = (undefined4 *)(param_4 + (unaff_r4 + 1) * 4);
          pfVar3 = (float *)(param_1 + (unaff_r4 + 1) * 4);
          while ((-1 < unaff_r4 && (pfVar3 = pfVar3 + -1, (int)((uint)(*pfVar3 < 0.0) << 0x1f) < 0))
                ) {
            puVar4 = puVar4 + -1;
            *puVar4 = in_r12;
            unaff_r4 = unaff_r4 + -1;
          }
          iVar1 = iVar2 * 4 + 4;
          pfVar3 = (float *)(iVar1 + param_1);
          puVar4 = (undefined4 *)(param_4 + iVar1);
          while ((iVar2 + 1 < param_2 &&
                 (fVar5 = *pfVar3, pfVar3 = pfVar3 + 1, (int)((uint)(fVar5 < 0.0) << 0x1f) < 0))) {
            *puVar4 = in_r12;
            puVar4 = puVar4 + 1;
            iVar2 = iVar2 + 1;
          }
        }
        while( true ) {
          unaff_r4 = iVar2 + 1;
          if (param_2 <= unaff_r4) {
            return;
          }
          fVar5 = *(float *)(param_1 + unaff_r4 * 4);
          iVar2 = unaff_r4;
          if (*(char *)(param_3 + unaff_r4) == '\x01') break;
          *(float *)(unaff_r4 * 4 + param_4) = fVar5;
        }
      } while (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5));
      iVar2 = unaff_r4 * 4 + 4;
      unaff_r6 = (undefined4 *)(param_4 + iVar2);
      unaff_r5 = (float *)(iVar2 + param_1);
      unaff_r7 = unaff_r4;
      unaff_r8 = unaff_r6;
      in_lr = unaff_r5;
    }
    in_lr = in_lr + -1;
    fVar5 = *in_lr;
    if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) goto LAB_0c6e012c;
    unaff_r8 = unaff_r8 + -1;
    *unaff_r8 = in_r12;
    unaff_r7 = unaff_r7 + -1;
  } while( true );
}


