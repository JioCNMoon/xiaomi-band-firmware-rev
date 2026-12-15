// FUN_0c17efa0 @ 0xc17efa0  (thumb)

void FUN_0c17efa0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar3;
  undefined4 unaff_r7;
  undefined4 in_lr;
  float fVar4;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float in_s14;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined8 unaff_d8;
  
  fVar6 = *(float *)(param_1 + 0x44);
  fVar4 = *(float *)(param_1 + 0x40);
  if (fVar4 != fVar6 && fVar4 < fVar6 == (NAN(fVar4) || NAN(fVar6))) {
    in_s14 = 360.0;
  }
  param_2 = param_2 & 3;
  fVar5 = fVar6;
  if (fVar4 != fVar6 && fVar4 < fVar6 == (NAN(fVar4) || NAN(fVar6))) {
    fVar5 = fVar6 + in_s14;
  }
  iVar3 = *(int *)(param_1 + 0x48);
  *(byte *)(param_1 + 0x54) = *(byte *)(param_1 + 0x54) & 0xf9 | (byte)(param_2 << 1);
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  if (param_2 == 1) {
    fVar4 = (fVar4 + fVar5) * 0.5;
    FUN_0c17de74(fVar4);
    FUN_0c17dfbc(fVar4,param_1);
    fVar4 = extraout_s13_01;
  }
  else {
    if (param_2 != 2) {
      FUN_0c17de74();
      iVar2 = *(int *)(param_1 + 0x48);
      fVar4 = extraout_s13_00;
      goto joined_r0x0c17eff6;
    }
    FUN_0c17dfbc(fVar6);
    fVar4 = extraout_s13;
  }
  iVar2 = *(int *)(param_1 + 0x48);
joined_r0x0c17eff6:
  if (iVar3 != iVar2) {
    if (*(int *)(param_1 + 0x50) <= iVar3) {
      iVar3 = *(int *)(param_1 + 0x50);
    }
    if (iVar3 < *(int *)(param_1 + 0x4c)) {
      iVar3 = *(int *)(param_1 + 0x4c);
    }
    if (iVar2 != iVar3) {
      *(int *)(param_1 + 0x48) = iVar3;
      iVar3 = *(int *)(param_1 + 0x48);
      if (iVar3 != -0x8000) {
        fVar5 = *(float *)(param_1 + 0x44);
        fVar6 = *(float *)(param_1 + 0x40);
        if (fVar6 != fVar5 && fVar6 < fVar5 == (NAN(fVar6) || NAN(fVar5))) {
          fVar4 = 360.0;
        }
        if (fVar6 != fVar5 && fVar6 < fVar5 == (NAN(fVar6) || NAN(fVar5))) {
          fVar5 = fVar5 + fVar4;
        }
        uVar1 = ((uint)*(byte *)(param_1 + 0x54) << 0x1d) >> 0x1e;
        if (uVar1 == 1) {
          fVar4 = (fVar6 + fVar5) * 0.5;
          iVar2 = (*(int *)(param_1 + 0x4c) + *(int *)(param_1 + 0x50)) / 2;
          if (iVar3 < iVar2) {
            iVar3 = FUN_0c17635c(iVar3,*(int *)(param_1 + 0x4c),iVar2,(int)fVar6,(int)fVar4);
            fVar6 = (float)(longlong)iVar3;
            FUN_0c17de74(fVar6,param_1);
            FUN_0c17dfbc(fVar4,param_1);
          }
          else {
            iVar3 = FUN_0c17635c(iVar3,iVar2,*(int *)(param_1 + 0x50),(int)fVar4,(int)fVar5);
            FUN_0c17de74(fVar4,param_1);
            fVar6 = (float)(longlong)iVar3;
            FUN_0c17dfbc(fVar6,param_1);
          }
        }
        else if (uVar1 == 2) {
          iVar3 = FUN_0c17635c(iVar3,*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50)
                               ,(int)fVar5,(int)fVar6);
          fVar6 = (float)(longlong)iVar3;
          FUN_0c17dfbc(*(undefined4 *)(param_1 + 0x44),param_1);
          FUN_0c17de74(fVar6,param_1);
        }
        else {
          if (uVar1 != 0) {
            FUN_0c175ce8(2,0x2cbe0b88,0x381,0x2cd86e98,0x2cbe0bc0,3,unaff_d8,unaff_r4,unaff_r5,
                         unaff_r7,in_lr);
            return;
          }
          iVar3 = FUN_0c17635c(iVar3,*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50)
                               ,(int)fVar6,(int)fVar5);
          fVar6 = (float)(longlong)iVar3;
          uVar7 = *(undefined4 *)(param_1 + 0x40);
          FUN_0c17dfbc(fVar6,param_1);
          FUN_0c17de74(uVar7,param_1);
        }
        *(float *)(param_1 + 0x60) = fVar6;
      }
      return;
    }
  }
  return;
}


