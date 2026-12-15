// _register_hw_interface @ 0xc5a54c5  (thumb)

undefined4 _register_hw_interface(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined2 uVar4;
  float fVar5;
  float fVar6;
  
  if (*(uint *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0xc) < 0x3d) {
    return 0;
  }
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x7c) = 4;
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0x90) = *(undefined4 *)(*(int *)(iVar1 + 0x70) + 0x34);
  fVar5 = *(float *)(*(int *)(param_1 + 4) + 0xc);
  fVar6 = *(float *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0x34);
  if (fVar6 <= fVar5 + 5.0) {
    if (fVar5 <= fVar6) {
      uVar3 = *(short *)(param_1 + 0x10) + 1;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0xf000f;
      *(ushort *)(param_1 + 0x10) = uVar3;
      if (*(ushort *)(param_1 + 0x12) < uVar3) {
        if (*(ushort *)(param_1 + 0x12) == 0xf) {
          uVar2 = 3;
        }
        else {
          uVar2 = 2;
        }
        *(undefined1 *)(iVar1 + 0x96) = uVar2;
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
  }
  else {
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
  return 0;
}


