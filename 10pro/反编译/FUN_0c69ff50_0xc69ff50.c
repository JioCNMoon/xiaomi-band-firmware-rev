// FUN_0c69ff50 @ 0xc69ff50  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c69bf46) */
/* WARNING: Removing unreachable block (ram,0x0c69bf06) */
/* WARNING: Removing unreachable block (ram,0x0c69bf0c) */
/* WARNING: Removing unreachable block (ram,0x0c69bf30) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c69ff50(int param_1,undefined4 param_2,float *param_3,int param_4,short param_5,
                 short param_6)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  
  FUN_0c69971c(0x200e0cd4,param_1,(int)param_5,*(undefined4 *)(param_4 + 0x180));
  FUN_0c698454(*(undefined4 *)(param_4 + 0x180),800);
  uVar7 = *(undefined4 *)(param_4 + 0x180);
  uVar8 = *(undefined4 *)(param_4 + 0x184);
  FUN_0c69971c(0x200e0cc0,uVar7,0x32,uVar8);
  FUN_0c698454(uVar8,800);
  FUN_0c69971c(0x200e0cac,uVar8,0x32,uVar7);
  FUN_0c698454(uVar7,800);
  pfVar1 = *(float **)(param_4 + 0x184);
  iVar2 = 0;
  pfVar5 = (float *)(*(int *)(param_4 + 0x180) + 0xc80);
  do {
    fVar11 = 0.0;
    pfVar6 = pfVar5 + -800;
    do {
      pfVar3 = pfVar6;
      fVar11 = fVar11 + *pfVar3;
      pfVar6 = pfVar3 + 0x10;
    } while (pfVar3 + 0x10 != pfVar5);
    iVar2 = iVar2 + 1;
    *pfVar1 = fVar11 / 50.0;
    pfVar1 = pfVar1 + 1;
    pfVar5 = pfVar3 + 0x11;
  } while (iVar2 != 0x10);
  FUN_0c698540(0x2cd59798,_FUN_0c6a017c,param_2,1,4);
  FUN_0c69be0c(0x3795fecb,0,0x2cd59768,0x2cd59758,param_2,*(undefined4 *)(param_4 + 0x180),4,4);
  FUN_0c69be0c(0x37a2f4b1,0,0x2cd59738,0x2cd59728,*(undefined4 *)(param_4 + 0x180),param_2,4,4);
  FUN_0c69971c(0x200e0c98,param_1 + 600,0x19,*(undefined4 *)(param_4 + 0x180));
  FUN_0c698454(*(undefined4 *)(param_4 + 0x180),0x170);
  iVar2 = *(int *)(param_4 + 0x180);
  FUN_0c69971c(0x200e0c84,iVar2,0x17,iVar2 + 0x5c0);
  FUN_0c698454(iVar2 + 0x5c0,0x150);
  pfVar1 = (float *)(iVar2 + 0xb00);
  iVar2 = 0;
  pfVar5 = *(float **)(param_4 + 0x180);
  do {
    fVar11 = 0.0;
    pfVar6 = pfVar1 + -0x150;
    do {
      fVar10 = *pfVar6;
      pfVar6 = pfVar6 + 0x10;
      fVar11 = fVar11 + fVar10;
    } while (pfVar1 != pfVar6);
    iVar2 = iVar2 + 1;
    *pfVar5 = fVar11 / 21.0;
    pfVar5 = pfVar5 + 1;
    pfVar1 = pfVar1 + 1;
  } while (iVar2 != 0x10);
  iVar2 = param_4 + 0xc0;
  FUN_0c69fcb4(0x38a7a7b5,0x38c0d30f,0x2cd59128,0x2cd58b28,0x2cd58a68,0x2cd589a8,
               *(undefined4 *)(param_4 + 0x184),param_4,iVar2);
  iVar9 = param_4 + 0x140;
  start_btmsg_client(param_4,iVar2,0x40);
  FUN_0c69fcb4(0x38d630b9,0x385b1599,0x2cd583a8,0x2cd57da8,0x2cd57ce8,0x2cd57c28,
               *(undefined4 *)(param_4 + 0x180),param_4 + 0x80,iVar9);
  start_btmsg_client(param_4 + 0x80,iVar9,0x40);
  start_btmsg_client(*(undefined4 *)(param_4 + 0x180),iVar9,0x40);
  start_btmsg_client(*(int *)(param_4 + 0x180) + 0x40,iVar2);
  start_btmsg_client(*(int *)(param_4 + 0x180) + 0x80,param_2,0x10);
  FUN_0c69be0c(0x381d4b9d,0,0x2cd577a8,0x2cd57768,*(undefined4 *)(param_4 + 0x180),
               *(undefined4 *)(param_4 + 0x184),0x24,0x10);
  FUN_0c698454(*(undefined4 *)(param_4 + 0x184),0x10);
  pfVar1 = *(float **)(param_4 + 0x184);
  iVar2 = 0x2cd57748;
  if (0 < param_6) {
    pfVar5 = (float *)0x2cd57744;
    iVar9 = 0;
    do {
      fVar11 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      *param_3 = fVar11;
      iVar4 = iVar2 + 8;
      pfVar6 = pfVar1;
      do {
        fVar11 = fVar11 + ((float)(longlong)(int)*(short *)(iVar4 + -8) * 5.9097274e-05 + 0.0) *
                          *pfVar6;
        *param_3 = fVar11;
        fVar11 = fVar11 + ((float)(longlong)(int)*(short *)(iVar4 + -6) * 5.9097274e-05 + 0.0) *
                          pfVar6[1];
        *param_3 = fVar11;
        fVar11 = fVar11 + ((float)(longlong)(int)*(short *)(iVar4 + -4) * 5.9097274e-05 + 0.0) *
                          pfVar6[2];
        *param_3 = fVar11;
        fVar11 = fVar11 + ((float)(longlong)(int)*(short *)(iVar4 + -2) * 5.9097274e-05 + 0.0) *
                          pfVar6[3];
        iVar4 = iVar4 + 8;
        *param_3 = fVar11;
        pfVar6 = pfVar6 + 4;
      } while (iVar4 != iVar2 + 0x28);
      iVar2 = iVar2 + 0x20;
      iVar9 = iVar9 + 1;
      param_3 = param_3 + 1;
    } while (param_6 != iVar9);
  }
  return;
}


