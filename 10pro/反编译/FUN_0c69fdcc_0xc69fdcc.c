// FUN_0c69fdcc @ 0xc69fdcc  (thumb)

void FUN_0c69fdcc(void)

{
  undefined4 uVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float *unaff_r4;
  float *unaff_r5;
  float *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  float *unaff_r9;
  int unaff_r10;
  float *pfVar5;
  int unaff_r11;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 in_stack_00000108;
  float *in_stack_00000110;
  
  pfVar5 = (float *)&stack0x00000098;
  FUN_0c69be0c(unaff_r10 + 0x400,&stack0x00000098);
  pfVar3 = (float *)(unaff_r8 + 0x80);
  pfVar2 = pfVar5;
  do {
    fVar8 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    *pfVar2 = *pfVar2 + fVar8;
    pfVar2 = pfVar2 + 1;
  } while ((float *)(unaff_r8 + 0xc0) != pfVar3);
  iVar4 = 0;
  pfVar2 = (float *)&stack0x00000098;
  do {
    fVar8 = *unaff_r5;
    unaff_r5 = unaff_r5 + 1;
    iVar4 = iVar4 + 1;
    *pfVar2 = fVar8 * *pfVar2;
    pfVar2 = pfVar2 + 1;
  } while (iVar4 != 0x10);
  FUN_0c69be0c(unaff_r11 + 0x400,&stack0x00000098,in_stack_00000108);
  pfVar2 = (float *)&stack0x00000098;
  do {
    fVar8 = *unaff_r9;
    unaff_r9 = unaff_r9 + 1;
    uVar1 = FUN_0c67ddfc(*pfVar2 + fVar8);
    uVar6 = FUN_0c6875b8(uVar1);
    fVar8 = (float)FUN_0c67e49c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    *pfVar2 = fVar8;
    pfVar2 = pfVar2 + 1;
  } while ((float *)(unaff_r7 + 0xc0) != unaff_r9);
  pfVar2 = unaff_r6 + 0x10;
  do {
    fVar9 = *unaff_r4;
    unaff_r4 = unaff_r4 + 1;
    fVar8 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    fVar7 = *unaff_r6;
    unaff_r6 = unaff_r6 + 1;
    *in_stack_00000110 = (1.0 - fVar9) * fVar8 + fVar7 * fVar9;
    in_stack_00000110 = in_stack_00000110 + 1;
  } while (pfVar2 != unaff_r6);
  return;
}


