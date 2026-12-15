// FUN_0cb994a8 @ 0xcb994a8  (thumb)

int FUN_0cb994a8(int param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  int iVar9;
  undefined4 in_lr;
  
  piVar5 = (int *)FUN_0cbb5f3c(0x14);
  *piVar5 = param_1;
  piVar5[1] = param_2 + param_1;
  *(undefined2 *)((int)piVar5 + 0x11) = 0;
  *(undefined1 *)((int)piVar5 + 0x13) = 0;
  piVar5[2] = param_4;
  piVar5[3] = param_3;
  *(undefined1 *)(piVar5 + 4) = param_5;
  uVar1 = uRam2014fa64;
  if (piRam2014f4e4 == (int *)0x0) {
    FUN_0cb5f1e4(0x2cd1d438,uRam2014fa64,1);
    iVar9 = FUN_0cb9620c(0,0xdd,piVar5);
    return iVar9;
  }
  FUN_0cbb5f88(piRam2014f4e4);
  puVar2 = puRam2014f4d4;
  do {
    puVar7 = puVar2;
    puVar2 = (undefined4 *)*puVar7;
  } while ((undefined4 *)*puVar7 != (undefined4 *)0x0);
  uVar4 = (uint)*(byte *)((int)puVar7 + 5);
  if (((uint)*(byte *)(puVar7 + 1) == (uint)*(byte *)((int)puVar7 + 5)) &&
     (uVar4 = (uint)*(byte *)(puVar7 + 1), *(char *)((int)puVar7 + 6) != '\0')) {
    puVar2 = (undefined4 *)FUN_0cbb5f3c(0x198);
    func_0x0cbbb510(puVar2,0,0x198);
    *puVar7 = puVar2;
    uVar6 = 1;
    uVar4 = 0;
  }
  else {
    uVar6 = (undefined1)((uVar4 + 1) % 0x14);
    puVar2 = puVar7;
  }
  *(undefined1 *)((int)puVar2 + 6) = 1;
  puVar2[uVar4 * 5 + 4] = 0xcb9620d;
  puVar2[uVar4 * 5 + 5] = 0xcb9620d;
  puVar2[uVar4 * 5 + 2] = uVar1;
  *(undefined1 *)(puVar2 + uVar4 * 5 + 6) = 1;
  puVar2[uVar4 * 5 + 3] = piVar5;
  *(undefined1 *)((int)puVar2 + 5) = uVar6;
  iVar3 = FUN_0cbb61a0();
  iVar9 = 0x2014f4ec;
  uVar4 = iVar3 + (int)piVar5 & 0xff;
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
  piVar5 = piRam2014f4e4;
  if (piRam2014f4e4 == (int *)0x0) {
    return 0;
  }
  if (piRam2014f4e4 == (int *)0x0) {
LAB_0ca46370:
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 0x16;
    return -1;
  }
  iVar8 = *piRam2014f4e4;
  if ((piRam2014f4e4[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014f4e4,iVar3,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar8) {
    if (iVar8 == 0x7fffffff) {
      iVar9 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014f4e4);
    iVar3 = *piRam2014f4e4;
    if (iVar3 == iVar8) {
      *piRam2014f4e4 = iVar8 + 1;
      iVar9 = 0;
    }
    if (iVar3 == iVar8 && iVar9 == 0) {
      return 0;
    }
  }
  iVar9 = FUN_0ca67ffc(piVar5);
  if (-1 < iVar9) {
    return iVar9;
  }
  iVar9 = -iVar9;
LAB_0ca46358:
  piVar5 = (int *)FUN_0ca40254();
  *piVar5 = iVar9;
  return -1;
}


