// FUN_0c6cd5b8 @ 0xc6cd5b8  (thumb)

void FUN_0c6cd5b8(float param_1,uint param_2,uint param_3)

{
  int *piVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar3;
  undefined4 unaff_r6;
  undefined4 in_lr;
  float fVar4;
  float fVar5;
  
  piVar1 = piRam2012cb5c;
  if (piRam2012cb5c == (int *)0x0) {
    uVar2 = 0x2ccd2b47;
  }
  else {
    if (param_3 <= (uint)piRam2012cb5c[3] &&
        (uint)((uint)piRam2012cb5c[2] <= param_2) <= param_3 - piRam2012cb5c[3]) {
      FUN_0c36f218(4,0x2ccd292b,0x2ccd2b73,(int)cRam2cd5489c,0x2ccd292b);
      (*pcRam2012cb58)(*(undefined4 *)(iRam2012cb60 + 8),*(undefined4 *)(iRam2012cb60 + 0xc),0,0,0);
      FUN_0c6ccfe4(iRam2012cb60);
      piVar1 = piRam2012cb5c;
      iVar3 = (int)cRam2cd5489c;
      if (piRam2012cb5c == (int *)0x0) {
        FUN_0c36f218(4,0x2ccd292b,0x2ccd294f,iVar3,0x2ccd292b,extraout_r1,unaff_r4,unaff_r5,unaff_r6
                     ,in_lr);
      }
      else {
        uVar2 = FUN_0c6cd72c();
        FUN_0c36f218(4,0x2ccd292b,0x2ccd2986,iVar3,0x2ccd292b,uVar2,unaff_r4,unaff_r5,unaff_r6,in_lr
                    );
        *piVar1 = 0;
        piVar1[2] = 0;
        piVar1[3] = 0;
        piVar1[4] = 0;
      }
      return;
    }
    fVar5 = (float)piRam2012cb5c[4];
    fVar4 = 1e+38 - param_1;
    if (fVar5 == fVar4 || fVar5 < fVar4 != (NAN(fVar5) || NAN(fVar4))) {
      piRam2012cb5c[2] = param_2;
      piVar1[3] = param_3;
      piVar1[4] = (int)(fVar5 + param_1);
      *piVar1 = *piVar1 + 1;
      return;
    }
    uVar2 = 0x2ccd2ba6;
  }
  FUN_0c36f218(4,0x2ccd292b,uVar2,(int)cRam2cd5489c,0x2ccd292b);
  return;
}


