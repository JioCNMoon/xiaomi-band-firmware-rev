// FUN_0c69fce0 @ 0xc69fce0  (thumb)

void FUN_0c69fce0(void)

{
  undefined4 uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float *unaff_r6;
  float *unaff_r7;
  float *unaff_r8;
  float *pfVar8;
  int unaff_r10;
  int unaff_r11;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  undefined4 in_stack_00000108;
  float *in_stack_00000110;
  
  func_0x0c4c8980(&stack0x00000058);
  func_0x0c4c8980(&stack0x00000098,0,0x40);
  FUN_0c69be0c();
  pfVar7 = (float *)&stack0x00000058;
  FUN_0c69be0c();
  pfVar4 = unaff_r8;
  pfVar3 = unaff_r7;
  pfVar2 = pfVar7;
  do {
    fVar11 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar9 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    fVar9 = (float)FUN_0c69fc76(*pfVar2 + fVar11 + fVar9);
    *pfVar2 = fVar9;
    pfVar2 = pfVar2 + 1;
  } while (pfVar3 != unaff_r7 + 0x10);
  FUN_0c69be0c(unaff_r11 + 0x200,&stack0x00000018,in_stack_00000108);
  pfVar4 = (float *)&stack0x00000018;
  FUN_0c69be0c(unaff_r10 + 0x200,&stack0x00000018);
  pfVar5 = unaff_r7 + 0x10;
  pfVar2 = unaff_r8 + 0x10;
  pfVar8 = unaff_r7 + 0x20;
  pfVar3 = pfVar4;
  do {
    fVar11 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    fVar9 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fVar9 = (float)FUN_0c69fc76(*pfVar3 + fVar11 + fVar9);
    *pfVar3 = fVar9;
    pfVar3 = pfVar3 + 1;
  } while (pfVar5 != pfVar8);
  pfVar5 = (float *)&stack0x00000098;
  FUN_0c69be0c(unaff_r10 + 0x400,&stack0x00000098);
  pfVar2 = unaff_r8 + 0x20;
  pfVar3 = pfVar5;
  do {
    fVar9 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    *pfVar3 = *pfVar3 + fVar9;
    pfVar3 = pfVar3 + 1;
  } while (unaff_r8 + 0x30 != pfVar2);
  iVar6 = 0;
  pfVar3 = (float *)&stack0x00000098;
  do {
    fVar9 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    iVar6 = iVar6 + 1;
    *pfVar3 = fVar9 * *pfVar3;
    pfVar3 = pfVar3 + 1;
  } while (iVar6 != 0x10);
  FUN_0c69be0c(unaff_r11 + 0x400,&stack0x00000098,in_stack_00000108);
  pfVar7 = (float *)&stack0x00000098;
  do {
    fVar9 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    uVar1 = FUN_0c67ddfc(*pfVar7 + fVar9);
    uVar10 = FUN_0c6875b8(uVar1);
    fVar9 = (float)FUN_0c67e49c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    *pfVar7 = fVar9;
    pfVar7 = pfVar7 + 1;
  } while (unaff_r7 + 0x30 != pfVar8);
  pfVar7 = unaff_r6 + 0x10;
  do {
    fVar12 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    fVar9 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    fVar11 = *unaff_r6;
    unaff_r6 = unaff_r6 + 1;
    *in_stack_00000110 = (1.0 - fVar12) * fVar9 + fVar11 * fVar12;
    in_stack_00000110 = in_stack_00000110 + 1;
  } while (pfVar7 != unaff_r6);
  return;
}


