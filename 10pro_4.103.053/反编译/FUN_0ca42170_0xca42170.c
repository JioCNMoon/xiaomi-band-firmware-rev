// FUN_0ca42170 @ 0xca42170  (thumb)

int * FUN_0ca42170(int *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int unaff_r8;
  int iVar13;
  undefined8 uVar14;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  
  if (param_1 == (int *)0x0) {
    param_3 = param_1;
    FUN_0ca3dfe4(0x2ccfc91c,0x15f);
    param_2 = extraout_r1;
  }
  else {
    unaff_r8 = param_2;
    if (param_2 != 0) goto LAB_0ca4217e;
  }
  if (param_3 == (int *)0x0) {
LAB_0ca4217e:
    uVar9 = param_1[1];
    if (uVar9 != 0) {
      uVar3 = param_1[2];
      piVar11 = (int *)((param_1[3] + uVar9) - uVar3);
      if (param_3 <= piVar11) {
        piVar11 = param_3;
      }
      iVar4 = uVar3 - uVar9 * (uVar3 / uVar9);
      piVar10 = (int *)(uVar9 - iVar4);
      if (piVar11 <= piVar10) {
        piVar10 = piVar11;
      }
      func_0x0cbbb388(iVar4 + *param_1,unaff_r8,piVar10);
      func_0x0cbbb388(*param_1,unaff_r8 + (int)piVar10,(int)piVar11 - (int)piVar10);
      param_1[2] = param_1[2] + (int)piVar11;
      return piVar11;
    }
    return (int *)0x0;
  }
  uVar14 = FUN_0ca3dfe4(0x2ccfc91c,0x160,param_2);
  puVar6 = (undefined4 *)((ulonglong)uVar14 >> 0x20);
  piVar10 = (int *)uVar14;
  piVar11 = (int *)*puVar6;
  uStack_40 = puVar6[1];
  uStack_3c = puVar6[2];
  puVar6 = puVar6 + 3;
  uVar14 = CONCAT44(puVar6,piVar10);
  piStack_38 = param_1;
  if (piVar10 == (int *)0x0) {
    piVar11 = piVar10;
    uVar14 = FUN_0ca3dfe4(0x2ccfc91c,0x199);
  }
  else {
    param_1 = piVar11;
    if (puVar6 != (undefined4 *)0x0) {
      piVar7 = (int *)piVar10[1];
      if (piVar7 == (int *)0x0) {
        return (int *)0x0;
      }
      if (piVar7 < piVar11) {
        iVar4 = (int)piVar11 - (int)piVar7;
        puVar6 = (undefined4 *)((int)puVar6 + iVar4);
        piVar12 = piVar7;
      }
      else {
        iVar4 = 0;
        piVar12 = piVar11;
      }
      iVar13 = piVar10[2];
      uVar3 = iVar4 + iVar13;
      iVar5 = uVar3 - (int)piVar7 * (uVar3 / (uint)piVar7);
      piVar8 = (int *)((int)piVar7 - iVar5);
      if (piVar12 <= (int *)((int)piVar7 - iVar5)) {
        piVar8 = piVar12;
      }
      if ((int *)(((int)piVar7 + piVar10[3]) - iVar13) < piVar12) {
        param_1 = (int *)((int)piVar11 + (iVar13 - ((int)piVar7 + piVar10[3])));
      }
      else {
        param_1 = (int *)0x0;
      }
      iVar4 = (int)puVar6 + (int)piVar8;
      iVar13 = (int)piVar12 - (int)piVar8;
      piVar11 = param_1;
      goto LAB_0ca42246;
    }
  }
  puVar6 = (undefined4 *)((ulonglong)uVar14 >> 0x20);
  if (piVar11 != (int *)0x0) {
    uVar14 = FUN_0ca3dfe4(0x2ccfc91c,0x19a,puVar6);
    iStack_48 = (int)((ulonglong)uVar14 >> 0x20);
    uStack_44 = *(undefined4 *)(iStack_48 + 4);
    iStack_48 = iStack_48 + 0xc;
    uVar1 = FUN_0ca6657c(uRam200b8060);
    iVar4 = FUN_0ca0f2c0();
    if (iVar4 == 0) {
      iVar13 = 0xc;
    }
    else {
      uVar2 = FUN_0ca42328();
      iVar13 = FUN_0ca28044(iVar4,(int)uVar14,0x26,uVar2,&iStack_48);
      if (iVar13 < 0) {
        FUN_0ca0f2d0(iVar4);
        iVar13 = -iVar13;
      }
      else {
        piVar11 = (int *)FUN_0ca0f064(uVar1,0x26,0,iVar4);
        if (-1 < (int)piVar11) {
          return piVar11;
        }
        FUN_0ca265b8(iVar4);
        FUN_0ca0f2d0(iVar4);
        iVar13 = -(int)piVar11;
      }
    }
    piVar11 = (int *)FUN_0ca40254();
    *piVar11 = iVar13;
    return (int *)0xffffffff;
  }
  uVar9 = *(uint *)((int)uVar14 + 4);
  if (uVar9 == 0) {
    return (int *)0x0;
  }
  uVar3 = piVar10[2];
  iVar5 = uVar3 - uVar9 * (uVar3 / uVar9);
  piVar12 = (int *)0x0;
  iVar4 = 0;
  iVar13 = 0;
  piVar11 = (int *)0x0;
LAB_0ca42246:
  piVar10[2] = uVar3;
  func_0x0cbbb388(iVar5 + *piVar10,puVar6);
  func_0x0cbbb388(*piVar10,iVar4,iVar13);
  piVar10[2] = piVar10[2] + (int)piVar12;
  piVar10[3] = piVar10[3] + (int)param_1;
  return piVar11;
}


