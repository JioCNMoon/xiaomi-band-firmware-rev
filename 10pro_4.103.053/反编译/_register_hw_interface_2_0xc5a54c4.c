// _register_hw_interface_2 @ 0xc5a54c4  (thumb)

undefined4 _register_hw_interface_2(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  float fVar6;
  float fVar7;
  
  if (*(uint *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0xc) < 0x3d) {
    return 0;
  }
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x7c) = 4;
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0x90) = *(undefined4 *)(*(int *)(iVar1 + 0x70) + 0x34);
  fVar6 = *(float *)(*(int *)(param_1 + 4) + 0xc);
  fVar7 = *(float *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0x34);
  if ((int)((uint)(fVar6 + 5.0 < fVar7) << 0x1f) < 0) {
    uVar3 = *(short *)(param_1 + 8) + 1;
    *(ushort *)(param_1 + 8) = uVar3;
    *(undefined2 *)(param_1 + 0x12) = 0xf;
    *(undefined2 *)(param_1 + 10) = 0;
    *(undefined4 *)(param_1 + 0xe) = 0xf;
    if (*(ushort *)(param_1 + 0xc) < uVar3) {
      *(undefined1 *)(iVar1 + 0x96) = 1;
      uVar3 = *(ushort *)(param_1 + 8);
      *(undefined2 *)(param_1 + 0xc) = 0x3c;
      if (0x3c < uVar3) {
        if (uVar3 < 0xb5) {
          *(undefined2 *)(param_1 + 0xc) = 0xb4;
        }
        else {
          if (uVar3 < 0x12d) {
            uVar5 = 300;
          }
          else {
            uVar5 = 600;
          }
          *(undefined2 *)(param_1 + 0xc) = uVar5;
        }
      }
      *(undefined2 *)(param_1 + 8) = 0;
      return 1;
    }
  }
  else if (fVar6 == fVar7 || fVar6 < fVar7 != (NAN(fVar6) || NAN(fVar7))) {
    uVar3 = *(ushort *)(param_1 + 0x12);
    uVar4 = *(short *)(param_1 + 0x10) + 1;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0xf000f;
    *(ushort *)(param_1 + 0x10) = uVar4;
    if (uVar3 < uVar4) {
      if (uVar3 == 0xf) {
        uVar4 = 3;
      }
      uVar2 = (undefined1)uVar4;
      if (uVar3 != 0xf) {
        uVar2 = 2;
      }
      *(undefined1 *)(iVar1 + 0x96) = uVar2;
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
  else {
    uVar3 = *(short *)(param_1 + 10) + 1;
    *(ushort *)(param_1 + 10) = uVar3;
    *(undefined2 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0xf0000;
    *(undefined2 *)(param_1 + 0xc) = 0xf;
    if (*(ushort *)(param_1 + 0xe) < uVar3) {
      *(undefined1 *)(iVar1 + 0x96) = 0;
      uVar3 = *(ushort *)(param_1 + 10);
      *(undefined2 *)(param_1 + 0xe) = 0x3c;
      if (0x3c < uVar3) {
        if (uVar3 < 0xb5) {
          *(undefined2 *)(param_1 + 0xe) = 0xb4;
        }
        else {
          if (uVar3 < 0x12d) {
            uVar5 = 300;
          }
          else {
            uVar5 = 600;
          }
          *(undefined2 *)(param_1 + 0xe) = uVar5;
        }
      }
      *(undefined2 *)(param_1 + 10) = 0;
      return 1;
    }
  }
  return 0;
}


