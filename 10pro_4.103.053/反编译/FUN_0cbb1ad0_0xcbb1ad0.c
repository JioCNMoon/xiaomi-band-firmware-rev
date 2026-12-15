// FUN_0cbb1ad0 @ 0xcbb1ad0  (thumb)

int FUN_0cbb1ad0(uint param_1,int param_2,undefined4 param_3,int param_4,short param_5)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 unaff_r4;
  uint uVar8;
  undefined4 unaff_r7;
  int iVar9;
  undefined4 in_lr;
  
  uVar1 = uRam2014fb30;
  if (param_2 == 0) {
    if ((param_4 != 0) && (param_5 != 0)) {
      iVar9 = FUN_0cbb13f0(param_1,param_3,0,param_4,param_5,1);
      return iVar9;
    }
    uVar8 = 0x28;
  }
  else {
    uVar8 = param_2 + 0x1aU & 0xff;
  }
  if ((param_1 & 0xff00) < 0x300) {
    UNRECOVERED_JUMPTABLE = (code *)0xcbb0801;
  }
  else {
    UNRECOVERED_JUMPTABLE = (code *)0xcbb087d;
  }
  param_5._0_1_ = (undefined1)uVar8;
  if (piRam2014f4e4 == (int *)0x0) {
    FUN_0cb5f1e4(0x2cd1d438,uRam2014fb30,uVar8);
                    /* WARNING: Could not recover jumptable at 0x0cb60ad2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar9 = (*UNRECOVERED_JUMPTABLE)(0,0xdd,param_1);
    return iVar9;
  }
  FUN_0cbb5f88(piRam2014f4e4);
  puVar3 = puRam2014f4d4;
  do {
    puVar6 = puVar3;
    puVar3 = (undefined4 *)*puVar6;
  } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
  uVar8 = (uint)*(byte *)((int)puVar6 + 5);
  if (((uint)*(byte *)(puVar6 + 1) == (uint)*(byte *)((int)puVar6 + 5)) &&
     (uVar8 = (uint)*(byte *)(puVar6 + 1), *(char *)((int)puVar6 + 6) != '\0')) {
    puVar3 = (undefined4 *)FUN_0cbb5f3c(0x198);
    func_0x0cbbb510(puVar3,0,0x198);
    *puVar6 = puVar3;
    uVar5 = 1;
    uVar8 = 0;
  }
  else {
    uVar5 = (undefined1)((uVar8 + 1) % 0x14);
    puVar3 = puVar6;
  }
  *(undefined1 *)((int)puVar3 + 6) = 1;
  puVar3[uVar8 * 5 + 4] = UNRECOVERED_JUMPTABLE;
  puVar3[uVar8 * 5 + 5] = UNRECOVERED_JUMPTABLE;
  puVar3[uVar8 * 5 + 2] = uVar1;
  *(undefined1 *)(puVar3 + uVar8 * 5 + 6) = (undefined1)param_5;
  puVar3[uVar8 * 5 + 3] = param_1;
  *(undefined1 *)((int)puVar3 + 5) = uVar5;
  iVar4 = FUN_0cbb61a0();
  iVar9 = 0x2014f4ec;
  uVar8 = iVar4 + param_1 & 0xff;
  do {
    uVar8 = uVar8 - 1 & 0xff;
    uRam2014f4ec = (uRam2014f4ec % 0x298837f) * (uRam2014f4ec % 0x298837f);
  } while (uVar8 != 0);
  if (uRam2014f4ec == 0) {
    uRam2014f4ec = 3;
  }
  iVar4 = ((*(byte *)(puRam2014f4d4 + 1) + 1) / 0x14) * 5;
  if ((uint)*(byte *)((int)puRam2014f4d4 + 5) == (*(byte *)(puRam2014f4d4 + 1) + 1) % 0x14) {
    iVar4 = 0x2014f4e8;
    FUN_0cbb608c(uRam2014f4e8);
  }
  piVar2 = piRam2014f4e4;
  if (piRam2014f4e4 == (int *)0x0) {
    return 0;
  }
  if (piRam2014f4e4 == (int *)0x0) {
LAB_0ca46370:
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0x16;
    return -1;
  }
  iVar7 = *piRam2014f4e4;
  if ((piRam2014f4e4[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014f4e4,iVar4,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar7) {
    if (iVar7 == 0x7fffffff) {
      iVar9 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014f4e4);
    iVar4 = *piRam2014f4e4;
    if (iVar4 == iVar7) {
      *piRam2014f4e4 = iVar7 + 1;
      iVar9 = 0;
    }
    if (iVar4 == iVar7 && iVar9 == 0) {
      return 0;
    }
  }
  iVar9 = FUN_0ca67ffc(piVar2);
  if (-1 < iVar9) {
    return iVar9;
  }
  iVar9 = -iVar9;
LAB_0ca46358:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar9;
  return -1;
}


