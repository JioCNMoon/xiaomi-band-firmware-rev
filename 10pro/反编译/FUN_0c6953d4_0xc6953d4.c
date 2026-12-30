// FUN_0c6953d4 @ 0xc6953d4  (thumb)

void FUN_0c6953d4(int param_1)

{
  bool bVar1;
  int unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  int *unaff_r7;
  int unaff_r9;
  int in_r12;
  int in_lr;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined8 unaff_d8;
  undefined4 uVar5;
  float unaff_s18;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  do {
    fVar2 = *(float *)(param_1 +
                      ((unaff_r5[3] + unaff_r4) - in_lr * ((unaff_r5[3] + unaff_r4) / in_lr)) * 4);
    while( true ) {
      fVar3 = (float)unaff_d8;
      if ((int)((uint)((float)((ulonglong)unaff_d8 >> 0x20) < fVar2) << 0x1f) < 0) {
        unaff_d8 = CONCAT44(fVar2,fVar3);
      }
      unaff_r4 = unaff_r4 + 1;
      bVar1 = fVar3 < fVar2 == (NAN(fVar3) || NAN(fVar2));
      uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      iVar4 = (uint)(fVar3 != fVar2 && bVar1) * (int)fVar2 +
              (uint)(fVar3 == fVar2 || !bVar1) * (int)unaff_d8;
      unaff_d8 = CONCAT44(uVar5,iVar4);
      if (in_r12 <= unaff_r4) {
        if (unaff_r6 != (undefined4 *)0x0) {
          *unaff_r6 = uVar5;
        }
        if (unaff_r7 == (int *)0x0) {
          return;
        }
        *unaff_r7 = iVar4;
        return;
      }
      param_1 = *unaff_r5;
      if ((param_1 != 0) && (in_lr = unaff_r5[2], unaff_r4 < in_lr)) break;
      uStack0000000c = 0x2cc1f260;
      uStack00000008 = 0x7e;
      uStack00000004 = 0x2cc1f1e4;
      FUN_0c36f218(4,0x2cc1f198,0x2cc1f19c,(int)*(char *)(unaff_r9 + 4));
      in_r12 = unaff_r5[1];
      fVar2 = unaff_s18;
    }
  } while( true );
}


