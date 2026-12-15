// FUN_0c323da8 @ 0xc323da8  (thumb)

int FUN_0c323da8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined1 auStack_480 [1028];
  int iStack_7c;
  uint uStack_78;
  uint uStack_58;
  int *piStack_54;
  undefined1 uStack_4d;
  
  uVar5 = *(uint *)(param_1 + 0xac);
  if (uVar5 != 0) {
    uVar8 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18;
    uVar3 = 4;
    piVar6 = (int *)0x2cbf72fc;
    uStack_58 = uVar8;
    FUN_0c31b608(&uStack_58,0x40);
    uVar12 = FUN_0c31bc90(param_1,&uStack_58);
    uVar5 = uStack_58;
    iVar9 = (int)uVar12;
    uStack_4d = (undefined1)param_1;
    *(undefined1 *)(param_1 + 0x1b) = uStack_4d;
    if (*(int *)(iVar9 + 0xac) != (int)((ulonglong)uVar12 >> 0x20)) {
      *(undefined4 *)(iVar9 + 200) = 0x2cbf732c;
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
          if (0x7f < **(byte **)(iVar9 + 0xb0)) goto LAB_0c323f2c;
          *(undefined1 *)(iVar9 + 0x184) = 0;
        }
        iVar1 = FUN_0c28d420(iVar9 + 0xb0,(uint)(iVar10 == 0) << 2);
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
          if (0x7f < **(byte **)(iVar9 + 0xb0)) goto LAB_0c323f2c;
          *(undefined1 *)(iVar9 + 0x184) = 0;
        }
        iVar1 = FUN_0c28d420(iVar9 + 0xb0,4);
        iVar4 = *(int *)(iVar9 + 0xb4);
        uVar8 = *(uint *)(iVar9 + 0xc0);
        if (iVar1 != 0) break;
        iVar1 = 0;
        iVar10 = 0;
      }
    }
    if (uVar8 != 0) goto LAB_0c323f08;
    goto LAB_0c323f16;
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
    iVar1 = FUN_0c28d124(iVar9,uVar3);
    if ((*(uint *)(param_1 + 0x238) & 0x300) == 0x300) goto LAB_0c323e5c;
  }
  else {
    iVar1 = FUN_0c28d238(iVar9,uVar3,0x2cbe76e4,0x38);
    if (iVar1 == 0) {
      *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) | 2;
      if ((*(uint *)(param_1 + 0x238) & 0x300) != 0x300) goto LAB_0c323e32;
    }
    else if ((*(uint *)(param_1 + 0x238) & 0x300) != 0x300) goto LAB_0c323e06;
LAB_0c323e5c:
    iVar1 = FUN_0c28ebf4(iVar9,0);
  }
  if (iVar1 == 0) {
LAB_0c323e32:
    *(undefined4 *)(param_1 + 0xac) = param_2;
    return 0;
  }
LAB_0c323e06:
  FUN_0c318edc(param_1,iVar1);
  return iVar1;
LAB_0c323f2c:
  *(undefined4 *)(iVar9 + 200) = 0x2cbf730c;
  if (uVar5 == 0) {
    *(undefined4 *)(iVar9 + 0xbc) = 0;
  }
  iVar1 = -3;
  if (uVar8 != 0) {
LAB_0c323f08:
    *piStack_54 = *piStack_54 - uVar8;
LAB_0c323f16:
    if (iVar4 == 0) goto LAB_0c323f18;
  }
  *piVar6 = *piVar6 - iVar4;
LAB_0c323f18:
  FUN_0c318edc(iVar9,iVar1);
  return iVar1;
}


