// FUN_0c22fb58 @ 0xc22fb58  (thumb)

undefined8
FUN_0c22fb58(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 *param_6)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined8 uVar11;
  
  if (param_4 != 3) {
    uVar11 = FUN_0c226198(param_1,4,0x2cbe22f4);
    return uVar11;
  }
  if (param_5 == 0) {
LAB_0c22fb9e:
    puVar7 = *(undefined4 **)(param_1 + 0x10);
    piVar8 = (int *)puVar7[0xf];
    if (piVar8 == (int *)0x0) {
LAB_0c22fc00:
      if (puVar7[0xb] * 3 < 0x1a6) {
        uVar6 = 0xd3;
        iVar4 = 0x34c;
      }
      else {
        uVar6 = puVar7[0xb] * 3 >> 1;
        iVar4 = uVar6 << 2;
      }
      puVar9 = puVar7 + 4;
      puVar1 = (undefined4 *)(*(code *)puVar7[2])(puVar9,puVar7[0xe],iVar4);
      if (puVar1 != (undefined4 *)0x0) {
        uVar10 = puVar7[0xb];
        if (uVar10 == 0) {
          puVar3 = (undefined4 *)(*(code *)*puVar7)(puVar9,0x10);
          if (puVar3 == (undefined4 *)0x0) {
            (*(code *)puVar7[1])(puVar9,puVar1);
            goto LAB_0c22fc8e;
          }
          uVar10 = 1;
          puVar3[2] = 0;
          puVar3[1] = 0;
          puVar3[3] = 0;
          *puVar3 = 1;
          *(byte *)((int)puVar3 + 0xb) = *(byte *)((int)puVar3 + 0xb) | 0xc0;
          *puVar1 = puVar3;
          puVar7[0xe] = puVar1;
          puVar7[0xf] = 1;
          puVar7[0xb] = uVar6;
          puVar7[10] = puVar7[10] + 1;
        }
        else {
          puVar7[0xe] = puVar1;
          puVar7[0xf] = uVar10;
          puVar7[0xb] = uVar6;
          if (uVar6 <= uVar10) goto LAB_0c22fb8c;
        }
        uVar5 = (uVar10 + 1) * 2;
        while (uVar6 - 1 != uVar10) {
          puVar1[uVar10] = uVar5 | 1;
          uVar10 = uVar10 + 1;
          if (uVar6 <= uVar10) goto LAB_0c22fb8c;
          uVar5 = uVar5 + 2;
          puVar1 = (undefined4 *)puVar7[0xe];
        }
        puVar1[uVar6 - 1] = 1;
        goto LAB_0c22fb8c;
      }
LAB_0c22fc8e:
      if (piVar8 == (int *)0x0) goto LAB_0c22fc9a;
LAB_0c22fc90:
      iVar4 = *piVar8;
      *piVar8 = iVar4 + -1;
      if (iVar4 + -1 < 1) {
        if (*(byte *)((int)piVar8 + 0xb) < 0x40) {
          (*(code *)puVar7[1])(puVar9);
        }
        else {
          FUN_0c210220(puVar7,piVar8);
        }
      }
      goto LAB_0c22fc9a;
    }
LAB_0c22fba4:
    piVar2 = (int *)(*(code *)*puVar7)(puVar7 + 4,0x10);
    if (piVar2 == (int *)0x0) goto LAB_0c22fc9a;
    *piVar2 = 1;
    piVar2[1] = -0x80000000;
  }
  else {
    if (param_6[1] == 3) goto LAB_0c22fb9e;
    uVar11 = FUN_0c21a550(param_1,0,*param_6,param_6[1],0);
    piVar8 = (int *)uVar11;
    if ((int)((ulonglong)uVar11 >> 0x20) == 6) {
      return 0x600000000;
    }
    puVar7 = *(undefined4 **)(param_1 + 0x10);
    if (puVar7[0xf] == 0) goto LAB_0c22fc00;
LAB_0c22fb8c:
    if (piVar8 == (int *)0x0) goto LAB_0c22fba4;
    if (*(byte *)((int)piVar8 + 0xb) < 0x40) {
      *(byte *)((int)piVar8 + 0xb) = *(byte *)((int)piVar8 + 0xb) | 0xc0;
      piVar2 = piVar8;
    }
    else {
      uVar6 = (uint)(*(byte *)((int)piVar8 + 7) >> 7);
      puVar9 = puVar7 + 4;
      piVar2 = (int *)(*(code *)*puVar7)(puVar9,((piVar8[1] & 0x7fffffffU) << uVar6) +
                                                (0x11 - uVar6));
      if (piVar2 == (int *)0x0) goto LAB_0c22fc90;
      *piVar2 = 1;
      *(byte *)((int)piVar2 + 7) =
           *(byte *)((int)piVar2 + 7) & 0x7f | *(byte *)((int)piVar8 + 7) & 0x80;
      piVar2[1] = piVar2[1] & 0x80000000U | piVar8[1] & 0x7fffffffU;
      uVar6 = (uint)(*(byte *)((int)piVar8 + 7) >> 7);
      func_0x0c595e30(piVar2 + 4,piVar8 + 4,(((piVar8[1] & 0x7fffffffU) << uVar6) + 1) - uVar6);
      iVar4 = *piVar8;
      *piVar8 = iVar4 + -1;
      if (iVar4 + -1 < 1) {
        if (*(byte *)((int)piVar8 + 0xb) < 0x40) {
          (*(code *)puVar7[1])(puVar9);
        }
        else {
          FUN_0c210220(puVar7,piVar8);
        }
      }
    }
  }
  iVar4 = puVar7[0xf];
  puVar7[0xf] = *(uint *)(puVar7[0xe] + iVar4 * 4) >> 1;
  *(int **)(puVar7[0xe] + iVar4 * 4) = piVar2;
  piVar2[2] = -0x40000000;
  piVar2[3] = iVar4;
  puVar7[10] = puVar7[10] + 1;
  if (iVar4 != 0) {
    return CONCAT44(0xfffffff8,*(undefined4 *)(puVar7[0xe] + iVar4 * 4));
  }
LAB_0c22fc9a:
  iVar4 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar4 + 0x88) == '\0') {
    *(undefined1 *)(iVar4 + 0x88) = 1;
    FUN_0c22c384(param_1,0x2cbf6e20);
    *(undefined1 *)(iVar4 + 0x88) = 0;
    if (*(code **)(iVar4 + 0xdc) != (code *)0x0) {
      (**(code **)(iVar4 + 0xdc))(param_1);
    }
  }
  return 0x600000000;
}


