// FUN_0c5298e4 @ 0xc5298e4  (thumb)

void FUN_0c5298e4(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined8 *unaff_r7;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  undefined8 uVar6;
  
  if (unaff_r5 == 0) {
    uVar4 = FUN_0c528ca0();
    *(undefined4 *)(unaff_r4 + 0xc) = uVar4;
    *(undefined4 *)unaff_r7 = 3;
    *(undefined4 *)((int)unaff_r7 + 4) = 0;
    *(undefined4 *)(unaff_r7 + 2) = 0;
    *(undefined4 *)((int)unaff_r7 + 0x14) = 0;
    *(int *)(unaff_r7 + 1) = unaff_r4 + 8;
    *(undefined **)((int)unaff_r7 + 0xc) = &UNK_0c5e9869;
LAB_0c529ac8:
    uVar6 = FUN_0c980370();
    uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
    if (uVar2 == 0 && (5 < (uint)uVar6) <= uVar2) {
      FUN_0c130d20(3,0x2cbc8aa8,0x2cbc8aa0,0x2cd2e394);
    }
    *(int *)(unaff_r4 + 4) = *(int *)(unaff_r4 + 4) + 1;
    return;
  }
  if (unaff_r5 == 1) {
    fVar3 = (float)FUN_0c528ca0();
    fVar5 = (float)(longlong)*(int *)(unaff_r4 + 8);
    *(float *)(unaff_r4 + 0x10) = fVar3;
    if ((*(float *)(unaff_r4 + 0xc) < fVar5 != (NAN(*(float *)(unaff_r4 + 0xc)) || NAN(fVar5))) ||
       (fVar3 < fVar5 != (NAN(fVar3) || NAN(fVar5)))) {
      *unaff_r7 = 3;
      *(undefined4 *)(unaff_r7 + 1) = 0x201190c8;
      *(undefined **)((int)unaff_r7 + 0xc) = &UNK_0c5e9869;
      *(undefined4 *)(unaff_r7 + 2) = 0;
      *(undefined4 *)((int)unaff_r7 + 0x14) = 0;
      goto LAB_0c529ac8;
    }
    *(undefined4 *)(unaff_r4 + 4) = 0;
    FUN_0c528b98();
    iVar1 = *(int *)(unaff_r4 + 8);
  }
  else {
    if (unaff_r5 != 2) {
      return;
    }
    fVar3 = (float)FUN_0c528ca0();
    iVar1 = *(int *)(unaff_r4 + 8);
    fVar5 = (float)(longlong)iVar1;
    *(float *)(unaff_r4 + 0x14) = fVar3;
    *(undefined4 *)(unaff_r4 + 4) = 0;
    if (((*(float *)(unaff_r4 + 0xc) < fVar5 == (NAN(*(float *)(unaff_r4 + 0xc)) || NAN(fVar5))) ||
        (fVar5 <= *(float *)(unaff_r4 + 0x10))) && (fVar3 < fVar5 == (NAN(fVar3) || NAN(fVar5)))) {
      FUN_0c528b98();
      iVar1 = *(int *)(unaff_r4 + 8);
    }
  }
  if (iVar1 == 0x29) {
    uRam201190ad = 1;
  }
  else if (iVar1 == 0x2b) {
    uRam201190ab = 1;
  }
  return;
}


