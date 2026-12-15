// FUN_0cb98db4 @ 0xcb98db4  (thumb)

int FUN_0cb98db4(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                byte param_5)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  int iVar10;
  undefined4 in_lr;
  
  puVar6 = (undefined4 *)FUN_0cbb5f3c(0x20);
  *puVar6 = param_1;
  *(undefined4 *)((int)puVar6 + 9) = 0;
  *(undefined4 *)((int)puVar6 + 0x19) = 0;
  *(undefined2 *)(puVar6 + 1) = param_3;
  puVar6[7] = 0;
  *(undefined2 *)((int)puVar6 + 6) = param_4;
  *(byte *)(puVar6 + 2) = param_5 | 0x80;
  *(undefined4 *)((int)puVar6 + 0xd) = 0;
  *(undefined2 *)(puVar6 + 7) = param_2;
  *(undefined4 *)((int)puVar6 + 0x11) = 0;
  *(undefined4 *)((int)puVar6 + 0x15) = 0;
  uVar1 = uRam2014fa64;
  if (piRam2014f4e4 == (int *)0x0) {
    FUN_0cb5f1e4(0x2cd1d438,uRam2014fa64,1);
    iVar10 = FUN_0cb94728(0,0xdd,puVar6);
    return iVar10;
  }
  FUN_0cbb5f88(piRam2014f4e4);
  puVar5 = puRam2014f4d4;
  do {
    puVar8 = puVar5;
    puVar5 = (undefined4 *)*puVar8;
  } while ((undefined4 *)*puVar8 != (undefined4 *)0x0);
  uVar4 = (uint)*(byte *)((int)puVar8 + 5);
  if (((uint)*(byte *)(puVar8 + 1) == (uint)*(byte *)((int)puVar8 + 5)) &&
     (uVar4 = (uint)*(byte *)(puVar8 + 1), *(char *)((int)puVar8 + 6) != '\0')) {
    puVar5 = (undefined4 *)FUN_0cbb5f3c(0x198);
    func_0x0cbbb510(puVar5,0,0x198);
    *puVar8 = puVar5;
    uVar7 = 1;
    uVar4 = 0;
  }
  else {
    uVar7 = (undefined1)((uVar4 + 1) % 0x14);
    puVar5 = puVar8;
  }
  *(undefined1 *)((int)puVar5 + 6) = 1;
  puVar5[uVar4 * 5 + 4] = 0xcb94729;
  puVar5[uVar4 * 5 + 5] = 0xcb94729;
  puVar5[uVar4 * 5 + 2] = uVar1;
  *(undefined1 *)(puVar5 + uVar4 * 5 + 6) = 1;
  puVar5[uVar4 * 5 + 3] = puVar6;
  *(undefined1 *)((int)puVar5 + 5) = uVar7;
  iVar3 = FUN_0cbb61a0();
  iVar10 = 0x2014f4ec;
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
  iVar9 = *piRam2014f4e4;
  if ((piRam2014f4e4[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014f4e4,iVar3,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar9) {
    if (iVar9 == 0x7fffffff) {
      iVar10 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014f4e4);
    iVar3 = *piRam2014f4e4;
    if (iVar3 == iVar9) {
      *piRam2014f4e4 = iVar9 + 1;
      iVar10 = 0;
    }
    if (iVar3 == iVar9 && iVar10 == 0) {
      return 0;
    }
  }
  iVar10 = FUN_0ca67ffc(piVar2);
  if (-1 < iVar10) {
    return iVar10;
  }
  iVar10 = -iVar10;
LAB_0ca46358:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar10;
  return -1;
}


