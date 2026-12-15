// _register_hw_interface @ 0xc5a53a0  (thumb)

undefined4 _register_hw_interface(int param_1)

{
  uint uVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = *(int *)(*(int *)(param_1 + 4) + 0x70);
  if ((0x3c < *(uint *)(iVar6 + 0xc)) && (*(short *)(iVar6 + 2) != 0)) {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x7c) = 3;
    iVar6 = *(int *)(param_1 + 4);
    *(uint *)(iVar6 + 0x8c) = (uint)*(ushort *)(*(int *)(iVar6 + 0x70) + 2);
    uVar1 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 10);
    uVar7 = (uint)*(ushort *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 2);
    if ((uVar1 < uVar7) || (uVar7 == 0)) {
      uVar3 = *(short *)(param_1 + 8) + 1;
      *(ushort *)(param_1 + 8) = uVar3;
      *(undefined2 *)(param_1 + 0x12) = 0xf;
      *(undefined2 *)(param_1 + 10) = 0;
      *(undefined4 *)(param_1 + 0xe) = 0xf;
      if (*(ushort *)(param_1 + 0xc) < uVar3) {
        *(undefined1 *)(iVar6 + 0x96) = 0;
        uVar3 = *(ushort *)(param_1 + 8);
        *(undefined2 *)(param_1 + 0xc) = 0x3c;
        if (0x3c < uVar3) {
          if (uVar3 < 0xb5) {
            *(undefined2 *)(param_1 + 0xc) = 0xb4;
          }
          else {
            if (uVar3 < 0x12d) {
              uVar4 = 300;
            }
            else {
              uVar4 = 600;
            }
            *(undefined2 *)(param_1 + 0xc) = uVar4;
          }
        }
        *(undefined2 *)(param_1 + 8) = 0;
        return 1;
      }
    }
    else if ((int)uVar7 < (int)(uVar1 - 0x1e)) {
      uVar3 = *(short *)(param_1 + 10) + 1;
      *(ushort *)(param_1 + 10) = uVar3;
      *(undefined2 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0xf0000;
      *(undefined2 *)(param_1 + 0xc) = 0xf;
      if (*(ushort *)(param_1 + 0xe) < uVar3) {
        *(undefined1 *)(iVar6 + 0x96) = 1;
        uVar3 = *(ushort *)(param_1 + 10);
        *(undefined2 *)(param_1 + 0xe) = 0x3c;
        if (0x3c < uVar3) {
          if (uVar3 < 0xb5) {
            *(undefined2 *)(param_1 + 0xe) = 0xb4;
          }
          else {
            if (uVar3 < 0x12d) {
              uVar4 = 300;
            }
            else {
              uVar4 = 600;
            }
            *(undefined2 *)(param_1 + 0xe) = uVar4;
          }
        }
        *(undefined2 *)(param_1 + 10) = 0;
        return 1;
      }
    }
    else {
      uVar3 = *(ushort *)(param_1 + 0x12);
      uVar5 = *(short *)(param_1 + 0x10) + 1;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0xf000f;
      *(ushort *)(param_1 + 0x10) = uVar5;
      if (uVar3 < uVar5) {
        if (uVar3 == 0xf) {
          uVar5 = 3;
        }
        uVar2 = (undefined1)uVar5;
        if (uVar3 != 0xf) {
          uVar2 = 2;
        }
        *(undefined1 *)(iVar6 + 0x96) = uVar2;
        *(undefined2 *)(param_1 + 0x12) = 0xb4;
        if (0xb4 < *(ushort *)(param_1 + 0x10)) {
          if (*(ushort *)(param_1 + 0x10) < 0x12d) {
            uVar4 = 300;
          }
          else {
            uVar4 = 600;
          }
          *(undefined2 *)(param_1 + 0x12) = uVar4;
        }
        *(undefined2 *)(param_1 + 0x10) = 0;
        return 1;
      }
    }
    return 0;
  }
  return 0;
}


