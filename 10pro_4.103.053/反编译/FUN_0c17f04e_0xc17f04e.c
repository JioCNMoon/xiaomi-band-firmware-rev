// FUN_0c17f04e @ 0xc17f04e  (thumb)

void FUN_0c17f04e(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  int unaff_r5;
  undefined8 *unaff_r7;
  float in_s13;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (unaff_r5 != *(int *)(unaff_r4 + 0x48)) {
    if (*(int *)(unaff_r4 + 0x50) <= unaff_r5) {
      unaff_r5 = *(int *)(unaff_r4 + 0x50);
    }
    if (unaff_r5 < *(int *)(unaff_r4 + 0x4c)) {
      unaff_r5 = *(int *)(unaff_r4 + 0x4c);
    }
    if (*(int *)(unaff_r4 + 0x48) != unaff_r5) {
      *(int *)(unaff_r4 + 0x48) = unaff_r5;
      *(undefined4 *)((int)unaff_r7 + 0x14) = *(undefined4 *)((int)unaff_r7 + 0x14);
      *(undefined4 *)(unaff_r7 + 2) = *(undefined4 *)(unaff_r7 + 2);
      *(undefined4 *)((int)unaff_r7 + 0xc) = *(undefined4 *)((int)unaff_r7 + 0xc);
      *(undefined4 *)(unaff_r7 + 1) = *(undefined4 *)(unaff_r7 + 1);
      *unaff_r7 = *unaff_r7;
      iVar2 = *(int *)(unaff_r4 + 0x48);
      if (iVar2 != -0x8000) {
        fVar9 = *(float *)(unaff_r4 + 0x44);
        fVar8 = *(float *)(unaff_r4 + 0x40);
        if (fVar8 != fVar9 && fVar8 < fVar9 == (NAN(fVar8) || NAN(fVar9))) {
          in_s13 = 360.0;
        }
        if (fVar8 != fVar9 && fVar8 < fVar9 == (NAN(fVar8) || NAN(fVar9))) {
          fVar9 = fVar9 + in_s13;
        }
        uVar7 = ((uint)*(byte *)(unaff_r4 + 0x54) << 0x1d) >> 0x1e;
        if (uVar7 == 1) {
          iVar4 = *(int *)(unaff_r4 + 0x4c);
          iVar6 = *(int *)(unaff_r4 + 0x50);
          fVar10 = (fVar8 + fVar9) * 0.5;
          iVar1 = (iVar4 + iVar6) / 2;
          if (iVar2 < iVar1) {
            *(int *)(unaff_r7 + -1) = (int)fVar10;
            iVar2 = FUN_0c17635c(iVar2,iVar4,iVar1,(int)fVar8);
            fVar8 = (float)(longlong)iVar2;
            FUN_0c17de74(fVar8);
            FUN_0c17dfbc(fVar10);
          }
          else {
            *(int *)(unaff_r7 + -1) = (int)fVar9;
            iVar2 = FUN_0c17635c(iVar2,iVar1,iVar6,(int)fVar10);
            FUN_0c17de74(fVar10);
            fVar8 = (float)(longlong)iVar2;
            FUN_0c17dfbc(fVar8);
          }
        }
        else if (uVar7 == 2) {
          uVar3 = *(undefined4 *)(unaff_r4 + 0x4c);
          uVar5 = *(undefined4 *)(unaff_r4 + 0x50);
          *(int *)(unaff_r7 + -1) = (int)fVar8;
          iVar2 = FUN_0c17635c(iVar2,uVar3,uVar5,(int)fVar9);
          fVar8 = (float)(longlong)iVar2;
          FUN_0c17dfbc(*(undefined4 *)(unaff_r4 + 0x44));
          FUN_0c17de74(fVar8);
        }
        else {
          if (uVar7 != 0) {
            *(undefined4 *)(unaff_r7 + -1) = 0x2cbe0bc0;
            *(undefined4 *)((int)unaff_r7 + -4) = 3;
            FUN_0c175ce8(2,0x2cbe0b88,0x381,0x2cd86e98);
            return;
          }
          uVar3 = *(undefined4 *)(unaff_r4 + 0x4c);
          uVar5 = *(undefined4 *)(unaff_r4 + 0x50);
          *(int *)(unaff_r7 + -1) = (int)fVar9;
          iVar2 = FUN_0c17635c(iVar2,uVar3,uVar5,(int)fVar8);
          fVar8 = (float)(longlong)iVar2;
          uVar3 = *(undefined4 *)(unaff_r4 + 0x40);
          FUN_0c17dfbc(fVar8);
          FUN_0c17de74(uVar3);
        }
        *(float *)(unaff_r4 + 0x60) = fVar8;
      }
      return;
    }
  }
  return;
}


