// FUN_0c211018 @ 0xc211018  (thumb)

undefined4 * FUN_0c211018(int param_1,undefined4 *param_2,uint param_3)

{
  undefined2 uVar1;
  undefined1 uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  byte bVar7;
  ushort uVar8;
  int extraout_r1;
  byte *pbVar9;
  int *piVar10;
  char cVar11;
  int iVar12;
  undefined4 *puVar13;
  uint unaff_r8;
  
  uVar2 = uRam2cbe17ae;
  uVar1 = uRam2cbe17ac;
  if ((int)param_3 < 0) {
    FUN_0ca46938(param_2,0x40,0x2cca9584,param_3 & 0x7fffffff);
    return param_2;
  }
  if (*(uint *)(param_1 + 0x2c) <= param_3) {
    FUN_0ca3dfe4(0x2cbe1774,0xc48,0);
    goto LAB_0c2110fe;
  }
  if (param_3 == 0) {
    *param_2 = uRam2cbe17a8;
    *(undefined2 *)(param_2 + 1) = uVar1;
    *(undefined1 *)((int)param_2 + 6) = uVar2;
    return param_2;
  }
  unaff_r8 = *(uint *)(*(int *)(param_1 + 0x38) + param_3 * 4);
  if ((unaff_r8 & 1) != 0) {
    FUN_0ca3dfe4(0x2cbe1774,0xc52,0);
    piVar10 = *(int **)(((undefined4 *)((int)param_2 >> 0x1e))[0xe] + extraout_r1 * 4);
    *piVar10 = *piVar10 + 1;
    return (undefined4 *)((int)param_2 >> 0x1e);
  }
  puVar13 = param_2;
  if (unaff_r8 != 0) {
    cVar11 = *(char *)(unaff_r8 + 7);
    uVar3 = *(uint *)(unaff_r8 + 4) & 0x7fffffff;
    if (cVar11 < '\0') {
      if (uVar3 == 0) goto LAB_0c2110bc;
    }
    else {
      if (uVar3 == 0) {
LAB_0c2110fe:
        return (undefined4 *)(unaff_r8 + 0x10);
      }
      pbVar9 = (byte *)(unaff_r8 + 0xf);
      pbVar4 = pbVar9 + uVar3;
      bVar7 = 0;
      do {
        pbVar9 = pbVar9 + 1;
        bVar7 = bVar7 | *pbVar9;
      } while (pbVar9 != pbVar4);
      if (bVar7 < 0x80) goto LAB_0c2110fe;
    }
    iVar12 = 0;
    while( true ) {
      if (cVar11 < '\0') {
        uVar8 = *(ushort *)(unaff_r8 + 0x10 + iVar12 * 2);
      }
      else {
        uVar8 = (ushort)*(byte *)(unaff_r8 + 0x10 + iVar12);
      }
      if (0x39 < (int)puVar13 - (int)param_2) break;
      if (uVar8 < 0x80) {
        puVar6 = (undefined4 *)((int)puVar13 + 1);
        *(char *)puVar13 = (char)uVar8;
        puVar13 = puVar6;
        if ((int)(*(uint *)(unaff_r8 + 4) & 0x7fffffff) <= iVar12 + 1) break;
      }
      else {
        iVar5 = FUN_0c276f84();
        puVar6 = (undefined4 *)(iVar5 + (int)puVar13);
        puVar13 = puVar6;
        if ((int)(*(uint *)(unaff_r8 + 4) & 0x7fffffff) <= iVar12 + 1) break;
      }
      iVar12 = iVar12 + 1;
      cVar11 = *(char *)(unaff_r8 + 7);
      puVar13 = puVar6;
    }
  }
LAB_0c2110bc:
  *(undefined1 *)puVar13 = 0;
  return param_2;
}


