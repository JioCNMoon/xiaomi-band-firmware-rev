// FUN_0c1f4920 @ 0xc1f4920  (thumb)

undefined4
FUN_0c1f4920(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            longlong *param_6)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  undefined8 uVar8;
  longlong lVar9;
  int *piStack_44;
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  if ((param_4 != -1) || (8 < (ushort)(*(short *)(param_3 + 6) - 0x15U))) goto LAB_0c1f49fe;
  piVar7 = *(int **)(param_3 + 0x28);
  uVar6 = *(uint *)((int)param_6 + 4);
  lVar9 = *param_6;
  lVar1 = *param_6;
  if (0xfffffff4 < uVar6) {
    **(int **)param_6 = **(int **)param_6 + 1;
    lVar9 = lVar1;
    goto LAB_0c1f4952;
  }
  lVar1 = *param_6;
  if (uVar6 + 0xb < 0x12) {
    if ((int)uVar6 < 4) goto LAB_0c1f4952;
    if (uVar6 == 6) {
      return 0;
    }
    do {
      do {
        lVar9 = FUN_0c1c4fdc(param_1);
        iVar2 = (int)((ulonglong)lVar9 >> 0x20);
        if (iVar2 == 6) {
          return 0;
        }
        lVar1 = lVar9;
        if (0x11 < iVar2 + 0xbU) goto LAB_0c1f4a1e;
      } while (0x3ffffffff < lVar9);
LAB_0c1f4952:
      piVar3 = (int *)lVar9;
    } while (lVar9 < 0);
LAB_0c1f495a:
    if ((int)piVar3 < 0) {
      piVar3 = (int *)((int)piVar3 + (int)piVar7 & ~((int)piVar3 + (int)piVar7 >> 0x1f));
    }
    else if ((int)piVar7 <= (int)piVar3) {
      piVar3 = piVar7;
    }
  }
  else {
LAB_0c1f4a1e:
    uVar5 = (undefined4)lVar1;
    iVar4 = (int)((ulonglong)lVar1 >> 0x20) + 0x7ff8000c;
    iVar2 = FUN_0c67e3e0();
    if (iVar2 == 0) {
      iVar2 = FUN_0c67e390(uVar5,iVar4,0,0xc1e00000);
      piVar3 = (int *)0x0;
      if ((iVar2 == 0) &&
         (iVar2 = FUN_0c67e3cc(uVar5,iVar4,0xffc00000,0x41dfffff), piVar3 = piVar7, iVar2 == 0)) {
        piVar3 = (int *)FUN_0c67e40c(uVar5,iVar4);
        goto LAB_0c1f495a;
      }
    }
    else {
      piVar3 = (int *)((uint)piVar7 & (int)piVar7 >> 0x1f);
    }
  }
  piStack_44 = piVar7;
  if ((*(int *)((int)param_6 + 0xc) != 3) &&
     (iVar2 = FUN_0c1c6130(param_1,&piStack_44,(int)param_6[1],*(int *)((int)param_6 + 0xc),0,piVar7
                           ,piVar7), iVar2 != 0)) {
    return 0;
  }
  uStack_28 = (int)piStack_44 - (int)piVar3 & ~((int)piStack_44 - (int)piVar3 >> 0x1f);
  if (*(ushort *)(param_3 + 6) - 0x15 < 9) {
    piVar7 = *(int **)(*(int *)(param_3 + 0x20) + 0xc);
    if (*(char *)(piVar7[8] + 4) == '\0') {
      iStack_30 = *(int *)(*(int *)(param_3 + 0x20) + 0x10);
    }
    else {
      iStack_30 = 0;
    }
    iStack_30 = ((int)piVar3 << *(sbyte *)(*(ushort *)(param_3 + 6) + 0x2cce9e6b)) + iStack_30;
    *piVar7 = *piVar7 + 1;
    uStack_2c = 0;
    iStack_24 = (int)uStack_28 >> 0x1f;
    uStack_34 = 0xffffffff;
    iStack_40 = param_3;
    iStack_3c = param_4;
    piStack_38 = piVar7;
    uVar8 = FUN_0c1f4654(param_1,4,&iStack_40);
    iVar2 = *piVar7;
    *piVar7 = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar8 >> 0x20),piVar7,0xffffffff
                  );
      return (int)uVar8;
    }
    return (int)uVar8;
  }
LAB_0c1f49fe:
  ActResBP(param_1,0x2cb3b044,0x2cb3b32c);
  return 0;
}


