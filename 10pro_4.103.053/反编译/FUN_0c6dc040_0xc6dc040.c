// FUN_0c6dc040 @ 0xc6dc040  (thumb)

void FUN_0c6dc040(undefined1 *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  FUN_0ca4ef40(6,0,0x2cc702ec,0x2cc6f468,0x2cdd3278,*param_1);
  FUN_0ca4ef40(6,0,0x2cc70300,0x2cc6f468,0x2cdd3278,*(undefined4 *)(param_1 + 4));
  FUN_0ca4ef40(6,0,0x2cc70314,0x2cc6f468,0x2cdd3278,*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0ca4ef40(6,0,0x2cc70328,0x2cc6f468,0x2cdd3278,*(int *)(param_1 + 0xc));
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0ca4ef40(6,0,0x2cc70340,0x2cc6f468,0x2cdd3278,*(int *)(param_1 + 0x10));
  }
  FUN_0ca4ef40(6,0,0x2cc70354,0x2cc6f468,0x2cdd3278,param_1[0x14],*(undefined4 *)(param_1 + 0x18));
  FUN_0ca4ef40(6,0,0x2cc70380,0x2cc6f468,0x2cdd3278,param_1[0x1c],param_1[0x1d]);
  FUN_0ca4ef40(6,0,0x2cc703b0,0x2cc6f468,0x2cdd3278,param_1[0x1e],*(undefined4 *)(param_1 + 0x20));
  FUN_0ca4ef40(6,0,0x2cc703e8,0x2cc6f468,0x2cdd3278,param_1[0x24],*(undefined4 *)(param_1 + 0x28));
  uVar1 = *(uint *)(param_1 + 0x30);
  FUN_0ca4ef40(6,0,0x2cc70420,0x2cc6f468,0x2cdd3278,param_1[0x2c],uVar1);
  FUN_0ca4ef40(6,0,0x2cc7045c,0x2cc6f468,0x2cdd3278,*(undefined2 *)(param_1 + 0x34));
  if (*(short *)(param_1 + 0x34) != 0) {
    iVar5 = 0;
    iVar7 = *(int *)(param_1 + 0x38);
    do {
      iVar6 = iVar5 * 0x2c;
      iVar2 = *(int *)(iVar7 + iVar6);
      if (iVar2 == 0) {
        iVar2 = 0x2cc9bdb4;
      }
      FUN_0ca4ef40(6,0,0x2cc704a4,0x2cc6f468,0x2cdd3278,iVar5,iVar2,
                   *(undefined4 *)(iVar7 + iVar6 + 4));
      iVar7 = *(int *)(param_1 + 0x38) + iVar6;
      uVar4 = *(undefined4 *)(iVar7 + 0x18);
      FUN_0ca4ef40(6,0,0x2cc704d8,0x2cc6f468,0x2cdd3278,iVar5,*(undefined2 *)(iVar7 + 0xc),
                   *(undefined1 *)(iVar7 + 0x14),uVar4);
      iVar7 = *(int *)(param_1 + 0x38) + iVar6;
      if (*(short *)(iVar7 + 0xc) != 0) {
        iVar2 = 0;
        do {
          FUN_0ca4ef40(6,0,0x2cc70530,0x2cc6f468,0x2cdd3278,iVar5,iVar2,
                       *(undefined4 *)(*(int *)(iVar7 + 0x10) + iVar2 * 4),uVar4);
          iVar2 = iVar2 + 1;
          iVar7 = *(int *)(param_1 + 0x38) + iVar6;
          if ((int)(uint)*(ushort *)(iVar7 + 0xc) <= iVar2) break;
        } while (iVar2 != 5);
      }
      uVar4 = *(undefined4 *)(iVar7 + 0x28);
      uVar1 = (uint)*(ushort *)(iVar7 + 0x1c);
      FUN_0ca4ef40(6,0,0x2cc70558,0x2cc6f468,0x2cdd3278,iVar5,uVar1,*(undefined1 *)(iVar7 + 0x24),
                   uVar4);
      iVar7 = *(int *)(param_1 + 0x38);
      iVar2 = iVar7 + iVar6;
      if (*(short *)(iVar2 + 0x1c) != 0) {
        uVar3 = 0;
        do {
          uVar1 = uVar3;
          FUN_0ca4ef40(6,0,0x2cc705b4,0x2cc6f468,0x2cdd3278,iVar5,uVar3,
                       *(undefined4 *)(*(int *)(iVar2 + 0x20) + uVar3 * 4),uVar4);
          iVar7 = *(int *)(param_1 + 0x38);
          uVar3 = uVar3 + 1;
          iVar2 = iVar7 + iVar6;
          if ((int)(uint)*(ushort *)(iVar2 + 0x1c) <= (int)uVar3) break;
        } while (uVar3 != 5);
      }
      iVar5 = iVar5 + 1;
    } while ((iVar5 < (int)(uint)*(ushort *)(param_1 + 0x34)) && (iVar5 != 5));
  }
  FUN_0ca4ef40(6,0,0x2cc70480,0x2cc6f468,0x2cdd3278,*(undefined2 *)(param_1 + 0x3c),uVar1);
  if (*(short *)(param_1 + 0x3c) != 0) {
    iVar7 = 0;
    do {
      FUN_0ca4ef40(6,0,0x2cc705e0,0x2cc6f468,0x2cdd3278,iVar7,
                   *(undefined4 *)(*(int *)(param_1 + 0x40) + iVar7 * 4));
      iVar7 = iVar7 + 1;
      if ((int)(uint)*(ushort *)(param_1 + 0x3c) <= iVar7) {
        return;
      }
    } while (iVar7 != 5);
  }
  return;
}


