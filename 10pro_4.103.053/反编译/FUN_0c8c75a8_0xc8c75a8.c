// FUN_0c8c75a8 @ 0xc8c75a8  (thumb)

int FUN_0c8c75a8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,byte param_6)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  short sStack_42;
  undefined2 uStack_40;
  int iStack_3c;
  undefined4 uStack_2c;
  int iStack_28;
  
  if (param_3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc9dc4,0x2cc66bd0,0x2cdfe9a8);
    return 0;
  }
  iVar3 = FUN_0c8d23c8(param_3,param_4,param_5);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccca3d4,0x2cc66bd0,0x2cdfe9a8);
    return 0;
  }
  iVar4 = func_0x0c595fc8(0x2cdfe9f4,param_1);
  func_0x0c596460();
  *(undefined4 *)(iVar4 + 0xac) = param_5;
  *(undefined4 *)(iVar4 + 0xa8) = param_4;
  *(int *)(iVar4 + 0xb0) = param_3;
  *(int *)(iVar4 + 0xa0) = iVar3;
  *(byte *)(iVar4 + 0xa6) = param_6;
  *(undefined2 *)(iVar4 + 0xa4) = 0x100;
  *(undefined1 *)(iVar4 + 0xc9) = 0;
  if (*(int **)(iVar3 + 0x14) == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccca3fc,0x2cc66bd0,0x2cdfe9a8);
    return 0;
  }
  iVar7 = **(int **)(iVar3 + 0x14);
  uVar8 = (uint)(iVar7 << 4) >> 0x1c;
  if (uVar8 == 5) {
    iVar3 = FUN_0c8d23c8(param_3,param_4,iVar7);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccca420,0x2cc66bd0,0x2cdfe9a8);
      return 0;
    }
    *(int *)(iVar4 + 0xbc) = iVar3;
    iVar3 = *(int *)(iVar3 + 0x10);
    uVar8 = func_0x0c5975d8(iVar3);
    uStack_54 = 0x34706d2e;
    uStack_50 = 0;
    uStack_4c = 0x6669672e;
    uStack_48 = 0;
    if (uVar8 < 5) {
      return 0;
    }
    iVar3 = iVar3 + (uVar8 - 4);
    iVar7 = FUN_0ca4eea8(iVar3,&uStack_54);
    if (iVar7 == 0) {
      *(undefined1 *)(iVar4 + 0xb8) = 1;
      FUN_0ca4ef40(3,0,0x2ccca454,0x2cc66bd0,0x2cdfe9a8);
      return 0;
    }
    FUN_0ca4eea8(iVar3,&uStack_4c,4);
    return 0;
  }
  if (uVar8 != 3) {
    if (uVar8 != 2) {
      FUN_0ca4ef40(3,0,0x2ccca49c,0x2cc66bd0,0x2cdfe9a8,uVar8);
      return 0;
    }
    uVar5 = FUN_0c8c3f1c(iVar4,param_3,param_4);
    *(undefined1 *)(iVar4 + 0xb8) = 3;
    uVar1 = *(undefined1 *)(iVar3 + 0x10);
    *(undefined4 *)(iVar4 + 0xc4) = uVar5;
    *(undefined1 *)(iVar4 + 200) = uVar1;
    return iVar4;
  }
  *(undefined1 *)(iVar4 + 0xb8) = 0;
  bVar2 = *(byte *)(iVar3 + 0x10);
  *(byte *)(iVar4 + 200) = bVar2;
  puVar6 = (undefined4 *)FUN_0c8fd198((uint)bVar2 << 3);
  *(undefined4 **)(iVar4 + 0xcc) = puVar6;
  if (puVar6 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccca478,0x2cc66bd0,0x2cdfe9a8);
    return 0;
  }
  if (*(char *)(iVar3 + 0x10) == '\0') {
LAB_0c8c7754:
    if (*(int *)(*(int *)(iVar4 + 0xa0) + 0xc) == 0) goto LAB_0c8c76ec;
  }
  else {
    *puVar6 = **(undefined4 **)(iVar3 + 0x14);
    *(undefined1 *)(*(int *)(iVar4 + 0xcc) + 4) = *(undefined1 *)(*(int *)(iVar3 + 0x14) + 4);
    if (*(byte *)(iVar3 + 0x10) < 2) goto LAB_0c8c7754;
    iVar7 = 1;
    do {
      *(undefined4 *)(*(int *)(iVar4 + 0xcc) + iVar7 * 8) =
           *(undefined4 *)(*(int *)(iVar3 + 0x14) + iVar7 * 8);
      *(undefined1 *)(*(int *)(iVar4 + 0xcc) + iVar7 * 8 + 4) =
           *(undefined1 *)(*(int *)(iVar3 + 0x14) + iVar7 * 8 + 4);
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*(byte *)(iVar3 + 0x10));
    if (*(byte *)(iVar3 + 0x10) < 2) goto LAB_0c8c7754;
  }
  func_0x0c596cf0(iVar4,2);
  func_0x0c596cf0(iVar4,0x4000);
  func_0x0c595e50(iVar4,0xc8c71c1,4,0);
LAB_0c8c76ec:
  iVar7 = FUN_0c8d2434(param_3,param_4,(param_6 & 0xf) << 0x13 | **(uint **)(iVar3 + 0x14));
  if (iVar7 < 0) {
    FUN_0ca4ef40(3,0,0x2ccca364,0x2cc66bd0,0x2cdfe9a8);
    return iVar4;
  }
  func_0x0c596e18(&uStack_4c,0,0x2c);
  sStack_42 = (short)iVar7 + -1;
  uStack_40 = *(undefined2 *)(iVar3 + 10);
  uStack_2c = 0xc8c7139;
  if (*(int *)(iVar3 + 0xc) == 0) {
    iStack_3c = -1;
  }
  else {
    iStack_3c = *(int *)(iVar3 + 0xc) + -1;
  }
  iStack_28 = iVar4;
  FUN_0c87e98c(iVar4,&uStack_4c,1);
  FUN_0c87eca4(iVar4);
  return iVar4;
}


