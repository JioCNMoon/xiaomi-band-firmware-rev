// FUN_0c1cd9d8 @ 0xc1cd9d8  (thumb)

undefined8
FUN_0c1cd9d8(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,int param_5,
            longlong *param_6)

{
  sbyte sVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  int iStack_28;
  int *piStack_24;
  
  if ((param_4 != -1) || (8 < (ushort)(*(short *)((int)param_3 + 6) - 0x15U))) {
    ActResBP(param_1,0x2cb3b044,0x2cb3b32c);
    return 0x600000000;
  }
  if (*(char *)(*(int *)(*(int *)(param_3[8] + 0xc) + 0x20) + 4) != '\0') {
    ActResBP(param_1,0x2cb3b05c);
    return 0x600000000;
  }
  piVar7 = (int *)param_3[10];
  if ((int)piVar7 < 0) {
    return 0x600000000;
  }
  uVar6 = *(uint *)((int)param_6 + 4);
  lVar2 = *param_6;
  lVar9 = *param_6;
  if (0xfffffff4 < uVar6) {
    **(int **)param_6 = **(int **)param_6 + 1;
    lVar9 = lVar2;
    goto LAB_0c1cda64;
  }
  if (uVar6 + 0xb < 0x12) {
    lVar9 = *param_6;
    if ((int)uVar6 < 4) goto LAB_0c1cda64;
    if (uVar6 == 6) {
      return 0x600000000;
    }
    do {
      do {
        lVar9 = FUN_0c1c4fdc(param_1);
        iVar3 = (int)((ulonglong)lVar9 >> 0x20);
        if (iVar3 == 6) {
          return 0x600000000;
        }
        if (0x11 < iVar3 + 0xbU) goto LAB_0c1cda22;
      } while (0x3ffffffff < lVar9);
LAB_0c1cda64:
      piVar5 = (int *)lVar9;
    } while (lVar9 < 0);
LAB_0c1cda68:
    if (-1 < (int)piVar5) {
      if ((int)piVar7 <= (int)piVar5) {
        piVar5 = piVar7;
      }
      goto LAB_0c1cda74;
    }
  }
  else {
LAB_0c1cda22:
    uVar4 = (undefined4)lVar9;
    iVar8 = (int)((ulonglong)lVar9 >> 0x20) + 0x7ff8000c;
    iVar3 = FUN_0c67e3e0(uVar4,iVar8,uVar4,iVar8);
    if (iVar3 != 0) {
      piVar5 = (int *)0x0;
      goto LAB_0c1cda74;
    }
    iVar3 = FUN_0c67e390(uVar4,iVar8,0,0xc1e00000);
    if (iVar3 == 0) {
      iVar3 = FUN_0c67e3cc(uVar4,iVar8,0xffc00000,0x41dfffff);
      piVar5 = piVar7;
      if (iVar3 != 0) goto LAB_0c1cda74;
      piVar5 = (int *)FUN_0c67e40c(uVar4,iVar8);
      goto LAB_0c1cda68;
    }
    piVar5 = (int *)0x80000000;
  }
  piVar5 = (int *)((int)piVar7 + (int)piVar5 & ~((int)piVar7 + (int)piVar5 >> 0x1f));
LAB_0c1cda74:
  iVar3 = FUN_0c1c6130(param_1,&iStack_28,(int)param_6[1],*(undefined4 *)((int)param_6 + 0xc),0,
                       piVar7,piVar7);
  if (iVar3 != 0) {
    return 0x600000000;
  }
  piStack_24 = piVar7;
  if (2 < param_5) {
    if ((*(int *)((int)param_6 + 0x14) != 3) &&
       (iVar3 = FUN_0c1c6130(param_1,&piStack_24,(int)param_6[2],*(int *)((int)param_6 + 0x14),0,
                             piVar7,piVar7), iVar3 != 0)) {
      return 0x600000000;
    }
  }
  iVar3 = (int)piStack_24 - iStack_28;
  if ((int)piVar7 - (int)piVar5 <= (int)piStack_24 - iStack_28) {
    iVar3 = (int)piVar7 - (int)piVar5;
  }
  if (0 < iVar3) {
    if (*(char *)(*(int *)(*(int *)(param_3[8] + 0xc) + 0x20) + 4) != '\0') {
      uVar10 = ActResBP(param_1,0x2cb3b05c);
      return uVar10;
    }
    sVar1 = *(sbyte *)(*(ushort *)((int)param_3 + 6) + 0x2cce9e6b);
    func_0x0c4c7d80(param_3[9] + ((int)piVar5 << sVar1),(iStack_28 << sVar1) + param_3[9],
                    iVar3 << sVar1);
  }
  *param_3 = *param_3 + 1;
  return CONCAT44(0xffffffff,param_3);
}


