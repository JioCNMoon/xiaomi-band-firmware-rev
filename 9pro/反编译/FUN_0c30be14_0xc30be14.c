// FUN_0c30be14 @ 0xc30be14  (thumb)

void FUN_0c30be14(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iStack_8c;
  int iStack_88;
  undefined1 auStack_84 [4];
  int iStack_80;
  int iStack_7c;
  undefined1 auStack_78 [76];
  
  iVar9 = *(int *)(param_1 + 8);
  FUN_0c3073f4(iVar9);
  iVar6 = *(int *)(param_1 + 0x80);
  if (*(int *)(param_1 + 0x84) < (int)(uint)(iVar6 == 0)) {
    iStack_80 = 0;
  }
  else {
    FUN_0c3073f4(iVar9,&iStack_80,iVar6 + -1,*(int *)(param_1 + 0x84) - (uint)(iVar6 == 0),
                 &iStack_80,auStack_84);
  }
  iVar6 = *(uint *)(iVar9 + 0xc0) + param_3;
  FUN_0c3073f4(iVar9,&iStack_7c,iVar6 + -1,
               (param_4 + (uint)CARRY4(*(uint *)(iVar9 + 0xc0),param_3)) - (uint)(iVar6 == 0),
               &iStack_7c,auStack_84);
  iVar6 = iStack_7c + 1;
  iVar10 = iStack_80 + 1;
  iStack_80 = iVar10;
  iStack_7c = iVar6;
  for (; iVar6 <= iVar10; iVar10 = iVar10 + -1) {
    iVar2 = addcardinfo_debug(param_1 + 0x80,iVar10);
    uVar1 = *(undefined4 *)(param_1 + 8);
    if (iVar2 != 0) {
      uVar3 = FUN_0c307576(uVar1,iVar2,iVar10);
      uVar4 = FUN_0c307c6c(uVar1,uVar3,auStack_78,*(undefined4 *)(param_1 + 0x30),iVar10);
      if ((uVar4 != 0xffffffff) && (FUN_0c30751a(uVar1,iVar2,iVar10,0), 0 < (int)uVar4)) {
        iVar2 = *(int *)(iVar9 + 0xc);
        uVar8 = iVar2 * *(int *)(iVar9 + 0xf4);
        if ((uVar8 < uVar4 || uVar8 - uVar4 == 0) &&
           (uVar4 < (uint)(*(int *)(iVar9 + 0xf8) * iVar2 + iVar2))) {
          *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
          FUN_0c30b790(iVar9,uVar4,1,0xdc7);
        }
        else {
          FUN_0c06b0e8(6,0x2c6f39e1,uVar4,iVar10);
        }
      }
    }
  }
  if (iStack_8c != 0) {
    iVar6 = FUN_0c307b3a(iVar9);
    FUN_0c46e8aa(param_1,iStack_88 + 1,iVar6);
    func_0x0c4349c0(iVar6 + iStack_8c,0,*(int *)(iVar9 + 0xc0) - iStack_8c);
    FUN_0c30bd24(param_1,iStack_88 + 1,iVar6,iStack_8c,1);
    FUN_0c307b8a(iVar9,iVar6);
  }
  *(int *)(param_1 + 0x84) = param_4;
  *(uint *)(param_1 + 0x88) = param_3;
  *(uint *)(param_1 + 0x80) = param_3;
  *(int *)(param_1 + 0x8c) = param_4;
  if (0 < *(int *)(param_1 + 0x98)) {
    uVar1 = FUN_0c3074a4(iVar9,*(undefined4 *)(param_1 + 0x9c),*(int *)(param_1 + 0x98),0);
    *(undefined4 *)(param_1 + 0x9c) = uVar1;
    while (*(int *)(param_1 + 0x98) != 0) {
      piVar5 = *(int **)(param_1 + 0x9c);
      iVar6 = 0;
      piVar7 = piVar5;
      do {
        while (piVar7 = piVar7 + 1, *piVar7 != 0) {
          iVar6 = iVar6 + 1;
          if (piVar7 == piVar5 + 7) {
            return;
          }
        }
      } while (piVar7 != piVar5 + 7);
      if (iVar6 != 0) {
        return;
      }
      *(int *)(param_1 + 0x9c) = *piVar5;
      *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
      FUN_0c307468(iVar9);
    }
  }
  return;
}


