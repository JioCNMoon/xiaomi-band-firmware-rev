// FUN_0c69ff64 @ 0xc69ff64  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c69bf46) */
/* WARNING: Removing unreachable block (ram,0x0c69bf06) */
/* WARNING: Removing unreachable block (ram,0x0c69bf0c) */
/* WARNING: Removing unreachable block (ram,0x0c69bf30) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c69ff64(undefined4 param_1,undefined4 param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int unaff_r4;
  undefined4 uVar8;
  float *unaff_r7;
  int unaff_r9;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  short in_stack_00000038;
  short in_stack_0000003c;
  
  FUN_0c69971c(0x200e0cd4,param_2,(int)in_stack_00000038);
  FUN_0c698454(*(undefined4 *)(unaff_r4 + 0x180),800);
  uVar8 = *(undefined4 *)(unaff_r4 + 0x180);
  uVar9 = *(undefined4 *)(unaff_r4 + 0x184);
  FUN_0c69971c(0x200e0cc0,uVar8,0x32,uVar9);
  FUN_0c698454(uVar9,800);
  FUN_0c69971c(0x200e0cac,uVar9,0x32,uVar8);
  FUN_0c698454(uVar8,800);
  pfVar1 = *(float **)(unaff_r4 + 0x184);
  iVar2 = 0;
  pfVar6 = (float *)(*(int *)(unaff_r4 + 0x180) + 0xc80);
  do {
    fVar11 = 0.0;
    pfVar7 = pfVar6 + -800;
    do {
      pfVar4 = pfVar7;
      fVar11 = fVar11 + *pfVar4;
      pfVar7 = pfVar4 + 0x10;
    } while (pfVar4 + 0x10 != pfVar6);
    iVar2 = iVar2 + 1;
    *pfVar1 = fVar11 / 50.0;
    pfVar1 = pfVar1 + 1;
    pfVar6 = pfVar4 + 0x11;
  } while (iVar2 != 0x10);
  FUN_0c698540(0x2cd59798,_FUN_0c6a017c);
  FUN_0c69be0c(0x3795fecb,0,0x2cd59768,0x2cd59758);
  FUN_0c69be0c(0x37a2f4b1,0,0x2cd59738,0x2cd59728,*(undefined4 *)(unaff_r4 + 0x180));
  FUN_0c69971c(0x200e0c98,unaff_r9 + 600,0x19,*(undefined4 *)(unaff_r4 + 0x180));
  FUN_0c698454(*(undefined4 *)(unaff_r4 + 0x180),0x170);
  iVar2 = *(int *)(unaff_r4 + 0x180);
  FUN_0c69971c(0x200e0c84,iVar2,0x17,iVar2 + 0x5c0);
  FUN_0c698454(iVar2 + 0x5c0,0x150);
  pfVar1 = (float *)(iVar2 + 0xb00);
  iVar2 = 0;
  pfVar6 = *(float **)(unaff_r4 + 0x180);
  do {
    fVar11 = 0.0;
    pfVar7 = pfVar1 + -0x150;
    do {
      fVar10 = *pfVar7;
      pfVar7 = pfVar7 + 0x10;
      fVar11 = fVar11 + fVar10;
    } while (pfVar1 != pfVar7);
    iVar2 = iVar2 + 1;
    *pfVar6 = fVar11 / 21.0;
    pfVar6 = pfVar6 + 1;
    pfVar1 = pfVar1 + 1;
  } while (iVar2 != 0x10);
  FUN_0c69fcb4(0x38a7a7b5,0x38c0d30f,0x2cd59128,0x2cd58b28,0x2cd58a68,0x2cd589a8);
  start_btmsg_client();
  FUN_0c69fcb4(0x38d630b9,0x385b1599,0x2cd583a8,0x2cd57da8,0x2cd57ce8,0x2cd57c28);
  start_btmsg_client(unaff_r4 + 0x80,unaff_r4 + 0x140,0x40);
  start_btmsg_client(*(undefined4 *)(unaff_r4 + 0x180),unaff_r4 + 0x140,0x40);
  start_btmsg_client(*(int *)(unaff_r4 + 0x180) + 0x40,unaff_r4 + 0xc0);
  start_btmsg_client(*(int *)(unaff_r4 + 0x180) + 0x80);
  FUN_0c69be0c(0x381d4b9d,0,0x2cd577a8,0x2cd57768,*(undefined4 *)(unaff_r4 + 0x180),
               *(undefined4 *)(unaff_r4 + 0x184));
  FUN_0c698454(*(undefined4 *)(unaff_r4 + 0x184),0x10);
  pfVar1 = *(float **)(unaff_r4 + 0x184);
  iVar2 = 0x2cd57748;
  if (0 < in_stack_0000003c) {
    pfVar6 = (float *)0x2cd57744;
    iVar3 = 0;
    do {
      fVar11 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      *unaff_r7 = fVar11;
      iVar5 = iVar2 + 8;
      pfVar7 = pfVar1;
      do {
        fVar11 = fVar11 + ((float)(longlong)(int)*(short *)(iVar5 + -8) * 5.9097274e-05 + 0.0) *
                          *pfVar7;
        *unaff_r7 = fVar11;
        fVar11 = fVar11 + ((float)(longlong)(int)*(short *)(iVar5 + -6) * 5.9097274e-05 + 0.0) *
                          pfVar7[1];
        *unaff_r7 = fVar11;
        fVar11 = fVar11 + ((float)(longlong)(int)*(short *)(iVar5 + -4) * 5.9097274e-05 + 0.0) *
                          pfVar7[2];
        *unaff_r7 = fVar11;
        fVar11 = fVar11 + ((float)(longlong)(int)*(short *)(iVar5 + -2) * 5.9097274e-05 + 0.0) *
                          pfVar7[3];
        iVar5 = iVar5 + 8;
        *unaff_r7 = fVar11;
        pfVar7 = pfVar7 + 4;
      } while (iVar5 != iVar2 + 0x28);
      iVar2 = iVar2 + 0x20;
      iVar3 = iVar3 + 1;
      unaff_r7 = unaff_r7 + 1;
    } while (in_stack_0000003c != iVar3);
  }
  return;
}


