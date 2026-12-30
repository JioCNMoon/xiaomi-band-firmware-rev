// FUN_0c0ef034 @ 0xc0ef034  (thumb)

uint FUN_0c0ef034(int param_1,undefined4 param_2,int param_3)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  undefined4 unaff_r6;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int unaff_r10;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined1 auStack_e0 [8];
  int iStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined1 *puStack_84;
  int iStack_80;
  int *piStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  int iStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  piVar8 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  iVar6 = *piVar8;
  if ((iVar6 == 0) || (*(int *)(param_1 + 0x14) == 0)) {
    FUN_0c124180(0x2cb25444,0x19b,0);
LAB_0c0ef0d8:
    iVar4 = *(int *)(iVar6 + 4);
    if (iVar4 != 0) {
      iStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uVar2 = (**(code **)(*piVar8 + 4))(*piVar8,(char)piVar8[1],&iStack_68);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      uVar2 = (**(code **)*piVar8)((undefined4 *)*piVar8,auStack_70);
      param_1 = unaff_r4;
      param_2 = unaff_r6;
joined_r0x0c0ef10e:
      if (-1 < (int)uVar2) {
        uVar5 = *(uint *)(param_1 + 8);
        if (uStack_64 <= uVar5) {
          return 0;
        }
        if (uStack_64 < uVar5 + param_3) {
          uVar2 = uStack_64 - uVar5;
        }
        else {
          uVar2 = (uVar5 + param_3) - uVar5;
        }
        func_0x0c4c8db0(param_2,iStack_68 + uVar5,uVar2);
        uVar5 = *(uint *)(param_1 + 8);
        *(uint *)(param_1 + 8) = uVar5 + uVar2;
        *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar5,uVar2);
      }
      return uVar2;
    }
  }
  else {
    unaff_r10 = *(int *)(*(int *)(param_1 + 0x14) + 4);
    unaff_r4 = param_1;
    unaff_r6 = param_2;
    if (unaff_r10 == -1) goto LAB_0c0ef0d8;
    iVar4 = *(int *)(iVar6 + 0x18);
    if (iVar4 != 0) {
      func_0x0c4c8980(&iStack_68,0,0x48);
      uVar2 = (**(code **)(iVar6 + 0x18))(iVar6,unaff_r10,&iStack_68);
      goto joined_r0x0c0ef10e;
    }
    FUN_0c124180(0x2cb25444,0x52b);
  }
  uVar1 = CONCAT44(unaff_r6,unaff_r4);
  uVar10 = 0xc0ef127;
  uVar11 = FUN_0c124180(0x2cb25444,0x55f);
  iVar3 = (int)uVar11;
  *(char *)(iVar3 + (int)((ulonglong)uVar11 >> 0x20)) = (char)unaff_r4;
  piVar9 = *(int **)(*(int *)(iVar3 + 0x10) + 0x18);
  iVar7 = *piVar9;
  iStack_90 = unaff_r4;
  iStack_8c = param_3;
  uStack_88 = unaff_r6;
  iStack_80 = iVar6;
  piStack_7c = piVar8;
  iStack_78 = unaff_r10;
  uStack_74 = uVar10;
  if ((iVar7 == 0) || (*(int *)(iVar3 + 0x14) == 0)) {
    puStack_84 = auStack_70;
    FUN_0c124180(0x2cb25444,0x1d5,0);
  }
  else {
    iVar6 = *(int *)(*(int *)(iVar3 + 0x14) + 4);
    puStack_84 = auStack_70;
    uVar1 = uVar11;
    if (iVar6 != -1) {
      if (*(int *)(iVar7 + 0x18) == 0) {
        puStack_84 = auStack_70;
        FUN_0c124180(0x2cb25444,0x52b);
        goto LAB_0c0ef208;
      }
      puStack_84 = auStack_70;
      func_0x0c4c8980(&iStack_d8,0,0x48);
      uVar2 = (**(code **)(iVar7 + 0x18))(iVar7,iVar6,&iStack_d8);
      goto joined_r0x0c0ef1fa;
    }
  }
  if (*(int *)(iVar7 + 4) == 0) {
LAB_0c0ef208:
    FUN_0c124180(0x2cb25444,0x55f);
    return 0xffffffe5;
  }
  iStack_d8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_c4 = 0;
  uStack_c0 = 0;
  uVar2 = (**(code **)(*piVar9 + 4))(*piVar9,(char)piVar9[1],&iStack_d8);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = (**(code **)*piVar9)((undefined4 *)*piVar9,auStack_e0);
  uVar11 = uVar1;
joined_r0x0c0ef1fa:
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  iVar6 = (int)uVar11;
  uVar2 = *(uint *)(iVar6 + 8);
  if (uStack_d4 <= uVar2) {
    return 0xffffffe5;
  }
  if (uStack_d4 < uVar2 + iVar4) {
    uVar5 = uStack_d4 - uVar2;
  }
  else {
    uVar5 = (uVar2 + iVar4) - uVar2;
  }
  func_0x0c4c8db0(iStack_d8 + uVar2,(int)((ulonglong)uVar11 >> 0x20),uVar5);
  uVar2 = *(uint *)(iVar6 + 8);
  *(uint *)(iVar6 + 8) = uVar2 + uVar5;
  *(uint *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + (uint)CARRY4(uVar2,uVar5);
  return uVar5;
}


