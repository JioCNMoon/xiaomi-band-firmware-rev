// FUN_0c8c5308 @ 0xc8c5308  (thumb)

undefined4 * FUN_0c8c5308(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  puVar1 = (undefined4 *)FUN_0c689664(0x38);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar8 = *(int *)(param_1 + 0x1c);
  iVar7 = *(int *)(param_1 + 0x20) - iVar8;
  *puVar1 = 0x2cdb38f4;
  puVar1[2] = *(undefined4 *)(param_1 + 8);
  puVar1[6] = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[4] = uVar2;
  puVar1[5] = uVar5;
  puVar1[9] = 0;
  if (iVar7 == 0) {
LAB_0c8c535a:
    iVar8 = *(int *)(param_1 + 0x28);
    iVar7 = *(int *)(param_1 + 0x2c) - iVar8;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    if (iVar7 == 0) {
      return puVar1;
    }
    if (-1 < iVar7) {
      iVar3 = FUN_0c689664(iVar7);
      puVar1[10] = iVar3;
      puVar1[0xb] = iVar3;
      puVar1[0xc] = iVar7 + iVar3;
      func_0x0ca01220(iVar3,iVar8,iVar7);
      puVar1[0xb] = iVar7 + iVar3;
      return puVar1;
    }
  }
  else if (-1 < iVar7) {
    iVar3 = FUN_0c689664(iVar7);
    puVar1[7] = iVar3;
    puVar1[8] = iVar3;
    puVar1[9] = iVar7 + iVar3;
    func_0x0ca01220(iVar3,iVar8,iVar7);
    puVar1[8] = iVar7 + iVar3;
    goto LAB_0c8c535a;
  }
  uVar9 = heapcheck();
  puVar6 = (undefined4 *)((ulonglong)uVar9 >> 0x20);
  iVar7 = (int)uVar9;
  puVar1 = (undefined4 *)(iVar7 + -0xf4);
  if (puVar6 == (undefined4 *)0x0) {
    return puVar1;
  }
  *puVar6 = 0x2cdb38f4;
  *(undefined8 *)(puVar6 + 4) = *(undefined8 *)(iVar7 + -0xe4);
  uVar2 = *(undefined4 *)(iVar7 + -0xdc);
  puVar6[2] = *(undefined4 *)(iVar7 + -0xec);
  puVar6[6] = uVar2;
  puVar6[9] = 0;
  iVar3 = *(int *)(iVar7 + -0xd8);
  iVar8 = *(int *)(iVar7 + -0xd4) - iVar3;
  puVar6[7] = 0;
  puVar6[8] = 0;
  if (iVar8 != 0) {
    if (iVar8 < 0) goto LAB_0c8c5416;
    iVar4 = FUN_0c689664(iVar8);
    puVar6[7] = iVar4;
    puVar6[8] = iVar4;
    puVar6[9] = iVar8 + iVar4;
    puVar1 = (undefined4 *)func_0x0ca01220(iVar4,iVar3,iVar8);
    puVar6[8] = iVar8 + iVar4;
  }
  puVar6[0xc] = 0;
  iVar8 = *(int *)(iVar7 + -0xcc);
  iVar7 = *(int *)(iVar7 + -200) - iVar8;
  puVar6[10] = 0;
  puVar6[0xb] = 0;
  if (iVar7 != 0) {
    if (iVar7 < 0) {
LAB_0c8c5416:
      iVar7 = heapcheck();
      iVar8 = *(int *)(iVar7 + -0xcc);
      if (iVar8 != 0) {
        *(int *)(iVar7 + -200) = iVar8;
        FUN_0c688864(iVar8,*(int *)(iVar7 + -0xc4) - iVar8);
      }
      puVar1 = *(undefined4 **)(iVar7 + -0xd8);
      if (puVar1 != (undefined4 *)0x0) {
        *(undefined4 **)(iVar7 + -0xd4) = puVar1;
        puVar1 = (undefined4 *)FUN_0c688864(puVar1,*(int *)(iVar7 + -0xd0) - (int)puVar1);
      }
      return puVar1;
    }
    iVar3 = FUN_0c689664(iVar7);
    puVar6[10] = iVar3;
    puVar6[0xb] = iVar3;
    puVar6[0xc] = iVar7 + iVar3;
    puVar1 = (undefined4 *)func_0x0ca01220(iVar3,iVar8,iVar7);
    puVar6[0xb] = iVar7 + iVar3;
  }
  return puVar1;
}


