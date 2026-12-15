// FUN_0ca42108 @ 0xca42108  (thumb)

int * FUN_0ca42108(int *param_1,uint param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *extraout_r1;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *unaff_r8;
  int iVar14;
  undefined8 uVar15;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  
  if (param_1 != (int *)0x0) {
    uVar10 = param_1[1];
    if (uVar10 != 0) {
      if (param_2 < (uint)param_1[3]) {
        param_2 = param_1[3];
      }
      piVar8 = (int *)(param_1[2] - param_2);
      if (param_4 <= (int *)(param_1[2] - param_2)) {
        piVar8 = param_4;
      }
      iVar5 = param_2 - uVar10 * (param_2 / uVar10);
      piVar11 = (int *)(uVar10 - iVar5);
      if (piVar8 <= piVar11) {
        piVar11 = piVar8;
      }
      func_0x0cbbb388(param_3,iVar5 + *param_1,piVar11);
      func_0x0cbbb388(param_3 + (int)piVar11,*param_1,(int)piVar8 - (int)piVar11);
      return piVar8;
    }
    return (int *)0x0;
  }
  uVar15 = FUN_0ca3dfe4(0x2ccfc91c,0x125,0);
  puVar6 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
  piVar11 = (int *)uVar15;
  piVar8 = (int *)*puVar6;
  puVar7 = puVar6 + 3;
  if (piVar11 == (int *)0x0) {
    piVar8 = piVar11;
    FUN_0ca3dfe4(0x2ccfc91c,0x15f,0,puVar6[1]);
    puVar7 = extraout_r1;
  }
  else {
    unaff_r8 = puVar7;
    if (puVar7 != (undefined4 *)0x0) goto LAB_0ca4217e;
  }
  if (piVar8 == (int *)0x0) {
LAB_0ca4217e:
    uVar10 = piVar11[1];
    if (uVar10 != 0) {
      uVar3 = piVar11[2];
      piVar12 = (int *)((piVar11[3] + uVar10) - uVar3);
      if (piVar8 <= piVar12) {
        piVar12 = piVar8;
      }
      iVar5 = uVar3 - uVar10 * (uVar3 / uVar10);
      piVar8 = (int *)(uVar10 - iVar5);
      if (piVar12 <= piVar8) {
        piVar8 = piVar12;
      }
      func_0x0cbbb388(iVar5 + *piVar11,unaff_r8,piVar8);
      func_0x0cbbb388(*piVar11,(int)unaff_r8 + (int)piVar8,(int)piVar12 - (int)piVar8);
      piVar11[2] = piVar11[2] + (int)piVar12;
      return piVar12;
    }
    return (int *)0x0;
  }
  uVar15 = FUN_0ca3dfe4(0x2ccfc91c,0x160,puVar7);
  puVar7 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
  piVar12 = (int *)uVar15;
  piVar8 = (int *)*puVar7;
  uStack_58 = puVar7[1];
  uStack_54 = puVar7[2];
  puVar7 = puVar7 + 3;
  uVar15 = CONCAT44(puVar7,piVar12);
  piStack_50 = piVar11;
  if (piVar12 == (int *)0x0) {
    piVar8 = piVar12;
    uVar15 = FUN_0ca3dfe4(0x2ccfc91c,0x199);
  }
  else {
    piVar11 = piVar8;
    if (puVar7 != (undefined4 *)0x0) {
      piVar11 = (int *)piVar12[1];
      if (piVar11 == (int *)0x0) {
        return (int *)0x0;
      }
      if (piVar11 < piVar8) {
        iVar5 = (int)piVar8 - (int)piVar11;
        puVar7 = (undefined4 *)((int)puVar7 + iVar5);
        piVar13 = piVar11;
      }
      else {
        iVar5 = 0;
        piVar13 = piVar8;
      }
      iVar14 = piVar12[2];
      uVar3 = iVar5 + iVar14;
      iVar4 = uVar3 - (int)piVar11 * (uVar3 / (uint)piVar11);
      piVar9 = (int *)((int)piVar11 - iVar4);
      if (piVar13 <= (int *)((int)piVar11 - iVar4)) {
        piVar9 = piVar13;
      }
      if ((int *)(((int)piVar11 + piVar12[3]) - iVar14) < piVar13) {
        piVar11 = (int *)((int)piVar8 + (iVar14 - ((int)piVar11 + piVar12[3])));
      }
      else {
        piVar11 = (int *)0x0;
      }
      iVar5 = (int)puVar7 + (int)piVar9;
      iVar14 = (int)piVar13 - (int)piVar9;
      piVar8 = piVar11;
      goto LAB_0ca42246;
    }
  }
  puVar7 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
  if (piVar8 != (int *)0x0) {
    uVar15 = FUN_0ca3dfe4(0x2ccfc91c,0x19a,puVar7);
    iStack_60 = (int)((ulonglong)uVar15 >> 0x20);
    uStack_5c = *(undefined4 *)(iStack_60 + 4);
    iStack_60 = iStack_60 + 0xc;
    uVar1 = FUN_0ca6657c(uRam200b8060);
    iVar5 = FUN_0ca0f2c0();
    if (iVar5 == 0) {
      iVar14 = 0xc;
    }
    else {
      uVar2 = FUN_0ca42328();
      iVar14 = FUN_0ca28044(iVar5,(int)uVar15,0x26,uVar2,&iStack_60);
      if (iVar14 < 0) {
        FUN_0ca0f2d0(iVar5);
        iVar14 = -iVar14;
      }
      else {
        piVar8 = (int *)FUN_0ca0f064(uVar1,0x26,0,iVar5);
        if (-1 < (int)piVar8) {
          return piVar8;
        }
        FUN_0ca265b8(iVar5);
        FUN_0ca0f2d0(iVar5);
        iVar14 = -(int)piVar8;
      }
    }
    piVar8 = (int *)FUN_0ca40254();
    *piVar8 = iVar14;
    return (int *)0xffffffff;
  }
  uVar10 = *(uint *)((int)uVar15 + 4);
  if (uVar10 == 0) {
    return (int *)0x0;
  }
  uVar3 = piVar12[2];
  iVar4 = uVar3 - uVar10 * (uVar3 / uVar10);
  piVar13 = (int *)0x0;
  iVar5 = 0;
  iVar14 = 0;
  piVar8 = (int *)0x0;
LAB_0ca42246:
  piVar12[2] = uVar3;
  func_0x0cbbb388(iVar4 + *piVar12,puVar7);
  func_0x0cbbb388(*piVar12,iVar5,iVar14);
  piVar12[2] = piVar12[2] + (int)piVar13;
  piVar12[3] = piVar12[3] + (int)piVar11;
  return piVar8;
}


