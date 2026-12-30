// FUN_0c197ca0 @ 0xc197ca0  (thumb)

undefined4 FUN_0c197ca0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined2 uVar5;
  ushort uVar6;
  uint uVar7;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x54);
  if ((0x3c < *(uint *)(iVar2 + 0x24)) && (*(short *)(iVar2 + 2) != 0)) {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x5c) = 3;
    iVar2 = *(int *)(param_1 + 4);
    *(uint *)(iVar2 + 0x6c) = (uint)*(ushort *)(*(int *)(iVar2 + 0x54) + 2);
    uVar7 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 10);
    uVar1 = (uint)*(ushort *)(*(int *)(*(int *)(param_1 + 4) + 0x54) + 2);
    if ((uVar7 < uVar1) || (uVar1 == 0)) {
      *(undefined2 *)(param_1 + 0xe) = 0xf;
      *(undefined4 *)(param_1 + 0x10) = 0xf0000;
      uVar4 = *(short *)(param_1 + 8) + 1;
      *(ushort *)(param_1 + 8) = uVar4;
      *(undefined2 *)(param_1 + 10) = 0;
      if (*(ushort *)(param_1 + 0xc) < uVar4) {
        *(undefined1 *)(iVar2 + 0x76) = 0;
        *(undefined2 *)(param_1 + 0xc) = 0x3c;
        uVar4 = *(ushort *)(param_1 + 8);
        if (0x3c < uVar4) {
          if (uVar4 < 0xb5) {
            uVar5 = 0xb4;
          }
          else if (uVar4 < 0x12d) {
            uVar5 = 300;
          }
          else {
            uVar5 = 600;
          }
          *(undefined2 *)(param_1 + 0xc) = uVar5;
        }
        *(undefined2 *)(param_1 + 8) = 0;
        return 1;
      }
    }
    else if ((int)uVar1 < (int)(uVar7 - 0x1e)) {
      *(undefined4 *)(param_1 + 0x10) = 0xf0000;
      *(undefined2 *)(param_1 + 8) = 0;
      *(undefined2 *)(param_1 + 0xc) = 0xf;
      uVar4 = *(short *)(param_1 + 10) + 1;
      *(ushort *)(param_1 + 10) = uVar4;
      if (*(ushort *)(param_1 + 0xe) < uVar4) {
        *(undefined1 *)(iVar2 + 0x76) = 1;
        *(undefined2 *)(param_1 + 0xe) = 0x3c;
        uVar4 = *(ushort *)(param_1 + 10);
        if (0x3c < uVar4) {
          if (uVar4 < 0xb5) {
            uVar5 = 0xb4;
          }
          else if (uVar4 < 0x12d) {
            uVar5 = 300;
          }
          else {
            uVar5 = 600;
          }
          *(undefined2 *)(param_1 + 0xe) = uVar5;
        }
        *(undefined2 *)(param_1 + 10) = 0;
        return 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0xf000f;
      uVar6 = *(short *)(param_1 + 0x10) + 1;
      uVar4 = *(ushort *)(param_1 + 0x12);
      *(ushort *)(param_1 + 0x10) = uVar6;
      if (uVar4 < uVar6) {
        if (uVar4 != 0xf) {
          uVar6 = 2;
        }
        uVar3 = (undefined1)uVar6;
        if (uVar4 == 0xf) {
          uVar3 = 3;
        }
        *(undefined1 *)(iVar2 + 0x76) = uVar3;
        *(undefined2 *)(param_1 + 0x12) = 0xb4;
        if (0xb4 < *(ushort *)(param_1 + 0x10)) {
          if (*(ushort *)(param_1 + 0x10) < 0x12d) {
            uVar5 = 300;
          }
          else {
            uVar5 = 600;
          }
          *(undefined2 *)(param_1 + 0x12) = uVar5;
        }
        *(undefined2 *)(param_1 + 0x10) = 0;
        return 1;
      }
    }
  }
  return 0;
}


