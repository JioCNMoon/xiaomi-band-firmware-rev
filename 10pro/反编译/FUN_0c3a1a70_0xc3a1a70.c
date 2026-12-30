// FUN_0c3a1a70 @ 0xc3a1a70  (thumb)

undefined4 FUN_0c3a1a70(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  int iVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (*(uint *)(*(int *)(*(int *)(param_1 + 4) + 0x78) + 0x1c) < 0x3d) {
    return 0;
  }
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x84) = 4;
  iVar8 = *(int *)(param_1 + 4);
  uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x78) + 0x3c);
  uVar10 = FUN_0c67ddfc(uVar7);
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x9999999a,0x3fa99999);
  uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
  *(undefined4 *)(iVar8 + 0x98) = uVar7;
  fVar9 = *(float *)(*(int *)(param_1 + 4) + 0xc);
  uVar11 = FUN_0c67ddfc(fVar9 + 5.0);
  iVar1 = FUN_0c67e390((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,uVar2);
  if (iVar1 != 0) {
    uVar4 = *(short *)(param_1 + 8) + 1;
    *(ushort *)(param_1 + 8) = uVar4;
    *(undefined2 *)(param_1 + 0x12) = 0xf;
    *(undefined2 *)(param_1 + 10) = 0;
    *(undefined4 *)(param_1 + 0xe) = 0xf;
    if (*(ushort *)(param_1 + 0xc) < uVar4) {
      *(undefined1 *)(param_1 + 0x14) = 1;
      *(undefined1 *)(iVar8 + 0x9e) = 1;
      uVar4 = *(ushort *)(param_1 + 8);
      *(undefined2 *)(param_1 + 0xc) = 0x3c;
      if (0x3c < uVar4) {
        if (uVar4 < 0xb5) {
          *(undefined2 *)(param_1 + 0xc) = 0xb4;
        }
        else {
          if (uVar4 < 0x12d) {
            uVar6 = 300;
          }
          else {
            uVar6 = 600;
          }
          *(undefined2 *)(param_1 + 0xc) = uVar6;
        }
      }
      *(undefined2 *)(param_1 + 8) = 0;
      return 1;
    }
    return 0;
  }
  uVar11 = FUN_0c67ddfc(fVar9);
  iVar1 = FUN_0c67e3cc((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,uVar2);
  if (iVar1 != 0) {
    uVar4 = *(short *)(param_1 + 10) + 1;
    *(undefined2 *)(param_1 + 8) = 0;
    *(ushort *)(param_1 + 10) = uVar4;
    *(undefined4 *)(param_1 + 0x10) = 0xf0000;
    *(undefined2 *)(param_1 + 0xc) = 0xf;
    if (uVar4 <= *(ushort *)(param_1 + 0xe)) {
      return 0;
    }
    *(undefined1 *)(param_1 + 0x14) = 1;
    *(undefined1 *)(iVar8 + 0x9e) = 0;
    uVar4 = *(ushort *)(param_1 + 10);
    *(undefined2 *)(param_1 + 0xe) = 0x3c;
    if (0x3c < uVar4) {
      if (uVar4 < 0xb5) {
        *(undefined2 *)(param_1 + 0xe) = 0xb4;
      }
      else {
        if (uVar4 < 0x12d) {
          uVar6 = 300;
        }
        else {
          uVar6 = 600;
        }
        *(undefined2 *)(param_1 + 0xe) = uVar6;
      }
    }
    *(undefined2 *)(param_1 + 10) = 0;
    return 1;
  }
  uVar5 = *(short *)(param_1 + 0x10) + 1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xf000f;
  uVar4 = *(ushort *)(param_1 + 0x12);
  *(ushort *)(param_1 + 0x10) = uVar5;
  if (*(char *)(param_1 + 0x14) == '\0') {
    if (uVar4 < 300) {
      uVar4 = 0xb4;
      *(undefined2 *)(param_1 + 0x12) = 0xb4;
    }
    if (uVar5 <= uVar4) {
      return 0;
    }
  }
  else {
    if (uVar5 <= uVar4) {
      return 0;
    }
    if (uVar4 == 0xf) {
      uVar3 = 3;
      goto LAB_0c3a1b68;
    }
  }
  uVar3 = 2;
LAB_0c3a1b68:
  *(undefined1 *)(iVar8 + 0x9e) = uVar3;
  *(undefined2 *)(param_1 + 0x12) = 0xb4;
  if (0xb4 < *(ushort *)(param_1 + 0x10)) {
    if (*(ushort *)(param_1 + 0x10) < 0x12d) {
      uVar6 = 300;
    }
    else {
      uVar6 = 600;
    }
    *(undefined2 *)(param_1 + 0x12) = uVar6;
  }
  *(undefined2 *)(param_1 + 0x10) = 0;
  return 1;
}


