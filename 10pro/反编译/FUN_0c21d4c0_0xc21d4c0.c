// FUN_0c21d4c0 @ 0xc21d4c0  (thumb)

/* WARNING: Instruction at (ram,0x0c21d52c) overlaps instruction at (ram,0x0c21d52a)
    */

int FUN_0c21d4c0(undefined4 param_1,undefined4 *param_2,int param_3,uint param_4,int param_5,
                undefined4 *param_6)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  char cVar11;
  bool bVar12;
  char cVar13;
  undefined8 uVar14;
  
  if (param_2[0xf] == -1) {
    iVar6 = FUN_0c10f680(param_1,param_4,param_5,param_6);
    if (iVar6 == 0) {
      return 0;
    }
    if (param_4 == 2) {
      return iVar6;
    }
    cVar13 = SBORROW4(param_4,1);
    if (param_4 == 1) {
      piVar1 = (int *)FUN_0c1245bc();
      cVar13 = SBORROW4(*piVar1,0x11);
      if (*piVar1 == 0x11) {
        iVar6 = FUN_0c10f680(param_1,3,param_5,param_6);
        cVar13 = '\0';
        if (iVar6 == 0) {
          return 0;
        }
        FUN_0c124180(0x2cb3ddbc,0x4ce,0);
      }
      FUN_0c124180(0x2cb3ddbc,0x4c8,0);
    }
    bVar12 = true;
    cVar11 = '\0';
    uVar14 = FUN_0c124180(0x2cb3ddbc,0x4c5);
    param_2 = (undefined4 *)((ulonglong)uVar14 >> 0x20);
    iVar6 = (int)uVar14;
    if (!bVar12 && cVar11 == cVar13) {
      iVar7 = *(int *)(iVar6 + 0x14);
      *(undefined4 *)(iVar7 + 200) = 0xffffffff;
      *(undefined4 *)(iVar7 + 0x110) = 0xffffffff;
      *(undefined4 *)(iVar6 + 0x264) = 0;
      *(undefined4 *)(iVar6 + 0x268) = 0xffffffff;
      iVar7 = FUN_0c10f568(0x400);
      *(int *)(iVar6 + 0x24) = iVar7;
      if (iVar7 == -1) {
        piVar1 = (int *)FUN_0c1245bc(0);
        return -*piVar1;
      }
      return 0;
    }
  }
  uVar10 = param_2[3];
  uVar4 = *(uint *)param_2[1];
  uVar8 = uVar4 & uVar10;
  *(uint *)param_2[1] = uVar4 + 1;
  puVar9 = (undefined4 *)(param_3 + uVar8 * 0x10);
  uVar2 = param_6[1];
  uVar3 = param_6[2];
  uVar5 = param_6[3];
  *puVar9 = *param_6;
  puVar9[1] = uVar2;
  puVar9[2] = uVar3;
  puVar9[3] = uVar5;
  iVar6 = param_2[10];
  iVar7 = iVar6 + uVar8 * 0x40;
  func_0x0c4c8980(iVar7 + 1,0,0x3f);
  *(undefined4 **)(iVar7 + 0x10) = puVar9;
  *(int *)(iVar7 + 8) = param_5;
  *(int *)(iVar7 + 0xc) = param_5 >> 0x1f;
  *(uint *)(iVar7 + 0x18) = param_4;
  *(undefined4 *)(iVar7 + 4) = param_1;
  *(undefined1 *)(iVar6 + uVar8 * 0x40) = 0x1d;
  *(uint *)(iVar7 + 0x20) = param_4 | uVar8 << 2;
  *(int *)(iVar7 + 0x24) = param_5;
  if (((*(uint *)*param_2 ^ *(uint *)param_2[1]) & uVar10) != 0) {
    return uVar8 * 0x40;
  }
  iVar6 = FUN_0c21d300(param_1,param_2,param_3);
  return iVar6;
}


