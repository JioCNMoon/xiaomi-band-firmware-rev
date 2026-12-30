// FUN_0c0ef04e @ 0xc0ef04e  (thumb)

uint FUN_0c0ef04e(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar5;
  int *unaff_r9;
  int *piVar6;
  int iVar7;
  char in_ZR;
  undefined8 uVar8;
  undefined1 auStack_70 [8];
  int iStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_20;
  
  if ((in_ZR == '\0') && (param_4 != 0)) {
    unaff_r4 = param_1;
    unaff_r6 = param_2;
    if (*(int *)(param_4 + 4) == -1) goto LAB_0c0ef0d8;
    iVar3 = *(int *)(unaff_r8 + 0x18);
    if (iVar3 != 0) {
      func_0x0c4c8980(unaff_r7 + 8,0,0x48);
      uVar2 = (**(code **)(unaff_r8 + 0x18))();
      goto joined_r0x0c0ef10e;
    }
    FUN_0c124180(0x2cb25444,0x52b);
  }
  else {
    FUN_0c124180(0x2cb25444,0x19b,0);
LAB_0c0ef0d8:
    iVar3 = *(int *)(unaff_r8 + 4);
    if (iVar3 != 0) {
      *(undefined4 *)(unaff_r7 + 8) = 0;
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      uVar2 = (**(code **)(*unaff_r9 + 4))(*unaff_r9,(char)unaff_r9[1],unaff_r7 + 8);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      uVar2 = (**(code **)*unaff_r9)();
      param_1 = unaff_r4;
      param_2 = unaff_r6;
joined_r0x0c0ef10e:
      if (-1 < (int)uVar2) {
        uVar2 = *(uint *)(unaff_r7 + 0xc);
        uVar4 = *(uint *)(param_1 + 8);
        if (uVar2 <= uVar4) {
          return 0;
        }
        if (uVar2 < uVar4 + unaff_r5) {
          uVar2 = uVar2 - uVar4;
        }
        else {
          uVar2 = (uVar4 + unaff_r5) - uVar4;
        }
        func_0x0c4c8db0(param_2,*(int *)(unaff_r7 + 8) + uVar4,uVar2);
        uVar4 = *(uint *)(param_1 + 8);
        *(uint *)(param_1 + 8) = uVar4 + uVar2;
        *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar4,uVar2);
      }
      return uVar2;
    }
  }
  uVar1 = CONCAT44(unaff_r6,unaff_r4);
  uVar8 = FUN_0c124180(0x2cb25444,0x55f);
  iVar7 = (int)uVar8;
  *(char *)(iVar7 + (int)((ulonglong)uVar8 >> 0x20)) = (char)unaff_r4;
  piVar6 = *(int **)(*(int *)(iVar7 + 0x10) + 0x18);
  iVar5 = *piVar6;
  iStack_20 = unaff_r4;
  if ((iVar5 == 0) || (*(int *)(iVar7 + 0x14) == 0)) {
    FUN_0c124180(0x2cb25444,0x1d5,0);
  }
  else {
    iVar7 = *(int *)(*(int *)(iVar7 + 0x14) + 4);
    uVar1 = uVar8;
    if (iVar7 != -1) {
      if (*(int *)(iVar5 + 0x18) == 0) {
        FUN_0c124180(0x2cb25444,0x52b);
        goto LAB_0c0ef208;
      }
      func_0x0c4c8980(&iStack_68,0,0x48);
      uVar2 = (**(code **)(iVar5 + 0x18))(iVar5,iVar7,&iStack_68);
      goto joined_r0x0c0ef1fa;
    }
  }
  if (*(int *)(iVar5 + 4) == 0) {
LAB_0c0ef208:
    FUN_0c124180(0x2cb25444,0x55f);
    return 0xffffffe5;
  }
  iStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uVar2 = (**(code **)(*piVar6 + 4))(*piVar6,(char)piVar6[1],&iStack_68);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = (**(code **)*piVar6)((undefined4 *)*piVar6,auStack_70);
  uVar8 = uVar1;
joined_r0x0c0ef1fa:
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  iVar7 = (int)uVar8;
  uVar2 = *(uint *)(iVar7 + 8);
  if (uStack_64 <= uVar2) {
    return 0xffffffe5;
  }
  if (uStack_64 < uVar2 + iVar3) {
    uVar4 = uStack_64 - uVar2;
  }
  else {
    uVar4 = (uVar2 + iVar3) - uVar2;
  }
  func_0x0c4c8db0(iStack_68 + uVar2,(int)((ulonglong)uVar8 >> 0x20),uVar4);
  uVar2 = *(uint *)(iVar7 + 8);
  *(uint *)(iVar7 + 8) = uVar2 + uVar4;
  *(uint *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + (uint)CARRY4(uVar2,uVar4);
  return uVar4;
}


