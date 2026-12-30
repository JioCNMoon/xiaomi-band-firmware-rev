// FUN_0c2c673c @ 0xc2c673c  (thumb)

int FUN_0c2c673c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 in_r12;
  bool bVar11;
  undefined4 in_cr2;
  undefined1 auStack_480 [1028];
  int iStack_7c;
  uint uStack_78;
  uint uStack_58;
  int *piStack_54;
  
  uVar5 = *(uint *)(param_1 + 0xac);
  if (uVar5 != 0) {
    uVar8 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18;
    uVar3 = 4;
    piVar6 = (int *)0x2cb4fc3c;
    uStack_58 = uVar8;
    FUN_0c2be058(&uStack_58,0x40);
    long_page(param_1,&uStack_58);
    uVar5 = uStack_58;
    iVar9 = extraout_r1 * 8;
    coprocessor_load(0xc,in_cr2,in_r12);
    if (*(int *)(iVar9 + 0xac) != extraout_r1) {
      *(undefined4 *)(iVar9 + 200) = 0x2cb4fc6c;
      return -2;
    }
    iVar1 = *piVar6;
    iVar10 = *piStack_54;
    *(undefined4 *)(iVar9 + 0xb0) = uVar3;
    iStack_7c = param_1;
    uStack_78 = uVar8;
    if (uStack_58 == 0) {
      iVar2 = 0;
      iVar4 = 0;
      while( true ) {
        uVar8 = iVar2 + iVar10;
        uVar7 = uVar8;
        if (0x3ff < uVar8) {
          uVar7 = 0x400;
        }
        iVar10 = uVar8 - uVar7;
        iVar4 = iVar1 + iVar4;
        *(int *)(iVar9 + 0xb4) = iVar4;
        *(undefined1 **)(iVar9 + 0xbc) = auStack_480;
        *(uint *)(iVar9 + 0xc0) = uVar7;
        if ((*(char *)(iVar9 + 0x184) != '\0') && (iVar4 != 0)) {
          if (0x7f < **(byte **)(iVar9 + 0xb0)) goto LAB_0c2c68c0;
          *(undefined1 *)(iVar9 + 0x184) = 0;
        }
        iVar1 = FUN_0c22fe20(iVar9 + 0xb0,(uint)(iVar10 == 0) << 2);
        if (iVar1 != 0) break;
        iVar4 = *(int *)(iVar9 + 0xb4);
        iVar2 = *(int *)(iVar9 + 0xc0);
        iVar1 = 0;
      }
      iVar4 = *(int *)(iVar9 + 0xb4);
      uVar8 = *(int *)(iVar9 + 0xc0) + iVar10;
      *(undefined4 *)(iVar9 + 0xbc) = 0;
    }
    else {
      *(uint *)(iVar9 + 0xbc) = uStack_58;
      uVar8 = 0;
      iVar4 = 0;
      while( true ) {
        iVar4 = iVar4 + iVar1;
        uVar8 = uVar8 + iVar10;
        *(int *)(iVar9 + 0xb4) = iVar4;
        *(uint *)(iVar9 + 0xc0) = uVar8;
        if ((*(char *)(iVar9 + 0x184) != '\0') && (iVar4 != 0)) {
          if (0x7f < **(byte **)(iVar9 + 0xb0)) goto LAB_0c2c68c0;
          *(undefined1 *)(iVar9 + 0x184) = 0;
        }
        iVar1 = FUN_0c22fe20(iVar9 + 0xb0,4);
        iVar4 = *(int *)(iVar9 + 0xb4);
        uVar8 = *(uint *)(iVar9 + 0xc0);
        if (iVar1 != 0) break;
        iVar1 = 0;
        iVar10 = 0;
      }
    }
    if (uVar8 != 0) goto LAB_0c2c689c;
    goto LAB_0c2c68aa;
  }
  bVar11 = (*(uint *)(param_1 + 0x238) & 0xc) != 0xc;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  if (bVar11) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xf;
  }
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(bool *)(param_1 + 0x184) = bVar11;
  iVar9 = param_1 + 0xb0;
  if (*(int *)(param_1 + 0xa4) << 0x1e < 0) {
    iVar1 = FUN_0c22fb24(iVar9,uVar3);
    if ((*(uint *)(param_1 + 0x238) & 0x300) == 0x300) goto LAB_0c2c67f0;
  }
  else {
    iVar1 = FUN_0c22fc38(iVar9,uVar3,0x2cb400c8,0x38);
    if (iVar1 == 0) {
      *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) | 2;
      if ((*(uint *)(param_1 + 0x238) & 0x300) != 0x300) goto LAB_0c2c67c6;
    }
    else if ((*(uint *)(param_1 + 0x238) & 0x300) != 0x300) goto LAB_0c2c679a;
LAB_0c2c67f0:
    iVar1 = FUN_0c2315f4(iVar9,0);
  }
  if (iVar1 == 0) {
LAB_0c2c67c6:
    *(undefined4 *)(param_1 + 0xac) = param_2;
    return 0;
  }
LAB_0c2c679a:
  FUN_0c2bb930(param_1,iVar1);
  return iVar1;
LAB_0c2c68c0:
  *(undefined4 *)(iVar9 + 200) = 0x2cb4fc4c;
  if (uVar5 == 0) {
    *(undefined4 *)(iVar9 + 0xbc) = 0;
  }
  iVar1 = -3;
  if (uVar8 != 0) {
LAB_0c2c689c:
    *piStack_54 = *piStack_54 - uVar8;
LAB_0c2c68aa:
    if (iVar4 == 0) goto LAB_0c2c68ac;
  }
  *piVar6 = *piVar6 - iVar4;
LAB_0c2c68ac:
  FUN_0c2bb930(iVar9,iVar1);
  return iVar1;
}


