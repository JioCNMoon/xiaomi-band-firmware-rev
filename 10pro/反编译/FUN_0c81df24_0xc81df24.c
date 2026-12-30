// FUN_0c81df24 @ 0xc81df24  (thumb)

undefined4 FUN_0c81df24(byte *param_1,byte *param_2,int *param_3,int param_4)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  
  bVar1 = *param_1;
  if ((bVar1 & 1) == 0) {
    uVar8 = (uint)(bVar1 >> 1);
    uVar9 = uVar8 + 1;
  }
  else {
    uVar8 = *(uint *)(param_1 + 4);
    uVar9 = uVar8 + 1;
    if (0xffffffef < uVar9) {
      heapcheck();
      uVar6 = FUN_0c81df24();
      return uVar6;
    }
  }
  if (uVar9 < 0xb) {
    uStack_40 = 0;
    iStack_3c = 0;
    uStack_44 = (uVar9 & 0x7f) << 1;
  }
  else {
    uVar7 = uVar8 + 0x11 & 0xfffffff0;
    iStack_3c = FUN_0c689664(uVar7);
    bVar1 = *param_1;
    uStack_44 = uVar7 | 1;
    uStack_40 = uVar9;
  }
  iVar3 = iStack_3c;
  if (-1 < (int)(uStack_44 << 0x1f)) {
    iVar3 = (int)&uStack_44 + 1;
  }
  if ((bVar1 & 1) == 0) {
    param_1 = param_1 + 1;
  }
  else {
    param_1 = *(byte **)(param_1 + 8);
  }
  if (uVar8 != 0) {
    func_0x0c4c7d80(iVar3,param_1,uVar8);
  }
  *(undefined1 *)(iVar3 + uVar8) = 0x2f;
  *(undefined1 *)(iVar3 + uVar9) = 0;
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    uVar8 = *(uint *)(param_2 + 4);
    pbVar5 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar5 = param_2 + 1;
    uVar8 = (uint)(*param_2 >> 1);
  }
  puVar2 = (uint *)FUN_0c15d1c0(&uStack_44,pbVar5,uVar8);
  uStack_38 = *puVar2;
  uStack_34 = puVar2[1];
  uStack_30 = puVar2[2];
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  FUN_0c81d52c(auStack_48,&uStack_38,0);
  if ((int)(uStack_38 << 0x1f) < 0) {
    FUN_0c688864(uStack_30,uStack_38 & 0xfffffffe);
  }
  if ((int)(uStack_44 << 0x1f) < 0) {
    FUN_0c688864(iStack_3c,uStack_44 & 0xfffffffe);
  }
  iVar3 = FUN_0c81d8c4(auStack_48,0);
  if ((iVar3 == 0) && (iVar3 = FUN_0c81d7cc(auStack_48,&uStack_38), iVar3 != 0)) {
    param_3[1] = uStack_38;
    iVar3 = FUN_0c6896b4(uStack_38 + param_4);
    iVar4 = *param_3;
    *param_3 = iVar3;
    if (iVar4 != 0) {
      FUN_0c688868();
      iVar3 = *param_3;
    }
    uVar6 = FUN_0c81d828(auStack_48,iVar3,param_3[1],0);
  }
  else {
    uVar6 = 0;
  }
  FUN_0c81d8b0(auStack_48);
  return uVar6;
}


