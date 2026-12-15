// FUN_0c685dd8 @ 0xc685dd8  (thumb)

void FUN_0c685dd8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int iStack_38;
  undefined4 uStack_34;
  int aiStack_30 [2];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c596d10();
  iVar6 = *(int *)(iVar1 + 0x70);
  iVar2 = func_0x0c597408(param_1);
  if ((((iVar2 != 0) && (iVar6 != 0)) && (*(char *)(iVar1 + 4) == '\x04')) &&
     (*(int *)(iVar6 + 4) == 0x70000)) {
    uVar5 = *(uint *)(iVar6 + 8);
    if ((uVar5 == 2) || (uVar5 == 4)) {
      iVar7 = 0xe;
      iVar8 = *(int *)(iVar6 + 0xc);
      do {
        iVar4 = iVar2 + iVar7 * 0x10;
        if (((*(int *)(iVar2 + (iVar7 + 2) * 0x10 + 4) != 0) || (*(int *)(iVar4 + 0x28) != 0)) ||
           ((*(int *)(iVar4 + 0x2c) != 0 || (*(int *)(iVar4 + 0x30) != 0)))) {
          if (iVar7 != 0) {
            iVar4 = iVar7 >> 1;
            goto LAB_0c685e58;
          }
          break;
        }
        bVar9 = iVar7 != 0;
        iVar7 = iVar7 + -1;
      } while (bVar9);
      iVar4 = 7;
      iVar7 = 0xe;
LAB_0c685e58:
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      if (iVar8 == 0) {
        iStack_38 = *(char *)(iVar2 + 4) * 900 + *(int *)(iVar2 + 0xc);
      }
      else if (iVar8 == iVar4) {
        iStack_38 = *(char *)(iVar2 + 4) * 900 +
                    ((uint)(*(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 0x10)) >> 1);
      }
      else {
        if (iVar7 != iVar8) {
          return;
        }
        iStack_38 = *(char *)(iVar2 + 4) * 900 + *(int *)(iVar2 + 0x10);
      }
      uStack_34 = 0;
      iVar2 = FUN_0ca52fa8(&iStack_38);
      if (iVar2 != 0) {
        func_0x0c595ee0(&uStack_28,0x10,0x2cc651a8,*(undefined4 *)(iVar2 + 8),
                        *(undefined4 *)(iVar2 + 4));
        if ((int)((uint)*(byte *)(iVar6 + 0x5c) << 0x19) < 0) {
          func_0x0c596b38(*(undefined4 *)(iVar6 + 0x1c));
        }
        *(byte *)(iVar6 + 0x5c) = *(byte *)(iVar6 + 0x5c) | 0x40;
        *(undefined1 *)(iVar6 + 0x5a) = 2;
        iVar2 = func_0x0c5975d8(&uStack_28);
        uVar3 = func_0x0c596660(iVar2 + 1);
        *(undefined4 *)(iVar6 + 0x1c) = uVar3;
        func_0x0c597048(uVar3,&uStack_28);
        func_0x0c596f78(aiStack_30,&uStack_28,*(undefined4 *)(iVar6 + 0x2c),
                        *(undefined4 *)(iVar6 + 0x48),*(undefined4 *)(iVar6 + 0x44),0x1fffffff,0);
        if (iVar8 == 0) {
          iVar2 = *(int *)(iVar1 + 8) + 2;
          *(int *)(iVar1 + 8) = iVar2;
        }
        else if (iVar7 == iVar8) {
          iVar2 = (*(int *)(iVar1 + 0x10) - aiStack_30[0]) + -2;
          *(int *)(iVar1 + 8) = iVar2;
        }
        else {
          iVar2 = *(int *)(iVar1 + 8) +
                  (((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 8)) + 1) - aiStack_30[0] >> 1);
          *(int *)(iVar1 + 8) = iVar2;
        }
        *(int *)(iVar1 + 0x10) = iVar2 + aiStack_30[0];
      }
    }
    else if (uVar5 < 2) {
      *(undefined1 *)(iVar6 + 0x58) = 0xff;
    }
  }
  return;
}


