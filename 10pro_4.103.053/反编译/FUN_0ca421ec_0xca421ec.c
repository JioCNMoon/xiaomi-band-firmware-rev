// FUN_0ca421ec @ 0xca421ec  (thumb)

int * FUN_0ca421ec(int *param_1,int param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *unaff_r5;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar11 = CONCAT44(param_2,param_1);
  uStack_28 = param_4;
  if (param_1 == (int *)0x0) {
    param_3 = param_1;
    uVar11 = FUN_0ca3dfe4(0x2ccfc91c,0x199);
  }
  else {
    unaff_r5 = param_3;
    if (param_2 != 0) {
      piVar6 = (int *)param_1[1];
      if (piVar6 == (int *)0x0) {
        return (int *)0x0;
      }
      if (piVar6 < param_3) {
        iVar9 = (int)param_3 - (int)piVar6;
        param_2 = param_2 + iVar9;
        piVar3 = piVar6;
      }
      else {
        iVar9 = 0;
        piVar3 = param_3;
      }
      iVar10 = param_1[2];
      uVar8 = iVar9 + iVar10;
      iVar4 = uVar8 - (int)piVar6 * (uVar8 / (uint)piVar6);
      piVar7 = (int *)((int)piVar6 - iVar4);
      if (piVar3 <= (int *)((int)piVar6 - iVar4)) {
        piVar7 = piVar3;
      }
      if ((int *)(((int)piVar6 + param_1[3]) - iVar10) < piVar3) {
        unaff_r5 = (int *)((int)param_3 + (iVar10 - ((int)piVar6 + param_1[3])));
      }
      else {
        unaff_r5 = (int *)0x0;
      }
      iVar9 = param_2 + (int)piVar7;
      iVar10 = (int)piVar3 - (int)piVar7;
      piVar6 = unaff_r5;
      goto LAB_0ca42246;
    }
  }
  param_2 = (int)((ulonglong)uVar11 >> 0x20);
  if (param_3 != (int *)0x0) {
    uVar11 = FUN_0ca3dfe4(0x2ccfc91c,0x19a,param_2);
    iStack_30 = (int)((ulonglong)uVar11 >> 0x20);
    uStack_2c = *(undefined4 *)(iStack_30 + 4);
    iStack_30 = iStack_30 + 0xc;
    uVar1 = FUN_0ca6657c(uRam200b8060);
    iVar9 = FUN_0ca0f2c0();
    if (iVar9 == 0) {
      iVar10 = 0xc;
    }
    else {
      uVar2 = FUN_0ca42328();
      iVar10 = FUN_0ca28044(iVar9,(int)uVar11,0x26,uVar2,&iStack_30);
      if (iVar10 < 0) {
        FUN_0ca0f2d0(iVar9);
        iVar10 = -iVar10;
      }
      else {
        piVar3 = (int *)FUN_0ca0f064(uVar1,0x26,0,iVar9);
        if (-1 < (int)piVar3) {
          return piVar3;
        }
        FUN_0ca265b8(iVar9);
        FUN_0ca0f2d0(iVar9);
        iVar10 = -(int)piVar3;
      }
    }
    piVar3 = (int *)FUN_0ca40254();
    *piVar3 = iVar10;
    return (int *)0xffffffff;
  }
  uVar5 = *(uint *)((int)uVar11 + 4);
  if (uVar5 == 0) {
    return (int *)0x0;
  }
  uVar8 = param_1[2];
  iVar4 = uVar8 - uVar5 * (uVar8 / uVar5);
  piVar3 = (int *)0x0;
  iVar9 = 0;
  iVar10 = 0;
  piVar6 = (int *)0x0;
LAB_0ca42246:
  param_1[2] = uVar8;
  func_0x0cbbb388(iVar4 + *param_1,param_2);
  func_0x0cbbb388(*param_1,iVar9,iVar10);
  param_1[2] = param_1[2] + (int)piVar3;
  param_1[3] = param_1[3] + (int)unaff_r5;
  return piVar6;
}


