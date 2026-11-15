//  @ 0xc4bb1f0  (thumb)

void FUN_0c4bb1f0(int param_1,undefined4 *param_2,undefined4 *param_3,float *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  char cVar7;
  undefined2 *puVar8;
  float fVar9;
  float fVar10;
  uint uStack_3c;
  float fStack_38;
  float afStack_34 [2];
  
  pfVar1 = (float *)FUN_0c4b78bc(500);
  FUN_0c4b7394(*(int *)(param_1 + 0xd8) + (*(ushort *)(param_1 + 0xdc) - 0x7d) * 4,0x7d,pfVar1);
  iVar2 = FUN_0c4b78bc(0x7e);
  cVar7 = '\0';
  uStack_3c = 0;
  FUN_0c4baf34(pfVar1,0x7d,0,0x3e,iVar2,&uStack_3c);
  iVar3 = FUN_0c4b78bc(0xfc);
  while( true ) {
    uVar5 = (uint)cVar7;
    cVar7 = cVar7 + '\x01';
    if (uStack_3c <= uVar5) break;
    *(float *)(iVar3 + uVar5 * 4) = pfVar1[*(ushort *)(iVar2 + uVar5 * 2)];
  }
  if (uStack_3c == 0) {
    *param_2 = 0x3f000000;
  }
  else {
    FUN_0c4bafb8(iVar3,iVar2,uStack_3c,0x7d,param_2,param_7);
    FUN_0c4bb088(iVar3,iVar2,uStack_3c,param_5);
  }
  func_0x0c4b796c(iVar3);
  fStack_38 = 0.0;
  gattc_on_notification(pfVar1,0x7d,&fStack_38);
  iVar3 = FUN_0c4b78bc(0xfa);
  FUN_0c4b7360(iVar3,pfVar1,0x7d,0xc53735b);
  FUN_0c4b7394(*(int *)(param_1 + 0xe8) + (*(ushort *)(param_1 + 0xec) - 0x7d) * 4,0x7d,pfVar1);
  FUN_0c4baf34(pfVar1,0x7d,0,0x3e,iVar2,&uStack_3c);
  iVar4 = FUN_0c4b78bc(0xfc);
  cVar7 = '\0';
  while( true ) {
    uVar5 = (uint)cVar7;
    cVar7 = cVar7 + '\x01';
    if (uStack_3c <= uVar5) break;
    *(float *)(iVar4 + uVar5 * 4) = pfVar1[*(ushort *)(iVar2 + uVar5 * 2)];
  }
  if (uStack_3c == 0) {
    *param_3 = 0x3f000000;
  }
  else {
    FUN_0c4bafb8(iVar4,iVar2,uStack_3c,0x7d,param_3,param_8);
    FUN_0c4bb088(iVar4,iVar2,uStack_3c,param_6);
  }
  func_0x0c4b796c(iVar4);
  func_0x0c4b796c(iVar2);
  afStack_34[0] = 0.0;
  gattc_on_notification(pfVar1,0x7d,afStack_34);
  fVar10 = 0.0;
  puVar8 = (undefined2 *)(iVar3 + -2);
  for (pfVar6 = pfVar1; pfVar1 + 0x7d != pfVar6; pfVar6 = pfVar6 + 1) {
    puVar8 = puVar8 + 1;
    fVar9 = (float)FUN_0c4b72ba(*puVar8);
    fVar10 = fVar10 + fVar9 * *pfVar6;
  }
  if (fStack_38 < 0.0 == NAN(fStack_38)) {
    fStack_38 = (float)func_0x0c487eb0();
  }
  else {
    fStack_38 = 0.0;
  }
  if (afStack_34[0] < 0.0 == NAN(afStack_34[0])) {
    afStack_34[0] = (float)func_0x0c487eb0();
  }
  else {
    afStack_34[0] = 0.0;
  }
  if ((fStack_38 == 0.0) || (afStack_34[0] == 0.0)) {
    fVar10 = 0.0;
  }
  else {
    fVar10 = fVar10 / (fStack_38 * afStack_34[0]);
  }
  *param_4 = fVar10;
  func_0x0c4b796c(iVar3);
  func_0x0c4b796c(pfVar1);
  return;
}


