// FUN_0c1e1500 @ 0xc1e1500  (thumb)

undefined4 * FUN_0c1e1500(int param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  
  puVar9 = *(undefined4 **)(param_1 + 0x10);
  puVar1 = puVar9;
  if (puVar9[0x33] + (puVar9[0x34] + 1) * -2 < 0 != SBORROW4(puVar9[0x33],(puVar9[0x34] + 1) * 2)) {
    uVar5 = puVar9[0x32] + 1;
    iVar8 = 4 << (uVar5 & 0xff);
    iVar7 = (*(code *)*puVar9)(puVar9 + 4,iVar8);
    if (iVar7 != 0) {
      iVar7 = func_0x0c4c8980(iVar7,0,iVar8);
      iVar8 = puVar9[0x33];
      if (iVar8 < 1) {
        iVar4 = puVar9[0x35];
      }
      else {
        iVar10 = 0;
        iVar4 = puVar9[0x35];
        do {
          iVar2 = *(int *)(iVar4 + iVar10 * 4);
          if (iVar2 != 0) {
            do {
              iVar8 = *(int *)(iVar2 + 0x28);
              uVar6 = *(uint *)(iVar2 + 0x14) >> (0x20 - uVar5 & 0xff);
              *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar7 + uVar6 * 4);
              *(int *)(iVar7 + uVar6 * 4) = iVar2;
              iVar2 = iVar8;
            } while (iVar8 != 0);
            iVar8 = puVar9[0x33];
            iVar4 = puVar9[0x35];
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar8);
      }
      (*(code *)puVar9[1])(puVar9 + 4,iVar4);
      puVar9[0x32] = uVar5;
      puVar9[0x33] = 1 << (uVar5 & 0xff);
      puVar9[0x35] = iVar7;
    }
    puVar1 = *(undefined4 **)(param_1 + 0x10);
  }
  puVar1 = (undefined4 *)(*(code *)*puVar1)(puVar1 + 4,param_3 * 8 + 0x40);
  if (puVar1 == (undefined4 *)0x0) {
    iVar7 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar7 + 0x88) == '\0') {
      *(undefined1 *)(iVar7 + 0x88) = 1;
      FUN_0c1cfd50(param_1,0x2cb4f760);
      *(undefined1 *)(iVar7 + 0x88) = 0;
      if (*(code **)(iVar7 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar7 + 0xdc))(param_1);
      }
    }
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar1[4] = 1;
    *(undefined1 *)(puVar1 + 5) = 2;
    iVar7 = puVar9[0x14];
    *(undefined4 **)(iVar7 + 4) = puVar1 + 6;
    puVar3 = puVar1 + 4;
    puVar1[6] = iVar7;
    puVar1[7] = puVar9 + 0x14;
    puVar9[0x14] = puVar1 + 6;
    if (param_2 != (int *)0x0) {
      *param_2 = *param_2 + 1;
    }
    puVar1[10] = 3;
    puVar1[0xb] = param_3;
    uVar5 = (int)param_2 * -0x61c8ffff + 0x9e370001;
    puVar1[0xf] = param_2;
    puVar1[9] = uVar5;
    *(undefined2 *)(puVar1 + 8) = 1;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    iVar7 = *(int *)(param_1 + 0x10);
    uVar5 = uVar5 >> (0x20U - *(int *)(iVar7 + 200) & 0xff);
    puVar1[0xe] = *(undefined4 *)(*(int *)(iVar7 + 0xd4) + uVar5 * 4);
    *(undefined4 **)(*(int *)(iVar7 + 0xd4) + uVar5 * 4) = puVar3;
    *(int *)(iVar7 + 0xd0) = *(int *)(iVar7 + 0xd0) + 1;
  }
  return puVar3;
}


