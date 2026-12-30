// FUN_0c463780 @ 0xc463780  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c463780(undefined4 param_1,undefined4 param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *unaff_r4;
  float *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  int iVar3;
  float *unaff_r8;
  float *pfVar4;
  float *unaff_r10;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int in_stack_0000001c;
  float *in_stack_00000020;
  float in_stack_00000088;
  undefined4 in_stack_0000008c;
  int in_stack_00000090;
  undefined4 in_stack_00000094;
  
  FUN_0c40b1a0(param_1,param_2,0x200d7dc0);
  unaff_r6[2] = unaff_r7;
  unaff_r6[3] = unaff_r7;
  iVar3 = 0;
  *unaff_r6 = 0xc01ddebe;
  unaff_r6[1] = 0x3c860b47;
  FUN_0c40b1a0(0x2c794e98,0x2c795af8,0x200d73d0,&stack0x00000088);
  pfVar1 = (float *)0x200d81c0;
  pfVar2 = &stack0x00000088;
  do {
    fVar7 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    iVar3 = iVar3 + 1;
    *pfVar1 = *pfVar1 + fVar7;
    pfVar1 = pfVar1 + 1;
  } while (iVar3 != 0x24);
  FUN_0c43f290(0x200d81c0);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  FUN_0c40b1a0(0x2c79401c,0x2c7959d8,0x200d7dc0);
  FUN_0c40b1a0(0x2c7953a8,0x2c795b88,0x200d73d0,&stack0x00000088);
  pfVar2 = &stack0x00000088;
  iVar3 = 0;
  pfVar1 = unaff_r5;
  pfVar4 = pfVar2;
  do {
    fVar7 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    iVar3 = iVar3 + 1;
    *pfVar4 = fVar7 * *pfVar4;
    pfVar4 = pfVar4 + 1;
  } while (iVar3 != 0x24);
  pfVar4 = (float *)0x200d82e0;
  iVar3 = 0;
  pfVar1 = (float *)0x200d82e0;
  do {
    fVar7 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    iVar3 = iVar3 + 1;
    *pfVar1 = *pfVar1 + fVar7;
    pfVar1 = pfVar1 + 1;
  } while (iVar3 != 0x24);
  iVar3 = 0;
  FUN_0c43f2c2(0x200d82e0);
  pfVar1 = (float *)0x200d73d0;
  pfVar2 = (float *)0x200d81c0;
  do {
    fVar7 = (1.0 - *pfVar2) * pfVar2[0x48] + *pfVar2 * *pfVar1;
    iVar3 = iVar3 + 1;
    pfVar2[0x100] = fVar7;
    *pfVar1 = fVar7;
    pfVar1 = pfVar1 + 1;
    pfVar2 = pfVar2 + 1;
  } while (iVar3 != 0x24);
  FUN_0c40ac18(0x3eb18f60,0x200d85c0,0x24);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  FUN_0c40b1a0(0x2c795c4c,0x2c797aac,_FUN_0c46397c + 0x370);
  iVar3 = 0;
  FUN_0c40b1a0(0x2c796b7c,0x2c797c5c,0x200d7460,&stack0x00000088);
  pfVar2 = &stack0x00000088;
  do {
    fVar7 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    iVar3 = iVar3 + 1;
    *unaff_r5 = *unaff_r5 + fVar7;
    unaff_r5 = unaff_r5 + 1;
  } while (iVar3 != 0x24);
  FUN_0c43f290(_FUN_0c46397c);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  FUN_0c40b1a0(0x2c79615c,0x2c797b3c,0x200d85c0);
  iVar3 = 0;
  FUN_0c40b1a0(0x2c79708c,0x2c797cec,0x200d7460,&stack0x00000088);
  pfVar1 = (float *)0x200d81c0;
  pfVar2 = &stack0x00000088;
  do {
    fVar7 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    iVar3 = iVar3 + 1;
    *pfVar1 = *pfVar1 + fVar7;
    pfVar1 = pfVar1 + 1;
  } while (iVar3 != 0x24);
  FUN_0c43f290(0x200d81c0);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  FUN_0c40b1a0(0x2c79666c,0x2c797bcc,0x200d85c0);
  FUN_0c40b1a0(0x2c79759c,0x2c797d7c,0x200d7460,&stack0x00000088);
  pfVar2 = &stack0x00000088;
  iVar3 = 0;
  pfVar1 = pfVar2;
  do {
    fVar7 = *unaff_r10;
    unaff_r10 = unaff_r10 + 1;
    iVar3 = iVar3 + 1;
    *pfVar1 = fVar7 * *pfVar1;
    pfVar1 = pfVar1 + 1;
  } while (iVar3 != 0x24);
  iVar3 = 0;
  do {
    fVar7 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    iVar3 = iVar3 + 1;
    *pfVar4 = *pfVar4 + fVar7;
    pfVar4 = pfVar4 + 1;
  } while (iVar3 != 0x24);
  iVar3 = 0;
  FUN_0c43f2c2(0x200d82e0);
  pfVar2 = (float *)0x200d7460;
  do {
    fVar7 = (1.0 - *unaff_r8) * unaff_r8[0x48] + *unaff_r8 * *pfVar2;
    iVar3 = iVar3 + 1;
    *in_stack_00000020 = fVar7;
    in_stack_00000020 = in_stack_00000020 + 1;
    *pfVar2 = fVar7;
    pfVar2 = pfVar2 + 1;
    unaff_r8 = unaff_r8 + 1;
  } while (iVar3 != 0x24);
  FUN_0c40ac18(0x3f0d28d3,0x200d7dc0,0x24);
  in_stack_00000088 = -3.449229;
  in_stack_0000008c = 0x3cddd6eb;
  in_stack_00000094 = 0x12;
  in_stack_00000090 = iVar3;
  FUN_0c40b1a0(0x2c797e40,0x2c7980d0,0x200d7dc0,0x200d85c0);
  FUN_0c40b470(0x200d85c0,0x2c7981d0,0x2c7982d0,0x12);
  FUN_0c40ac18(0x3f91ddd3,0x200d85c0,0x12);
  in_stack_00000088 = -4.284789;
  in_stack_0000008c = 0x3d10a968;
  in_stack_00000090 = 0x12;
  in_stack_00000094 = 1;
  FUN_0c40b1a0(0x2c7983d4,0x2c7983f0,0x200d85c0,0x200d7dc0);
  in_stack_00000088 = -1.387265;
  in_stack_0000008c = 0x3bed05b2;
  in_stack_00000090 = 0x12;
  in_stack_00000094 = 1;
  FUN_0c40b1a0(0x2c7983f4,0x2c798410,0x200d85c0,0x200d7dc4);
  fVar7 = fRam200d7dc0 - 0.5;
  iVar3 = (int)((fVar7 * 256.0) / 1500.0 - 5.0);
  *unaff_r4 = fVar7;
  unaff_r4[1] = fRam200d7dc4;
  pfVar2 = (float *)(in_stack_0000001c + iVar3 * 4);
  fVar5 = *pfVar2;
  fVar6 = pfVar2[-1];
  fVar8 = pfVar2[1];
  if (-1 < (int)((uint)((fVar5 - fVar6) * (fVar5 - fVar8) < 0.0) << 0x1f)) {
    fVar5 = (-fVar8 + fVar5 * 2.0) - fVar6;
    fVar5 = ((fVar8 - fVar6) / (fVar5 + fVar5) + (float)(longlong)iVar3 + 5.0) * 60.0 * 25.0 *
            0.00390625;
    if ((fVar5 != fVar7 && fVar5 < fVar7 == (NAN(fVar5) || NAN(fVar7))) &&
       ((int)((uint)(fVar5 - fVar7 < 5.0) << 0x1f) < 0)) {
      FUN_0c486028(fVar5);
      FUN_0c486028(fVar7);
      city_list_create(2,0x2c77f9b9,0x2c77f9a2,0x49);
      fVar7 = fVar5;
    }
  }
  *unaff_r4 = fVar7;
  return;
}


