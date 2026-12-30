// FUN_0c0ed6a4 @ 0xc0ed6a4  (thumb)

uint FUN_0c0ed6a4(int *param_1,int param_2,uint param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  byte bVar7;
  int iVar9;
  uint uStack_2c;
  undefined4 uVar8;
  
  bVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getBasePriority();
    bVar7 = (byte)uVar8;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if ((*(int *)*param_1 != 0x12345678) && (param_1 == (int *)0x200c8450)) {
    puVar2 = (undefined4 *)func_0x0c4c8980((int *)*param_1,0,0x20000);
    *puVar2 = 0x12345678;
  }
  iVar9 = *param_1;
  uVar4 = param_1[1];
  if (uVar4 < param_3) {
    if (uVar4 != 0) {
      param_2 = param_2 + (param_3 - uVar4);
      uStack_2c = uVar4;
      goto LAB_0c0ed6ec;
    }
  }
  else {
    uStack_2c = param_3;
    if (param_3 == 0) goto LAB_0c0ed766;
LAB_0c0ed6ec:
    iVar3 = iVar9 + 8;
    iVar6 = *(uint *)(iVar9 + 4) - uVar4 * (*(uint *)(iVar9 + 4) / uVar4);
    if (uVar4 - iVar6 < uStack_2c) {
      func_0x0c4c8db0(iVar3 + iVar6,param_2);
      func_0x0c4c8db0(iVar3,param_2 + (uVar4 - iVar6),(iVar6 - uVar4) + uStack_2c);
    }
    else {
      func_0x0c4c8db0(iVar3 + iVar6,param_2,uStack_2c);
    }
    *(uint *)(iVar9 + 4) = uStack_2c + *(int *)(iVar9 + 4);
  }
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  if (uVar4 == 0) {
    FUN_0c145eb4();
    piVar5 = (int *)param_1[3];
    if (param_1 + 2 != piVar5) goto LAB_0c0ed744;
LAB_0c0ed760:
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
  }
  else {
    piVar5 = (int *)param_1[3];
    if (param_1 + 2 == piVar5) goto LAB_0c0ed760;
LAB_0c0ed744:
    do {
      while( true ) {
        uVar4 = *(int *)(*param_1 + 4) - piVar5[2];
        if ((uint)param_1[1] <= uVar4) {
          uVar4 = param_1[1];
        }
        if ((uint)piVar5[3] <= uVar4) break;
        piVar5 = (int *)piVar5[1];
        if (param_1 + 2 == piVar5) goto LAB_0c0ed760;
      }
      FUN_0c110b44(piVar5 + 4,1);
      piVar5 = (int *)piVar5[1];
    } while (param_1 + 2 != piVar5);
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
  }
  if (uVar4 == 0) {
    FUN_0c145ee8();
  }
LAB_0c0ed766:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar7);
  }
  return param_3;
}


