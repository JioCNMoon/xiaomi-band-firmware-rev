// FUN_0c0c64c8 @ 0xc0c64c8  (thumb)

void FUN_0c0c64c8(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint auStack_80 [9];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined2 uStack_3c;
  
  iVar2 = func_0x0c0c7a00(0x2cd1ab8c);
  if (iVar2 != 1) {
    return;
  }
  iVar2 = func_0x0c0c8048(param_2);
  if (iVar2 != 0x2d) {
    return;
  }
  iVar2 = func_0x0c0c8018(param_2);
  FUN_0c0a7210(*(undefined4 *)(iVar2 + 0x34),0x1c078bb5);
  func_0x0c0c7be8(*(undefined4 *)(iVar2 + 0x34),0x1c078c51);
  auStack_80[0] = func_0x0c0c7f18(iVar2,0,0x27);
  if ((auStack_80[0] & 0xff) == 1) {
    iVar11 = -1;
  }
  else {
    iVar11 = 1;
  }
  uVar3 = func_0x0c0c7f18(iVar2,0,1);
  auStack_80[0] = uVar3;
  auStack_80[0] = func_0x0c0c7f18(iVar2,0,5);
  if ((auStack_80[0] != 0x1fffffff) && ((int)auStack_80[0] <= (int)uVar3)) {
    uVar3 = auStack_80[0];
  }
  uVar4 = func_0x0c0c7f18(iVar2,0,0x12);
  auStack_80[0] = uVar4;
  uVar5 = func_0x0c0c7f18(iVar2,0,0x13);
  auStack_80[0] = uVar5;
  uVar6 = func_0x0c0c7f18(iVar2,0,0x30);
  auStack_80[0] = uVar6;
  iVar7 = FUN_0c0c6000(iVar2);
  if (*(char *)(iVar2 + 0x3c) == '\0') {
    FUN_0c077770(*(undefined4 *)(iVar2 + 0x34),0x200007d1);
    if (uVar3 != 0x200007d1) goto LAB_0c0c65a8;
  }
  else {
    uVar8 = *(undefined4 *)(iVar2 + 0x34);
    if (uVar3 == 0x200007d1) {
      FUN_0c077770(uVar8,0x200007d1);
    }
    else {
      iVar10 = ((uVar3 - uVar4) - uVar5) + uVar6 * -2;
      if (iVar10 < iVar7) {
        __dataset_getter(uVar8,0,0);
        if (*(char *)(iVar2 + 0x3c) == '\x01') {
          FUN_0c0a7118(auStack_80);
          auStack_80[0] = *(uint *)(iVar2 + 0x34);
          uStack_3c = 0xffff;
          iStack_48 = *(int *)(iVar2 + 0x48);
          if (iStack_48 == -1) {
            if (*(byte *)(iVar2 + 0x3c) == 1) {
              iStack_48 = 300;
            }
            else if ((*(byte *)(iVar2 + 0x3c) & 0xfd) == 0) {
              iStack_48 = 0;
            }
            else {
              iStack_48 = -1;
            }
          }
          iStack_54 = iVar11 * (iVar10 - iVar7);
          uStack_5c = 0;
          uStack_58 = 0x80000000;
          auStack_80[1] = 0x1c078bb5;
          iStack_50 = *(int *)(iVar2 + 0x40);
          iStack_40 = iStack_48;
          if (iStack_50 == -1) {
            iVar11 = *(int *)(iVar2 + 0x44);
            if (iVar11 == -1) {
              iVar11 = 0x28;
            }
            iStack_50 = FUN_0c0a73d8(iVar11,300,10000);
          }
          iStack_44 = iStack_50;
          hYh(auStack_80);
        }
        else if (*(char *)(iVar2 + 0x3c) == '\x02') {
          iVar9 = FUN_0c0c5f78(iVar2);
          FUN_0c077770(*(undefined4 *)(iVar2 + 0x34),iVar10 + iVar7 + iVar9);
          func_0x0c0c7798(*(undefined4 *)(iVar2 + 0x34),0x1c078c51,0x18,0);
          FUN_0c0a7118(auStack_80);
          auStack_80[0] = *(uint *)(iVar2 + 0x34);
          uStack_3c = 0xffff;
          iStack_40 = *(int *)(iVar2 + 0x48);
          if (iStack_40 == -1) {
            if (*(byte *)(iVar2 + 0x3c) == 1) {
              iStack_40 = 300;
            }
            else if ((*(byte *)(iVar2 + 0x3c) & 0xfd) == 0) {
              iStack_40 = 0;
            }
            else {
              iStack_40 = -1;
            }
          }
          iStack_54 = iVar11 * -(iVar7 + iVar9);
          uStack_5c = 0;
          uStack_58 = 0x80000000;
          auStack_80[1] = 0x1c078bb5;
          iStack_50 = *(int *)(iVar2 + 0x40);
          if (iStack_50 == -1) {
            iVar11 = *(int *)(iVar2 + 0x44);
            if (iVar11 == -1) {
              iVar11 = 0x28;
            }
            iStack_50 = FUN_0c0a73d8(iVar11,300,10000);
          }
          hYh(auStack_80);
        }
        goto LAB_0c0c65bc;
      }
      FUN_0c077770(uVar8);
LAB_0c0c65a8:
      if (*(char *)(iVar2 + 0x4c) != '\0') {
        auStack_80[0] = func_0x0c0c7f18(iVar2,0,0x27);
        uVar3 = auStack_80[0] & 0xff;
        if (uVar3 != 1) {
          uVar3 = 3;
        }
        __dataset_getter(*(undefined4 *)(iVar2 + 0x34),uVar3,0);
        goto LAB_0c0c65bc;
      }
    }
  }
  __dataset_getter(*(undefined4 *)(iVar2 + 0x34),0,0);
LAB_0c0c65bc:
  for (iVar11 = 0; bVar1 = FUN_0c07c5e0(*(undefined4 *)(iVar2 + 0x34)), iVar11 < (int)(uint)bVar1;
      iVar11 = iVar11 + 1) {
    uVar8 = FUN_0c07c548(*(undefined4 *)(iVar2 + 0x34),iVar11);
    auStack_80[0] = func_0x0c0c7f18(uVar8,0,0x5a);
    func_0x0c0c7ff8(uVar8,*(int *)(iVar2 + 0x38) - *(int *)(auStack_80[0] + 0x10),0);
  }
  return;
}


