// FUN_0c1b1cb0 @ 0xc1b1cb0  (thumb)

byte FUN_0c1b1cb0(undefined4 param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  
  uVar10 = *(uint *)(param_2 + 8);
  if ((*(char *)(param_2 + 5) < '\0') && ((uVar10 - 1 & uVar10) != 0)) {
    uVar10 = uVar10 | uVar10 >> 1;
    uVar10 = uVar10 | uVar10 >> 2;
    uVar10 = uVar10 | uVar10 >> 4;
    uVar10 = uVar10 | uVar10 >> 8;
    uVar10 = (uVar10 | uVar10 >> 0x10) + 1;
  }
  uVar4 = (uint)(byte)param_3[2];
  uVar7 = uVar4 & 0xf;
  if (((byte)param_3[2] & 0xf) != 0) {
    if (uVar4 == 3) {
      uVar7 = *param_3;
      uVar3 = uVar7 - 1;
      uVar5 = (param_3[1] - 1) + (uint)(uVar7 != 0);
      uVar4 = uVar5 - (0xffffffe >= uVar3);
      if ((uVar5 == 0 && (0xffffffe < uVar3) <= uVar5) && (uVar3 < uVar10)) goto LAB_0c1b1cf4;
    }
    iVar2 = FUN_0c1b1bbc(param_2,param_3,uVar4);
    if (*(char *)(iVar2 + 8) == ' ') {
      FUN_0c1a6134(param_1,0x2cbbd7b8);
      return 0;
    }
    uVar7 = (iVar2 - *(int *)(param_2 + 0x10) >> 3) * -0x55555555 + uVar10 + 1;
  }
LAB_0c1b1cf4:
  if (uVar7 < uVar10) {
    iVar2 = uVar7 << 4;
    do {
      uVar7 = uVar7 + 1;
      if ((*(byte *)(*(int *)(param_2 + 0xc) + 8 + iVar2) & 0xf) != 0) {
        *param_3 = uVar7;
        param_3[1] = 0;
        *(undefined1 *)(param_3 + 2) = 3;
        puVar8 = (uint *)(*(int *)(param_2 + 0xc) + iVar2);
        uVar10 = puVar8[1];
        param_3[4] = *puVar8;
        param_3[5] = uVar10;
        uVar6 = (undefined1)puVar8[2];
        goto LAB_0c1b1d2c;
      }
      iVar2 = iVar2 + 0x10;
    } while (uVar10 != uVar7);
  }
  iVar9 = uVar7 - uVar10;
  iVar2 = 1 << *(sbyte *)(param_2 + 7);
  if (iVar2 <= iVar9) {
    return 0;
  }
  puVar8 = (uint *)(*(int *)(param_2 + 0x10) + iVar9 * 0x18);
  while (puVar1 = puVar8 + 2, ((byte)*puVar1 & 0xf) == 0) {
    iVar9 = iVar9 + 1;
    puVar8 = puVar8 + 6;
    if (iVar2 <= iVar9) {
      return (byte)*puVar1 & 0xf;
    }
  }
  uVar10 = puVar8[5];
  *param_3 = puVar8[4];
  param_3[1] = uVar10;
  *(undefined1 *)(param_3 + 2) = *(undefined1 *)((int)puVar8 + 9);
  uVar10 = puVar8[1];
  param_3[4] = *puVar8;
  param_3[5] = uVar10;
  uVar6 = (undefined1)puVar8[2];
LAB_0c1b1d2c:
  *(undefined1 *)(param_3 + 6) = uVar6;
  return 1;
}


