// _register_hw_interface_3 @ 0xc5a55f4  (thumb)

undefined4 _register_hw_interface_3(int param_1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  undefined2 uVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  
  iVar6 = *(int *)(*(int *)(param_1 + 4) + 0x70);
  if (*(uint *)(iVar6 + 0xc) < 0x3d) {
    return 0;
  }
  if (*(char *)(iVar6 + 8) != '\0') {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x7c) = 5;
    iVar6 = *(int *)(param_1 + 4);
    bVar7 = *(byte *)(*(int *)(iVar6 + 0x70) + 8);
    *(byte *)(iVar6 + 0x94) = bVar7;
    *(undefined1 *)(iVar6 + 0x95) = *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 9);
    iVar8 = *(int *)(*(int *)(param_1 + 4) + 0x70);
    if (*(byte *)(iVar8 + 10) < bVar7) {
      bVar7 = *(byte *)(iVar8 + 9);
      bVar2 = bVar7 + 1;
    }
    else {
      bVar7 = *(byte *)(iVar8 + 9);
      bVar2 = bVar7;
    }
    bVar1 = *(byte *)(*(int *)(param_1 + 4) + 0x10);
    if (bVar1 < bVar2) {
      uVar3 = *(short *)(param_1 + 8) + 1;
      *(ushort *)(param_1 + 8) = uVar3;
      *(undefined2 *)(param_1 + 10) = 0;
      *(undefined1 *)(param_1 + 0x12) = 0;
      *(undefined4 *)(param_1 + 0xe) = 0xf;
      if (*(ushort *)(param_1 + 0xc) < uVar3) {
        *(undefined1 *)(iVar6 + 0x96) = 1;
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
    else if (bVar7 < bVar1) {
      uVar3 = *(short *)(param_1 + 10) + 1;
      *(ushort *)(param_1 + 10) = uVar3;
      *(undefined2 *)(param_1 + 8) = 0;
      *(undefined2 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x12) = 0;
      *(undefined2 *)(param_1 + 0xc) = 0xf;
      if (*(ushort *)(param_1 + 0xe) < uVar3) {
        *(undefined1 *)(iVar6 + 0x96) = 0;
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
    else {
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0xf000f;
      uVar3 = *(ushort *)(param_1 + 0x10);
      if (*(char *)(param_1 + 0x12) == '\0') {
        sVar4 = uVar3 + 1;
        uVar3 = uVar3 + 1;
        *(short *)(param_1 + 0x10) = sVar4;
      }
      if (0xf < uVar3) {
        *(undefined1 *)(iVar6 + 0x96) = 2;
        *(undefined2 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 0x12) = 1;
        return 1;
      }
    }
    return 0;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xf000f;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  return 0;
}


