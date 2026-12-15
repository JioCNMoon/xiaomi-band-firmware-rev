// FUN_0cbb13f0 @ 0xcbb13f0  (thumb)

int FUN_0cbb13f0(uint param_1,byte param_2,byte param_3,undefined4 param_4,ushort param_5,
                int param_6)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  undefined4 *puVar9;
  int iVar10;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 uVar11;
  undefined4 unaff_r4;
  byte *pbVar12;
  uint uVar13;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  uVar13 = (uint)param_5;
  if ((param_1 & 0xff00) < 0x300) {
    puVar5 = (uint *)FUN_0cbb5f3c(0x10);
    *puVar5 = param_1;
    uVar6 = FUN_0cb5ffa4(uVar13 + 1 & 0xffff,0xc);
    puVar5[2] = uVar6;
    *(undefined1 *)(uVar6 + 8) = 1;
    *(byte *)(puVar5[2] + (uint)*(ushort *)(puVar5[2] + 2) + 4) = param_2 & 0xf | 0xa0;
    func_0x0cbbb388(puVar5[2] + (uint)*(ushort *)(puVar5[2] + 2) + 5,param_4,uVar13);
    UNRECOVERED_JUMPTABLE = (code *)0xcbb06f9;
    if (param_6 == 0) {
      uVar11 = 7;
    }
    else {
      uVar11 = 0x19;
    }
  }
  else {
    if ((param_1 & 0xff00) == 0x400) {
      if (param_6 == 0) {
        uVar6 = FUN_0cbb5f3c(uVar13 + 0x10);
        func_0x0cbbb510(uVar6,0,uVar13 + 0x10);
        *(undefined1 *)(uVar6 + 10) = 0x14;
        *(undefined1 *)(uVar6 + 8) = 1;
        *(byte *)(uVar6 + 0xc) = param_2;
        func_0x0cbbb388(uVar6 + 0xd,param_4,uVar13);
        *(ushort *)(uVar6 + 6) = param_5;
        puVar5 = (uint *)FUN_0cbb5f3c(8);
        *puVar5 = param_1;
        puVar5[1] = uVar6;
        iVar7 = FUN_0cb609e4(uRam2014fb30,0xcbb0941,0xcbb0941,puVar5,7);
        return iVar7;
      }
      puVar5 = (uint *)FUN_0cbb5f3c(0xc);
      *(ushort *)((int)puVar5 + 6) = param_5;
      *puVar5 = param_1;
      *(byte *)(puVar5 + 1) = param_2;
      uVar6 = FUN_0cbb5f3c(uVar13);
      puVar5[2] = uVar6;
      func_0x0cbbb388(uVar6,param_4,uVar13);
      iVar7 = FUN_0cb609e4(uRam2014fb30,0xcbb08b9,0xcbb08b9,puVar5,0x19);
      return iVar7;
    }
    puVar5 = (uint *)FUN_0cbb5f3c(0xc);
    *puVar5 = param_1;
    pbVar12 = (byte *)puVar5[1];
    iVar7 = FUN_0cb98c4c(uVar13,0);
    *pbVar12 = param_2;
    pbVar12[1] = param_3;
    pbVar12[2] = 0;
    *(int *)(pbVar12 + 4) = iVar7;
    func_0x0cbbb388(iVar7 + 4,param_4,uVar13);
    UNRECOVERED_JUMPTABLE = (code *)0xcbb082d;
    uVar11 = 7;
  }
  uVar1 = uRam2014fb30;
  if (piRam2014f4e4 == (int *)0x0) {
    FUN_0cb5f1e4(0x2cd1d438,uRam2014fb30,uVar11);
                    /* WARNING: Could not recover jumptable at 0x0cb60ad2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar7 = (*UNRECOVERED_JUMPTABLE)(0,0xdd,puVar5);
    return iVar7;
  }
  FUN_0cbb5f88(piRam2014f4e4);
  puVar3 = puRam2014f4d4;
  do {
    puVar9 = puVar3;
    puVar3 = (undefined4 *)*puVar9;
  } while ((undefined4 *)*puVar9 != (undefined4 *)0x0);
  uVar13 = (uint)*(byte *)((int)puVar9 + 5);
  if (((uint)*(byte *)(puVar9 + 1) == (uint)*(byte *)((int)puVar9 + 5)) &&
     (uVar13 = (uint)*(byte *)(puVar9 + 1), *(char *)((int)puVar9 + 6) != '\0')) {
    puVar3 = (undefined4 *)FUN_0cbb5f3c(0x198);
    func_0x0cbbb510(puVar3,0,0x198);
    *puVar9 = puVar3;
    uVar8 = 1;
    uVar13 = 0;
  }
  else {
    uVar8 = (undefined1)((uVar13 + 1) % 0x14);
    puVar3 = puVar9;
  }
  *(undefined1 *)((int)puVar3 + 6) = 1;
  puVar3[uVar13 * 5 + 4] = UNRECOVERED_JUMPTABLE;
  puVar3[uVar13 * 5 + 5] = UNRECOVERED_JUMPTABLE;
  puVar3[uVar13 * 5 + 2] = uVar1;
  *(undefined1 *)(puVar3 + uVar13 * 5 + 6) = uVar11;
  puVar3[uVar13 * 5 + 3] = puVar5;
  *(undefined1 *)((int)puVar3 + 5) = uVar8;
  iVar4 = FUN_0cbb61a0();
  iVar7 = 0x2014f4ec;
  uVar13 = iVar4 + (int)puVar5 & 0xff;
  do {
    uVar13 = uVar13 - 1 & 0xff;
    uRam2014f4ec = (uRam2014f4ec % 0x298837f) * (uRam2014f4ec % 0x298837f);
  } while (uVar13 != 0);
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
  iVar10 = *piRam2014f4e4;
  if ((piRam2014f4e4[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014f4e4,iVar4,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar10) {
    if (iVar10 == 0x7fffffff) {
      iVar7 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014f4e4);
    iVar4 = *piRam2014f4e4;
    if (iVar4 == iVar10) {
      *piRam2014f4e4 = iVar10 + 1;
      iVar7 = 0;
    }
    if (iVar4 == iVar10 && iVar7 == 0) {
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


