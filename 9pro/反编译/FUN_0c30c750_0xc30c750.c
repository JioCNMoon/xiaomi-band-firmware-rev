// FUN_0c30c750 @ 0xc30c750  (thumb)

undefined4 FUN_0c30c750(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_38;
  
  if (*(int *)(param_1 + 0x120) < 0) {
    uVar4 = *(uint *)(param_1 + 0x124);
    if ((((int)uVar4 < 0) || (*(int *)(param_1 + 0xf8) < (int)uVar4)) ||
       (*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x1c) < 1)) {
LAB_0c30c76e:
      uVar4 = 0xffffffff;
      uVar7 = 0xffffffff;
    }
    else {
      do {
        uVar7 = uVar4;
        if (*(uint *)(param_1 + 0xf8) < uVar7) goto LAB_0c30c76e;
        iVar2 = FUN_0c307ac8(param_1,uVar7);
        uVar4 = uVar7 + 1;
      } while ((*(byte *)(iVar2 + 2) & 0xf0) != 0x30);
    }
    *(uint *)(param_1 + 0x120) = uVar7;
    *(uint *)(param_1 + 0x124) = uVar4;
    *(undefined4 *)(param_1 + 0x11c) = 0;
  }
  uVar1 = 0;
  if (-1 < *(int *)(param_1 + 0x120)) {
    uStack_54 = *(undefined4 *)(param_1 + 0x124);
    uStack_40 = 0;
    iStack_50 = *(int *)(param_1 + 0x104) + 1;
    uStack_38 = 0x21;
    uStack_4c = *(undefined4 *)(param_1 + 0xc0);
    if (*(int *)(param_1 + 0x11c) == 0) {
      iVar2 = FUN_0c307ac8(param_1);
      *(byte *)(iVar2 + 2) = *(byte *)(iVar2 + 2) & 0xf | 0x70;
      *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
    }
    *(int *)(param_1 + 0xe3c) = *(int *)(param_1 + 0xe3c) + 1;
    (**(code **)(param_1 + 0x9c))
              (param_1,(*(int *)(param_1 + 0xc) * *(int *)(param_1 + 0x120) +
                       *(int *)(param_1 + 0x11c)) - *(int *)(param_1 + 0x100),
               *(undefined4 *)(param_1 + 0x110),auStack_58);
    iVar3 = *(int *)(param_1 + 0xc);
    *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + 1;
    iVar5 = *(int *)(param_1 + 0x11c) + 1;
    iVar2 = iVar3;
    if (iVar3 <= iVar5) {
      iVar2 = 0;
    }
    *(int *)(param_1 + 0x11c) = iVar5;
    iVar6 = iVar5;
    if (iVar3 <= iVar5) {
      iVar6 = -1;
    }
    if (iVar3 <= iVar5) {
      *(int *)(param_1 + 0x11c) = iVar2;
      *(int *)(param_1 + 0x120) = iVar6;
    }
    func_0x0c4349c0(*(undefined4 *)(param_1 + 0x110),0,*(undefined4 *)(param_1 + 0xc0));
    FUN_0c30c640(param_1);
    uVar1 = 1;
  }
  return uVar1;
}


