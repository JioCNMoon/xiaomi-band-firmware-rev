// add_history_crosspm6_cnt @ 0xc197dc4  (thumb)

undefined4 add_history_crosspm6_cnt(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined2 uVar4;
  ushort uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  *(undefined1 *)(param_4 + 0x5c) = 4;
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0x70) = *(undefined4 *)(*(int *)(iVar1 + 0x54) + 0x44);
  fVar7 = *(float *)(*(int *)(param_1 + 4) + 0xc);
  fVar8 = fVar7 + 5.0;
  fVar6 = *(float *)(*(int *)(*(int *)(param_1 + 4) + 0x54) + 0x44);
  if (fVar6 == fVar8 || fVar6 < fVar8 != (NAN(fVar6) || NAN(fVar8))) {
    if ((int)((uint)(fVar6 < fVar7) << 0x1f) < 0) {
      *(undefined4 *)(param_1 + 0x10) = 0xf0000;
      *(undefined2 *)(param_1 + 0xc) = 0xf;
      uVar3 = *(short *)(param_1 + 10) + 1;
      *(undefined2 *)(param_1 + 8) = 0;
      *(ushort *)(param_1 + 10) = uVar3;
      if (uVar3 <= *(ushort *)(param_1 + 0xe)) {
        return 0;
      }
      *(undefined1 *)(iVar1 + 0x76) = 0;
      *(undefined2 *)(param_1 + 0xe) = 0x3c;
      uVar3 = *(ushort *)(param_1 + 10);
      if (0x3c < uVar3) {
        if (uVar3 < 0xb5) {
          uVar4 = 0xb4;
        }
        else if (uVar3 < 0x12d) {
          uVar4 = 300;
        }
        else {
          uVar4 = 600;
        }
        *(undefined2 *)(param_1 + 0xe) = uVar4;
      }
      *(undefined2 *)(param_1 + 10) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0xf000f;
      uVar5 = *(short *)(param_1 + 0x10) + 1;
      uVar3 = *(ushort *)(param_1 + 0x12);
      *(ushort *)(param_1 + 0x10) = uVar5;
      if (uVar5 <= uVar3) {
        return 0;
      }
      if (uVar3 != 0xf) {
        uVar5 = 2;
      }
      uVar2 = (undefined1)uVar5;
      if (uVar3 == 0xf) {
        uVar2 = 3;
      }
      *(undefined1 *)(iVar1 + 0x76) = uVar2;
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
    }
  }
  else {
    *(undefined2 *)(param_1 + 10) = 0;
    *(undefined2 *)(param_1 + 0xe) = 0xf;
    *(undefined4 *)(param_1 + 0x10) = 0xf0000;
    uVar3 = *(short *)(param_1 + 8) + 1;
    *(ushort *)(param_1 + 8) = uVar3;
    if (uVar3 <= *(ushort *)(param_1 + 0xc)) {
      return 0;
    }
    *(undefined1 *)(iVar1 + 0x76) = 1;
    *(undefined2 *)(param_1 + 0xc) = 0x3c;
    uVar3 = *(ushort *)(param_1 + 8);
    if (0x3c < uVar3) {
      if (uVar3 < 0xb5) {
        uVar4 = 0xb4;
      }
      else if (uVar3 < 0x12d) {
        uVar4 = 300;
      }
      else {
        uVar4 = 600;
      }
      *(undefined2 *)(param_1 + 0xc) = uVar4;
    }
    *(undefined2 *)(param_1 + 8) = 0;
  }
  return 1;
}


