// FUN_0c8b8450 @ 0xc8b8450  (thumb)

undefined4 FUN_0c8b8450(int param_1,uint param_2,int param_3,int param_4,uint param_5,int param_6)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  
  if (param_3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc8dc0,0x2cc66bd0,0x2cdfc958);
    return 0xffffffff;
  }
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc8dd8,0x2cc66bd0,0x2cdfc958);
    return 0xffffffff;
  }
  piVar2 = (int *)ps_record_2(0x20,1);
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccc8df4,0x2cc66bd0,0x2cdfc958);
    return 0xffffffff;
  }
  piVar2[3] = param_3;
  *(ushort *)(piVar2 + 2) = (ushort)param_2;
  piVar2[4] = param_4;
  piVar2[5] = param_5;
  piVar2[6] = param_6;
  if (param_2 >> 0xc != 1) goto LAB_0c8b8498;
  uVar7 = (param_2 << 0x14) >> 0x1c;
  uVar6 = param_5 & 0xffff;
  if (uVar7 == 1) {
    if ((param_2 & 0xf8) != 0x20) goto LAB_0c8b8532;
    *(undefined1 *)(param_1 + 0x20) = 1;
    if (uVar6 == 0) {
      uVar6 = 100;
      piVar2[5] = 100;
    }
    else if (uVar6 == 0) {
      uVar6 = 1000;
    }
  }
  else {
    if (uVar7 != 4) goto LAB_0c8b8498;
LAB_0c8b8532:
    if ((param_2 & 0xf8) != 0x18) goto LAB_0c8b8498;
    *(undefined1 *)(param_1 + 0x20) = 1;
    if (uVar6 == 0) {
      param_5 = 1000;
      uVar6 = 1000;
    }
    else {
      uVar6 = param_5 & 0xffff;
    }
    cVar1 = *(char *)(param_1 + 0x21);
    piVar2[5] = param_5;
    if (cVar1 == '\0') {
      uVar7 = uVar6;
      if (999 < uVar6) {
        uVar7 = 0;
      }
      uVar4 = (undefined1)uVar7;
      if (999 >= uVar6) {
        uVar4 = 1;
      }
      *(undefined1 *)(param_1 + 0x21) = uVar4;
    }
  }
  if (uVar6 <= *(uint *)(param_1 + 0x1c)) {
    *(uint *)(param_1 + 0x1c) = uVar6;
  }
LAB_0c8b8498:
  param_1 = param_1 + (param_2 >> 0xc) * 8;
  piVar8 = *(int **)(param_1 + 0x24);
  piVar10 = (int *)(param_1 + 0x24);
  if (piVar8 != piVar10) {
    do {
      if ((uint)*(ushort *)(piVar8 + 6) == (param_2 & 0xfffffff8)) {
        iVar5 = piVar8[3];
        *piVar2 = (int)(piVar8 + 2);
        piVar2[1] = iVar5;
        *(int **)piVar8[3] = piVar2;
        piVar8[3] = (int)piVar2;
        return 0;
      }
      piVar8 = (int *)*piVar8;
    } while (piVar8 != piVar10);
  }
  puVar3 = (undefined4 *)FUN_0ca57fd4(0x28);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccc8e18,0x2cc66bd0,0x2cdfc958);
    FUN_0ca57f88(piVar2);
    return 0xffffffff;
  }
  puVar3[4] = puVar3 + 4;
  puVar3[5] = puVar3 + 4;
  *puVar3 = piVar10;
  puVar9 = puVar3 + 2;
  puVar3[2] = puVar9;
  puVar3[3] = puVar9;
  *(undefined1 *)((int)puVar3 + 0x26) = 1;
  piVar8 = *(int **)(param_1 + 0x28);
  puVar3[1] = piVar8;
  *(ushort *)(puVar3 + 6) = (ushort)param_2 & 0xfff8;
  puVar3[8] = 0xff7fffff;
  *(undefined1 *)(puVar3 + 9) = 0;
  *piVar8 = (int)puVar3;
  piVar8 = (int *)puVar3[3];
  *(undefined4 **)(param_1 + 0x28) = puVar3;
  *piVar2 = (int)puVar9;
  piVar2[1] = (int)piVar8;
  *piVar8 = (int)piVar2;
  puVar3[3] = piVar2;
  return 0;
}


