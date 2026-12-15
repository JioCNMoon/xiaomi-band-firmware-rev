// FUN_0cad751c @ 0xcad751c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cad3486) */
/* WARNING: Removing unreachable block (ram,0x0cad3446) */
/* WARNING: Removing unreachable block (ram,0x0cad344c) */
/* WARNING: Removing unreachable block (ram,0x0cad3470) */

void FUN_0cad751c(int param_1,undefined4 param_2,float *param_3,int param_4,short param_5,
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
  
  FUN_0cad0c5c(0x200ef358,param_1,(int)param_5,*(undefined4 *)(param_4 + 0x180));
  FUN_0cacf994(*(undefined4 *)(param_4 + 0x180),800);
  uVar7 = *(undefined4 *)(param_4 + 0x180);
  uVar8 = *(undefined4 *)(param_4 + 0x184);
  FUN_0cad0c5c(0x200ef344,uVar7,0x32,uVar8);
  FUN_0cacf994(uVar8,800);
  FUN_0cad0c5c(0x200ef330,uVar8,0x32,uVar7);
  FUN_0cacf994(uVar7,800);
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
  FUN_0cacfa80(0x2ce4cb68,0x2ce4cb58,param_2,1,4);
  FUN_0cad334c(0x3795fecb,0,0x2ce4cb38,0x2ce4cb28,param_2,*(undefined4 *)(param_4 + 0x180),4,4);
  FUN_0cad334c(0x37a2f4b1,0,0x2ce4cb08,0x2ce4caf8,*(undefined4 *)(param_4 + 0x180),param_2,4,4);
  FUN_0cad0c5c(0x200ef31c,param_1 + 600,0x19,*(undefined4 *)(param_4 + 0x180));
  FUN_0cacf994(*(undefined4 *)(param_4 + 0x180),0x170);
  iVar2 = *(int *)(param_4 + 0x180);
  FUN_0cad0c5c(0x200ef308,iVar2,0x17,iVar2 + 0x5c0);
  FUN_0cacf994(iVar2 + 0x5c0,0x150);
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
  FUN_0cad7280(0x38a7a7b5,0x38c0d30f,0x2ce4c4f8,0x2ce4bef8,0x2ce4be38,0x2ce4bd78,
               *(undefined4 *)(param_4 + 0x184),param_4,iVar2);
  iVar9 = param_4 + 0x140;
  FUN_0c561478(param_4,iVar2,0x40);
  FUN_0cad7280(0x38d630b9,0x385b1599,0x2ce4b778,0x2ce4b178,0x2ce4b0b8,0x2ce4aff8,
               *(undefined4 *)(param_4 + 0x180),param_4 + 0x80,iVar9);
  FUN_0c561478(param_4 + 0x80,iVar9,0x40);
  FUN_0c561478(*(undefined4 *)(param_4 + 0x180),iVar9,0x40);
  FUN_0c561478(*(int *)(param_4 + 0x180) + 0x40,iVar2);
  FUN_0c561478(*(int *)(param_4 + 0x180) + 0x80,param_2,0x10);
  FUN_0cad334c(0x381d4b9d,0,0x2ce4ab78,0x2ce4ab38,*(undefined4 *)(param_4 + 0x180),
               *(undefined4 *)(param_4 + 0x184),0x24,0x10);
  FUN_0cacf994(*(undefined4 *)(param_4 + 0x184),0x10);
  pfVar1 = *(float **)(param_4 + 0x184);
  iVar2 = 0x2ce4ab18;
  if (0 < param_6) {
    pfVar5 = (float *)0x2ce4ab14;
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


