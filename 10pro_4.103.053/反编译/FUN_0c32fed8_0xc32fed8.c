// FUN_0c32fed8 @ 0xc32fed8  (thumb)

undefined4
FUN_0c32fed8(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  
  iVar11 = param_1 + 4;
  puVar1 = (uint *)FUN_0c32e5d4(iVar11,0x20,param_3,param_4,param_4);
  if (puVar1 == (uint *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    *puVar1 = param_3;
    puVar1[1] = param_4;
    *(undefined2 *)((int)puVar1 + 0xf) = 0;
    puVar1[2] = param_5;
    puVar1[3] = param_6;
    *(undefined2 *)((int)puVar1 + 0x17) = 0;
    *(undefined1 *)((int)puVar1 + 0x19) = 0;
    *(undefined1 *)((int)puVar1 + 0x1a) = 0;
    *(undefined2 *)((int)puVar1 + 0x1b) = 0;
    *(undefined1 *)((int)puVar1 + 0x11) = 0;
    *(undefined1 *)((int)puVar1 + 0x12) = 0;
    *(undefined2 *)((int)puVar1 + 0x13) = 0;
    *(undefined1 *)((int)puVar1 + 0x15) = 0;
    *(undefined1 *)((int)puVar1 + 0x16) = 0;
    *(undefined1 *)((int)puVar1 + 0x1d) = 0;
    *(undefined1 *)((int)puVar1 + 0x1e) = 0;
    *(undefined1 *)((int)puVar1 + 0x1f) = 0;
    param_3 = *(int *)(param_1 + 0x5c) - 1U & param_3;
    puVar1[6] = *(uint *)(*(int *)(param_1 + 0x54) + param_3 * 4);
    iVar2 = *(int *)(*(int *)(param_1 + 0x54) + param_3 * 4);
    piVar8 = (int *)(*(int *)(param_1 + 0x54) + param_3 * 4);
    if (iVar2 != 0) {
      *(uint **)(iVar2 + 0x1c) = puVar1;
      piVar8 = (int *)(*(int *)(param_1 + 0x54) + param_3 * 4);
    }
    *piVar8 = (int)puVar1;
    if (*(int *)(param_1 + 100) == 0) {
      *(uint **)(param_1 + 0x60) = puVar1;
      *(uint **)(param_1 + 100) = puVar1;
    }
    else {
      uVar9 = *(uint *)(param_1 + 0x60);
      if (uVar9 != 0) {
        puVar1[4] = uVar9;
        *(uint **)(uVar9 + 0x14) = puVar1;
      }
      *(uint **)(param_1 + 0x60) = puVar1;
    }
    iVar2 = *(int *)(param_1 + 0x5c);
    uVar9 = *(int *)(param_1 + 0x58) + 1;
    *(uint *)(param_1 + 0x58) = uVar9;
    if (((uint)(iVar2 * 3) <= uVar9) && (uVar9 < 100000)) {
      iVar12 = iVar2 * 8;
      puVar4 = (undefined1 *)FUN_0c32e510(iVar11,iVar12);
      if (puVar4 != (undefined1 *)0x0) {
        puVar10 = puVar4 + iVar12;
        if ((((puVar4 < puVar10) && (*puVar4 = 0, puVar4 + 1 < puVar10)) &&
            (puVar4[1] = 0, puVar4 + 2 < puVar10)) && (puVar4[2] = 0, puVar4 + 3 < puVar10)) {
          puVar5 = puVar4 + iVar12 + -4;
          puVar10 = puVar4;
          do {
            puVar10[3] = 0;
            if (((puVar5 == puVar10) || (puVar10[4] = 0, puVar10 == puVar5)) ||
               (puVar10[5] = 0, puVar5 == puVar10)) break;
            puVar10[6] = 0;
            puVar10 = puVar10 + 4;
          } while (puVar10 != puVar4 + iVar12);
        }
        puVar1 = *(uint **)(param_1 + 0x60);
        if (*(int *)(param_1 + 0x58) != 0) {
          uVar9 = 0;
          do {
            while( true ) {
              puVar1[6] = 0;
              puVar1[7] = 0;
              uVar7 = iVar2 * 2 - 1U & *puVar1;
              uVar6 = *(uint *)(puVar4 + uVar7 * 4);
              puVar1[6] = uVar6;
              if (uVar6 == 0) break;
              *(uint **)(uVar6 + 0x1c) = puVar1;
              *(uint **)(puVar4 + uVar7 * 4) = puVar1;
              uVar9 = uVar9 + 1;
              puVar1 = (uint *)puVar1[4];
              if (*(uint *)(param_1 + 0x58) <= uVar9) goto LAB_0c33000e;
            }
            *(uint **)(puVar4 + uVar7 * 4) = puVar1;
            uVar9 = uVar9 + 1;
            puVar1 = (uint *)puVar1[4];
          } while (uVar9 < *(uint *)(param_1 + 0x58));
        }
LAB_0c33000e:
        FUN_0c32fbc0(iVar11,*(undefined4 *)(param_1 + 0x54));
        *(undefined1 **)(param_1 + 0x54) = puVar4;
        *(int *)(param_1 + 0x5c) = iVar2 * 2;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


