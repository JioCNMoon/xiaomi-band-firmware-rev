// FUN_0c9f00ec @ 0xc9f00ec  (thumb)

undefined4 * FUN_0c9f00ec(int param_1,int *param_2,int param_3,undefined4 param_4,char param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  
  if (param_1 == 0) {
    puVar3 = (undefined4 *)FUN_0ca58054(0xb9);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar3[0x11] = puVar3 + 0x2c;
    puVar3[0x12] = 1;
  }
  else {
    uVar11 = param_4;
    iVar2 = func_0x0cbbb1f8();
    puVar3 = (undefined4 *)FUN_0ca58054(iVar2 + 0xb9);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar3[0x11] = puVar3 + 0x2c;
    puVar3[0x12] = 1;
    func_0x0cbbb388(puVar3 + 0x2e,param_1,iVar2 + 1,puVar3 + 0x12,uVar11);
  }
  piVar6 = (int *)puVar3[0x11];
  *(undefined1 *)(puVar3 + 4) = 7;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[0xe] = 0x2ce25780;
  *puVar3 = piVar6 + 2;
  if (((param_2 == (int *)0x0) || (0xffffff < param_3 - 0xc1U)) || (((uint)param_2 & 0x3f) != 0)) {
    FUN_0ca3dfe4(0x2ccf7654,0x2cb,0);
    goto LAB_0c9f023c;
  }
  if (*piVar6 != 2) {
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
LAB_0c9f016e:
    if (*param_2 != 0x52494e49) goto LAB_0c9f0176;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar5 & 0xff);
    }
    do {
    } while (*param_2 != 0x52494e47);
    piVar6[1] = (int)param_2;
    *piVar6 = 2;
  }
LAB_0c9f01ee:
  puVar3[0x10] = param_4;
  puVar3[0x22] = 0;
  puVar3[0x23] = 0;
  FUN_0ca46190(puVar3 + 0x27,0);
  if (param_5 == '\0') {
    return puVar3;
  }
LAB_0c9f023c:
  iVar2 = FUN_0c9ef354(puVar3);
  if (iVar2 < 0) {
    FUN_0ca57f88(puVar3);
    return (undefined4 *)0x0;
  }
  return puVar3;
LAB_0c9f0176:
  iVar2 = *param_2;
  if (iVar2 == *param_2) goto code_r0x0c9f017e;
  goto LAB_0c9f016e;
code_r0x0c9f017e:
  *param_2 = 0x52494e49;
  piVar6[1] = (int)param_2;
  uVar8 = param_3 - 0xc0;
  if ((iVar2 == 0x52494e47) && (uVar8 == param_2[1])) {
    uVar9 = param_2[0x11] & 0xffffff;
    uVar4 = param_2[2];
    uVar7 = param_2[0x21] & 0xffffff;
    if (uVar4 == 0x1000000) {
      if (uVar8 < (uVar9 - uVar7 & 0xffffff)) goto LAB_0c9f02d2;
    }
    else {
      uVar10 = (uVar9 + uVar4) - uVar7;
      if (uVar8 < uVar10 - uVar4 * (uVar10 / uVar4)) {
LAB_0c9f02d2:
        param_2[0x10] = 0;
        param_2[0x11] = 0;
        param_2[0x20] = 0;
        param_2[0x21] = 0;
        goto LAB_0c9f01de;
      }
      uVar7 = (uVar7 + uVar4) - uVar4 * ((uVar7 + uVar4) / uVar4) & 0xffffff;
    }
    param_2[0x11] = uVar9;
    param_2[0x10] = uVar9;
    param_2[0x21] = uVar7;
    param_2[0x20] = uVar7;
  }
  else {
    param_2[1] = uVar8;
    param_2[2] = uVar8 * (0x1000000 / uVar8);
    iVar2 = piVar6[1];
    *(undefined4 *)(iVar2 + 0x40) = 0;
    *(undefined4 *)(iVar2 + 0x44) = 0;
    *(undefined4 *)(iVar2 + 0x80) = 0;
    *(undefined4 *)(iVar2 + 0x84) = 0;
  }
LAB_0c9f01de:
  *param_2 = 0x52494e47;
  *piVar6 = 2;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar5 & 0xff);
  }
  goto LAB_0c9f01ee;
}


