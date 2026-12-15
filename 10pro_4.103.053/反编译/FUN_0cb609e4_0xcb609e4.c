// FUN_0cb609e4 @ 0xcb609e4  (thumb)

int FUN_0cb609e4(undefined4 param_1,undefined4 param_2,code *UNRECOVERED_JUMPTABLE,int param_4,
                undefined1 param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  int iVar8;
  undefined4 in_lr;
  
  if (piRam2014f4e4 == (int *)0x0) {
    FUN_0cb5f1e4(0x2cd1d438,param_1,param_5);
                    /* WARNING: Could not recover jumptable at 0x0cb60ad2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar8 = (*UNRECOVERED_JUMPTABLE)(0,0xdd,param_4);
    return iVar8;
  }
  FUN_0cbb5f88(piRam2014f4e4);
  puVar2 = puRam2014f4d4;
  do {
    puVar6 = puVar2;
    puVar2 = (undefined4 *)*puVar6;
  } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
  uVar4 = (uint)*(byte *)((int)puVar6 + 5);
  if (((uint)*(byte *)(puVar6 + 1) == (uint)*(byte *)((int)puVar6 + 5)) &&
     (uVar4 = (uint)*(byte *)(puVar6 + 1), *(char *)((int)puVar6 + 6) != '\0')) {
    puVar2 = (undefined4 *)FUN_0cbb5f3c(0x198);
    func_0x0cbbb510(puVar2,0,0x198);
    *puVar6 = puVar2;
    uVar5 = 1;
    uVar4 = 0;
  }
  else {
    uVar5 = (undefined1)((uVar4 + 1) % 0x14);
    puVar2 = puVar6;
  }
  *(undefined1 *)((int)puVar2 + 6) = 1;
  puVar2[uVar4 * 5 + 4] = param_2;
  puVar2[uVar4 * 5 + 5] = UNRECOVERED_JUMPTABLE;
  puVar2[uVar4 * 5 + 2] = param_1;
  *(undefined1 *)(puVar2 + uVar4 * 5 + 6) = param_5;
  puVar2[uVar4 * 5 + 3] = param_4;
  *(undefined1 *)((int)puVar2 + 5) = uVar5;
  iVar3 = FUN_0cbb61a0();
  iVar8 = 0x2014f4ec;
  uVar4 = iVar3 + param_4 & 0xff;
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
  piVar1 = piRam2014f4e4;
  if (piRam2014f4e4 == (int *)0x0) {
    return 0;
  }
  if (piRam2014f4e4 == (int *)0x0) {
LAB_0ca46370:
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 0x16;
    return -1;
  }
  iVar7 = *piRam2014f4e4;
  if ((piRam2014f4e4[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014f4e4,iVar3,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar7) {
    if (iVar7 == 0x7fffffff) {
      iVar8 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014f4e4);
    iVar3 = *piRam2014f4e4;
    if (iVar3 == iVar7) {
      *piRam2014f4e4 = iVar7 + 1;
      iVar8 = 0;
    }
    if (iVar3 == iVar7 && iVar8 == 0) {
      return 0;
    }
  }
  iVar8 = FUN_0ca67ffc(piVar1);
  if (-1 < iVar8) {
    return iVar8;
  }
  iVar8 = -iVar8;
LAB_0ca46358:
  piVar1 = (int *)FUN_0ca40254();
  *piVar1 = iVar8;
  return -1;
}


