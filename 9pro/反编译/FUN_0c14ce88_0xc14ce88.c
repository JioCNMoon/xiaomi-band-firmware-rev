// FUN_0c14ce88 @ 0xc14ce88  (thumb)

int FUN_0c14ce88(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  uint uVar10;
  
  if (param_3 == param_4 >> 6) {
    iVar1 = FUN_0c14be04();
    if (iRam200bdc38 <= iVar1) {
      return iVar1;
    }
    *unaff_r5 = *unaff_r5 + -1;
    return iVar1;
  }
  *(uint *)(unaff_r7 + 4) = *(uint *)(param_2 + 4) & 0x7fffffff;
  uVar2 = FUN_0c14ae1e();
  uVar2 = uVar2 & 0x3fffffff;
  uVar10 = *(int *)(unaff_r4 + 0x24) - 1U & uVar2;
  uVar7 = *(uint *)(unaff_r7 + 4);
  iVar1 = *(int *)(*(int *)(unaff_r4 + 0x34) + uVar10 * 4);
  while (iVar1 != 0) {
    piVar3 = *(int **)(*(int *)(unaff_r4 + 0x38) + iVar1 * 4);
    if ((((piVar3[2] & 0x3fffffffU) == uVar2) && (unaff_r8 == *(byte *)((int)piVar3 + 0xb) >> 6)) &&
       (uVar7 == (piVar3[1] & 0x7fffffffU))) {
      *(uint *)(unaff_r7 + 4) = uVar7;
      iVar4 = FUN_0c14cde6(piVar3);
      uVar7 = *(uint *)(unaff_r7 + 4);
      if (iVar4 == 0) {
        if (iRam200bdc38 <= iVar1) {
          *piVar3 = *piVar3 + 1;
        }
        goto LAB_0c14cf38;
      }
    }
    iVar1 = piVar3[3];
  }
  if (*(int *)(unaff_r4 + 0x3c) == 0) {
    iVar1 = *(int *)(unaff_r4 + 0x2c) * 3;
    if (iVar1 < 0x1a6) {
      uVar7 = 0xd3;
    }
    else {
      uVar7 = iVar1 >> 1;
    }
    puVar5 = (undefined4 *)FUN_0c14aa06();
    if (puVar5 != (undefined4 *)0x0) {
      uVar9 = *(uint *)(unaff_r4 + 0x2c);
      if (uVar9 == 0) {
        puVar6 = (undefined4 *)FUN_0c14ad62();
        if (puVar6 == (undefined4 *)0x0) {
          FUN_0c14ad54();
          goto LAB_0c14cf90;
        }
        uVar9 = 1;
        *puVar6 = 1;
        *(byte *)((int)puVar6 + 0xb) = *(byte *)((int)puVar6 + 0xb) | 0xc0;
        *puVar5 = puVar6;
        *(int *)(unaff_r4 + 0x28) = *(int *)(unaff_r4 + 0x28) + 1;
      }
      *(undefined4 **)(unaff_r4 + 0x38) = puVar5;
      *(uint *)(unaff_r4 + 0x3c) = uVar9;
      *(uint *)(unaff_r4 + 0x2c) = uVar7;
      while (uVar9 < uVar7) {
        uVar8 = uVar9 + 1;
        if (uVar7 - 1 == uVar9) {
          uVar8 = 0;
        }
        *(uint *)(*(int *)(unaff_r4 + 0x38) + uVar9 * 4) = uVar8 << 1 | 1;
        uVar9 = uVar9 + 1;
      }
      goto LAB_0c14ced8;
    }
LAB_0c14cf90:
    if (unaff_r5 != (int *)0x0) goto LAB_0c14d04c;
LAB_0c14ceec:
    iVar1 = 0;
  }
  else {
LAB_0c14ced8:
    if (unaff_r5 == (int *)0x0) {
      piVar3 = (int *)FUN_0c14ad1c();
      if (piVar3 == (int *)0x0) goto LAB_0c14ceec;
      *piVar3 = 1;
      piVar3[1] = -0x80000000;
    }
    else if ((*(byte *)((int)unaff_r5 + 0xb) & 0xc0) == 0) {
      *(byte *)((int)unaff_r5 + 0xb) =
           *(byte *)((int)unaff_r5 + 0xb) & 0x3f | (byte)((unaff_r8 & 3) << 6);
      piVar3 = unaff_r5;
    }
    else {
      piVar3 = (int *)FUN_0c14ad1c();
      if (piVar3 == (int *)0x0) {
LAB_0c14d04c:
        iVar1 = 0;
LAB_0c14cf38:
        FUN_0c14bec8();
        return iVar1;
      }
      *piVar3 = 1;
      *(byte *)((int)piVar3 + 7) =
           *(byte *)((int)piVar3 + 7) & 0x7f | *(byte *)((int)unaff_r5 + 7) & 0x80;
      piVar3[1] = piVar3[1] & 0x80000000U | unaff_r5[1] & 0x7fffffffU;
      uVar7 = (uint)(*(byte *)((int)unaff_r5 + 7) >> 7);
      func_0x0c4349f0(piVar3 + 4,unaff_r5 + 4,(((unaff_r5[1] & 0x7fffffffU) << uVar7) + 1) - uVar7);
      FUN_0c14bec8();
    }
    iVar1 = *(int *)(unaff_r4 + 0x3c);
    *(uint *)(unaff_r4 + 0x3c) = *(uint *)(*(int *)(unaff_r4 + 0x38) + iVar1 * 4) >> 1;
    *(int **)(*(int *)(unaff_r4 + 0x38) + iVar1 * 4) = piVar3;
    piVar3[3] = iVar1;
    piVar3[2] = uVar2 | unaff_r8 << 0x1e;
    *(int *)(unaff_r4 + 0x28) = *(int *)(unaff_r4 + 0x28) + 1;
    if (unaff_r8 != 3) {
      piVar3[3] = *(int *)(*(int *)(unaff_r4 + 0x34) + uVar10 * 4);
      *(int *)(*(int *)(unaff_r4 + 0x34) + uVar10 * 4) = iVar1;
      if (*(int *)(unaff_r4 + 0x30) <= *(int *)(unaff_r4 + 0x28)) {
        FUN_0c14bd84();
      }
    }
  }
  return iVar1;
}


