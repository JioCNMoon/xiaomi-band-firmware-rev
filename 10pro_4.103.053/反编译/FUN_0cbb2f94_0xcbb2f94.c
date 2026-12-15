// FUN_0cbb2f94 @ 0xcbb2f94  (thumb)

int FUN_0cbb2f94(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                undefined2 param_5,undefined1 param_6)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 unaff_r4;
  undefined1 *puVar11;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  puVar6 = (undefined4 *)FUN_0cbb5f3c(0xc);
  *puVar6 = param_1;
  puVar11 = (undefined1 *)puVar6[1];
  iVar7 = FUN_0cb98c4c(param_5,0);
  *puVar11 = param_2;
  puVar11[1] = param_3;
  puVar11[2] = param_6;
  *(int *)(puVar11 + 4) = iVar7;
  func_0x0cbbb388(iVar7 + 4,param_4,param_5);
  uVar1 = uRam2014fb30;
  if (piRam2014f4e4 == (int *)0x0) {
    FUN_0cb5f1e4(0x2cd1d438,uRam2014fb30,7);
    iVar7 = FUN_0cbb082c(0,0xdd,puVar6);
    return iVar7;
  }
  FUN_0cbb5f88(piRam2014f4e4);
  puVar5 = puRam2014f4d4;
  do {
    puVar9 = puVar5;
    puVar5 = (undefined4 *)*puVar9;
  } while ((undefined4 *)*puVar9 != (undefined4 *)0x0);
  uVar4 = (uint)*(byte *)((int)puVar9 + 5);
  if (((uint)*(byte *)(puVar9 + 1) == (uint)*(byte *)((int)puVar9 + 5)) &&
     (uVar4 = (uint)*(byte *)(puVar9 + 1), *(char *)((int)puVar9 + 6) != '\0')) {
    puVar5 = (undefined4 *)FUN_0cbb5f3c(0x198);
    func_0x0cbbb510(puVar5,0,0x198);
    *puVar9 = puVar5;
    uVar8 = 1;
    uVar4 = 0;
  }
  else {
    uVar8 = (undefined1)((uVar4 + 1) % 0x14);
    puVar5 = puVar9;
  }
  *(undefined1 *)((int)puVar5 + 6) = 1;
  puVar5[uVar4 * 5 + 4] = 0xcbb082d;
  puVar5[uVar4 * 5 + 5] = 0xcbb082d;
  puVar5[uVar4 * 5 + 2] = uVar1;
  *(undefined1 *)(puVar5 + uVar4 * 5 + 6) = 7;
  puVar5[uVar4 * 5 + 3] = puVar6;
  *(undefined1 *)((int)puVar5 + 5) = uVar8;
  iVar3 = FUN_0cbb61a0();
  iVar7 = 0x2014f4ec;
  uVar4 = iVar3 + (int)puVar6 & 0xff;
  do {
    uVar4 = uVar4 - 1 & 0xff;
    uRam2014f4ec = (uRam2014f4ec % 0x298837f) * (uRam2014f4ec % 0x298837f);
  } while (uVar4 != 0);
  if (uRam2014f4ec == 0) {
    uRam2014f4ec = 3;
  }
  iVar3 = ((*(byte *)(puRam2014f4d4 + 1) + 1) / 0x14) * 5;
  if ((uint)*(byte *)((int)puRam2014f4d4 + 5) == (*(byte *)(puRam2014f4d4 + 1) + 1) % 0x14) {
    iVar3 = 0x2014f4e8;
    FUN_0cbb608c(uRam2014f4e8);
  }
  piVar2 = piRam2014f4e4;
  if (piRam2014f4e4 == (int *)0x0) {
    return 0;
  }
  if (piRam2014f4e4 == (int *)0x0) {
LAB_0ca46370:
    puVar6 = (undefined4 *)FUN_0ca40254();
    *puVar6 = 0x16;
    return -1;
  }
  iVar10 = *piRam2014f4e4;
  if ((piRam2014f4e4[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014f4e4,iVar3,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar10) {
    if (iVar10 == 0x7fffffff) {
      iVar7 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014f4e4);
    iVar3 = *piRam2014f4e4;
    if (iVar3 == iVar10) {
      *piRam2014f4e4 = iVar10 + 1;
      iVar7 = 0;
    }
    if (iVar3 == iVar10 && iVar7 == 0) {
      return 0;
    }
  }
  iVar7 = FUN_0ca67ffc(piVar2);
  if (-1 < iVar7) {
    return iVar7;
  }
  iVar7 = -iVar7;
LAB_0ca46358:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar7;
  return -1;
}


