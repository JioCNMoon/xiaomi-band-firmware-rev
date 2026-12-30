// FUN_0c99f080 @ 0xc99f080  (thumb)

void FUN_0c99f080(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int aiStack_98 [3];
  int aiStack_8c [11];
  int iStack_60;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  iVar1 = func_0x0ca00358(0x2cdba338);
  if (iVar1 != 1) {
    return;
  }
  uVar2 = func_0x0ca01068(param_2);
  iVar1 = func_0x0ca013c8(param_2);
  if ((uVar2 & 0xfffd) != 0x2c) {
    if (uVar2 != 0x2d) {
      return;
    }
    FUN_0c98e5a8(iVar1,aiStack_98,0);
    FUN_0c98e5a8(iVar1,aiStack_8c,0x40000);
    if (*(int *)(iVar1 + 0x3c) < 1) {
      return;
    }
    iVar7 = 0;
    do {
      uVar9 = *(undefined4 *)(*(int *)(iVar1 + 0x38) + iVar7 * 4);
      FUN_0c98e574(uVar9,aiStack_98,0);
      FUN_0c98e574(uVar9,aiStack_8c,0x40000);
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(iVar1 + 0x3c));
    return;
  }
  iVar7 = *(int *)(iVar1 + 0x34);
  puVar5 = *(undefined4 **)(iVar1 + 0x38);
  if (iVar7 == 0) goto LAB_0c99f166;
  if ((puVar5 == (undefined4 *)0x0) || (*(int *)(iVar1 + 0x3c) < 1)) {
LAB_0c99f120:
    uVar9 = func_0x0ca00cd0(iVar1);
    func_0x0ca00a58(iVar7,uVar9);
    if (*(undefined4 **)(iVar1 + 0x38) == (undefined4 *)0x0) {
      return;
    }
    if (*(int *)(iVar1 + 0x3c) < 1) {
      return;
    }
    iVar7 = func_0x0ca00e08(**(undefined4 **)(iVar1 + 0x38),0,0x5a);
    aiStack_8c[0] = iVar7;
    aiStack_8c[0] = func_0x0ca00e08(**(undefined4 **)(iVar1 + 0x38),0,0x5c);
    func_0x0ca01188(*(undefined4 *)(iVar1 + 0x34),aiStack_8c[0] + *(int *)(iVar7 + 0xc) + -1);
  }
  else {
    uVar9 = func_0x0ca009b8(*puVar5);
    func_0x0ca00678(iVar1,uVar9);
    iVar7 = *(int *)(iVar1 + 0x34);
    if (iVar7 != 0) goto LAB_0c99f120;
  }
  puVar5 = *(undefined4 **)(iVar1 + 0x38);
LAB_0c99f166:
  if ((puVar5 != (undefined4 *)0x0) && (0 < *(int *)(iVar1 + 0x3c))) {
    uVar9 = func_0x0ca009b8(*puVar5);
    func_0x0ca00678(iVar1,uVar9);
    iVar7 = func_0x0ca00e08(iVar1,0,0x14);
    aiStack_8c[0] = iVar7;
    func_0x0ca00b88(aiStack_8c);
    func_0x0ca007f8(iVar1,0x40000,aiStack_8c);
    if (0 < *(int *)(iVar1 + 0x3c)) {
      iVar8 = 0;
      do {
        iVar3 = func_0x0ca00260(*(undefined4 *)(iVar1 + 0x34),iVar8);
        while (iVar3 != 0) {
          uVar9 = func_0x0ca00988();
          func_0x0ca01158(aiStack_98,uVar9,iStack_60,uStack_44,uStack_48,0x1fffffff,0);
          iVar6 = iVar7 - aiStack_98[0];
          iVar4 = func_0x0ca009b8(*(undefined4 *)(iVar1 + 0x34));
          iVar4 = *(int *)(iStack_60 + 0xc) - iVar4;
          if (iVar4 < 0) {
            iVar4 = iVar4 + 3;
          }
          func_0x0ca00858(iVar3,*(undefined4 *)(*(int *)(iVar1 + 0x38) + iVar8 * 4),0x14,iVar6 >> 1,
                          iVar4 >> 2);
          iVar8 = iVar8 + 1;
          if (*(int *)(iVar1 + 0x3c) <= iVar8) {
            return;
          }
          iVar3 = func_0x0ca00260(*(undefined4 *)(iVar1 + 0x34),iVar8);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(iVar1 + 0x3c));
    }
  }
  return;
}


