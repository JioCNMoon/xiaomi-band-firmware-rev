// FUN_0c563f68 @ 0xc563f68  (thumb)

void FUN_0c563f68(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 auStack_78 [2];
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_44;
  undefined8 uStack_30;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_4;
  
  piVar6 = *(int **)(param_1 + 0xc);
  if (piVar6 == (int *)0x0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc30398,0x2cc2ff14);
  bVar1 = *(byte *)(piVar6 + 6);
  if (bVar1 == 2) {
    iVar9 = *piVar6;
    FUN_0c56317c(iVar9);
    uVar2 = *(uint *)(iVar9 + 4);
    cVar8 = '\x02';
    if (((uVar2 & 0x3f) == 0) || (((piVar6[1] ^ uVar2) & 0x3f) == 0)) {
      uStack_30 = CONCAT44(uStack_30._4_4_,uVar2);
      FUN_0ca4ef40(6,0,0x2cc30258,0x2cc2ff14);
      iVar4 = *(int *)(param_1 + 0x14);
      iVar9 = 100;
      goto joined_r0x0c563ffa;
    }
    piVar6[2] = 0;
    *(undefined1 *)(piVar6 + 6) = 0;
    piVar6[7] = 0;
    iVar9 = FUN_0c563acc(piVar6);
    if (iVar9 == 0) {
      cVar8 = (char)piVar6[6];
      iVar9 = piVar6[7];
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc303c4,0x2cc2ff14);
      iVar9 = piVar6[7];
      *(byte *)(piVar6 + 6) = bVar1;
    }
  }
  else {
    uStack_30 = CONCAT44(piVar6[7],(uint)bVar1);
    cVar8 = '\x01';
    FUN_0ca4ef40(6,0,0x2cc303a8,0x2cc2ff14);
    iVar9 = piVar6[7];
  }
  iVar4 = *(int *)(param_1 + 0x14);
joined_r0x0c563ffa:
  if (iVar4 < 0) {
    uStack_30._4_4_ = (undefined4)((ulonglong)uStack_30 >> 0x20);
    uStack_30 = CONCAT44(uStack_30._4_4_,iVar4);
    FUN_0ca4ef40(3,0,0x2cc2ffcc,0x2cc2ff14);
    uVar5 = extraout_r1;
  }
  else {
    uVar7 = (uint)uRam2ce0a7ec;
    uVar2 = (uint)uStack_20 >> 8;
    uStack_20 = CONCAT31((int3)uVar2,cVar8);
    iStack_1c = iVar9;
    uVar10 = FUN_0c287554(iVar4,&uStack_20,uVar7);
    uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if ((uint)uVar10 != uVar7) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      uStack_30 = CONCAT44(*puVar3,0xffffffff);
      FUN_0ca4ef40(3,0,0x2cc2ffe4,0x2cc2ff14);
      uVar5 = extraout_r1_00;
    }
  }
  if (cVar8 == '\0') {
    if (*(int *)(param_1 + 8) == 0) {
      uStack_20 = 0xc562ad9;
      uStack_30 = 0;
      puStack_24 = (undefined4 *)0x1;
      puStack_28 = &uStack_20;
      iStack_1c = param_1;
      uVar5 = FUN_0c560fb0(param_1,1,15000,0);
      *(undefined4 *)(param_1 + 8) = uVar5;
    }
    else {
      FUN_0c56135c(*(int *)(param_1 + 8),uVar5,15000,0);
    }
    uVar10 = FUN_0ca4fa14(0);
    *(undefined8 *)(param_1 + 0x20) = uVar10;
    return;
  }
  if (cVar8 != '\x02') {
    return;
  }
  if (iVar9 != 100) {
    uVar5 = FUN_0ca4fa14(0);
    iVar9 = *(int *)(param_1 + 0x18);
    if (iVar9 < 0) {
      auStack_78[0] = 0;
      iVar9 = FUN_0c287824(0x2ce0687c,0,auStack_78,2,0);
      *(int *)(param_1 + 0x18) = iVar9;
      if (iVar9 < 0) {
        puVar3 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc2ff60,0x2cc2ff14,iVar9,*puVar3);
        return;
      }
    }
    func_0x0c596e18(auStack_78,0,0x58);
    uStack_44 = 1;
    auStack_78[0] = CONCAT31(auStack_78[0]._1_3_,3);
    uStack_70 = 0x5d18e5;
    uVar7 = (uint)uRam2ce06880;
    uStack_60 = 0;
    uStack_5c = 3;
    uStack_64 = 0;
    uStack_68 = uVar5;
    uVar2 = FUN_0c287554(iVar9,auStack_78,uVar7);
    if (uVar2 != uVar7) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc2ff74,0x2cc2ff14,3,0xffffffff,*puVar3);
    }
    return;
  }
  uStack_4 = 0x2cc2ff14;
  iVar9 = FUN_0ca4efc4();
  if (iVar9 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(4,0,0x2cc3050c,&puStack_24);
  }
  return;
}


