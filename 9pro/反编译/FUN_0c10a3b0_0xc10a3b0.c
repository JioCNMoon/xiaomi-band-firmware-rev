// FUN_0c10a3b0 @ 0xc10a3b0  (thumb)

undefined4 FUN_0c10a3b0(int param_1)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  
  piVar2 = (int *)FUN_0c0ffbb0();
  iVar11 = *piVar2;
  puVar10 = *(undefined4 **)(param_1 + 0xc);
  uVar3 = FUN_0c0f79c2(iVar11);
  bVar1 = *(byte *)(puVar10 + -2);
  uVar9 = bVar1 & 0xf;
  if ((bVar1 & 0xf) != 0) {
    if (bVar1 != 3) goto LAB_0c10a40a;
    uVar9 = puVar10[-4];
    uVar6 = puVar10[-3] + -1 + (uint)(uVar9 != 0);
    if (uVar6 != 0 || uVar6 < (0xffffffe < uVar9 - 1)) goto LAB_0c10a40a;
    while (uVar3 <= uVar9 - 1) {
      iVar4 = FUN_0c0f8828(iVar11,puVar10 + -4);
      if (*(char *)(iVar4 + 8) != ' ') {
        uVar9 = (iVar4 - *(int *)(iVar11 + 0x10) >> 3) * -0x55555555 + uVar3 + 1;
        break;
      }
      FUN_0c0fa220(param_1,0x2c64c15b);
LAB_0c10a40a:
      uVar9 = 0;
    }
  }
  do {
    if (uVar3 <= uVar9) {
      iVar4 = uVar9 - uVar3;
      goto LAB_0c10a42e;
    }
    iVar4 = uVar9 * 0x10;
    uVar9 = uVar9 + 1;
  } while ((*(byte *)(*(int *)(iVar11 + 0xc) + iVar4 + 8) & 0xf) == 0);
  puVar10[-4] = uVar9;
  puVar10[-3] = 0;
  *(undefined1 *)(puVar10 + -2) = 3;
  puVar7 = (undefined4 *)(*(int *)(iVar11 + 0xc) + iVar4);
  uVar5 = puVar7[1];
  *puVar10 = *puVar7;
  puVar10[1] = uVar5;
  uVar8 = *(undefined1 *)(puVar7 + 2);
LAB_0c10a46a:
  *(undefined1 *)(puVar10 + 2) = uVar8;
  uVar5 = 1;
  iVar11 = *(int *)(param_1 + 0xc) + 0x10;
LAB_0c10a438:
  *(int *)(param_1 + 0xc) = iVar11;
  return uVar5;
LAB_0c10a42e:
  if (1 << *(sbyte *)(iVar11 + 7) <= iVar4) goto code_r0x0c10a432;
  puVar7 = (undefined4 *)(iVar4 * 0x18 + *(int *)(iVar11 + 0x10));
  if ((*(byte *)(puVar7 + 2) & 0xf) != 0) {
    uVar5 = puVar7[5];
    puVar10[-4] = puVar7[4];
    puVar10[-3] = uVar5;
    *(undefined1 *)(puVar10 + -2) = *(undefined1 *)((int)puVar7 + 9);
    uVar5 = puVar7[1];
    *puVar10 = *puVar7;
    puVar10[1] = uVar5;
    uVar8 = *(undefined1 *)(puVar7 + 2);
    goto LAB_0c10a46a;
  }
  iVar4 = iVar4 + 1;
  goto LAB_0c10a42e;
code_r0x0c10a432:
  uVar5 = 0;
  iVar11 = *(int *)(param_1 + 0xc) + -0x10;
  goto LAB_0c10a438;
}


