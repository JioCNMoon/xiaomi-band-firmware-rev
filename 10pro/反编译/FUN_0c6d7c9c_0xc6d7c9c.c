// FUN_0c6d7c9c @ 0xc6d7c9c  (thumb)

void FUN_0c6d7c9c(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  undefined1 *puVar7;
  float *pfVar8;
  float fVar9;
  undefined1 auStack_338 [804];
  
  pfVar8 = *(float **)(param_1 + 0x358);
  pfVar6 = *(float **)(param_1 + 0x28);
  pfVar2 = pfVar6 + 199;
  pfVar5 = pfVar8;
  do {
    pfVar1 = pfVar6 + 1;
    fVar9 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    *pfVar5 = *pfVar1 - fVar9;
    pfVar5 = pfVar5 + 1;
  } while (pfVar2 != pfVar6);
  fVar9 = (float)FUN_0c695c7c(pfVar8,199);
  pfVar5 = pfVar8 + 199;
  do {
    *pfVar8 = *pfVar8 - fVar9;
    pfVar8 = pfVar8 + 1;
  } while (pfVar5 != pfVar8);
  uVar3 = FUN_0c6cd940(*(undefined4 *)(param_1 + 0x378),*(undefined4 *)(param_1 + 0x358),199,
                       *(undefined4 *)(param_1 + 0x358),0x100);
  start_btmsg_client(*(undefined4 *)(param_1 + 0x35c),uVar3,0x200);
  pfVar8 = *(float **)(param_1 + 0x358);
  pfVar6 = *(float **)(param_1 + 0x2c);
  pfVar2 = pfVar6 + 199;
  pfVar5 = pfVar8;
  do {
    pfVar1 = pfVar6 + 1;
    fVar9 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    *pfVar5 = *pfVar1 - fVar9;
    pfVar5 = pfVar5 + 1;
  } while (pfVar2 != pfVar6);
  fVar9 = (float)FUN_0c695c7c(pfVar8,199);
  pfVar5 = pfVar8 + 199;
  do {
    *pfVar8 = *pfVar8 - fVar9;
    pfVar8 = pfVar8 + 1;
  } while (pfVar5 != pfVar8);
  uVar3 = FUN_0c6cd940(*(undefined4 *)(param_1 + 0x378),*(undefined4 *)(param_1 + 0x358),199,
                       *(undefined4 *)(param_1 + 0x358),0x100);
  start_btmsg_client(*(undefined4 *)(param_1 + 0x360),uVar3,0x200);
  puVar7 = (undefined1 *)(*(int *)(param_1 + 0x36c) + 0x78);
  start_btmsg_client(auStack_338,puVar7,800);
  iVar4 = FUN_0c6d7800(auStack_338,*(undefined4 *)(param_1 + 0x2c));
  if (iVar4 != 0) {
    puVar7 = auStack_338;
  }
  uVar3 = FUN_0c6cd940(*(undefined4 *)(param_1 + 0x378),puVar7,200,*(undefined4 *)(param_1 + 0x358),
                       0x100);
  FUN_0c6d250c(*(int *)(param_1 + 0x370) + 0xb8,uVar3,*(undefined4 *)(param_1 + 0x35c),
               *(undefined4 *)(param_1 + 0x360));
  iVar4 = *(int *)(param_1 + 0x370);
  FUN_0c6d1ba4(*(undefined4 *)(iVar4 + 0x1c0),*(undefined4 *)(iVar4 + 0x1c4),
               *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
               *(undefined4 *)(param_1 + 0x30),iVar4 + 0x1b0,200);
  return;
}


