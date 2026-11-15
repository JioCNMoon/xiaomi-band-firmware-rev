// sensor_wake_gesture_uncal @ 0xc023224  (thumb)

void sensor_wake_gesture_uncal(int param_1,undefined2 *param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  int iStack_44;
  int iStack_40;
  
  puVar13 = (undefined4 *)(param_5 + (param_5 & 1));
  uVar9 = *(undefined4 *)(param_1 + 0x24);
  uVar5 = *(undefined4 *)(param_1 + 0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_5 + (param_5 & 1)) = *(undefined4 *)(param_1 + 0x18);
  puVar13[3] = uVar9;
  puVar13[1] = uVar3;
  puVar13[2] = uVar5;
  iVar6 = *(int *)(param_1 + 0x110);
  iStack_44 = param_3;
  iStack_40 = param_4;
  while( true ) {
    iVar10 = *(int *)(param_1 + 0x10c);
    if (iStack_40 <= *(int *)(param_1 + 0x10c)) {
      iVar10 = iStack_40;
    }
    func_0x0c0269cc(param_1,puVar13 + 4,iStack_44);
    if (0 < iVar10 * 0x20000) {
      uVar7 = 0;
      puVar12 = param_2;
      do {
        iVar2 = (int)uVar7 >> 0x10;
        iVar4 = (int)((ulonglong)((longlong)(int)(uVar7 & 0xffff) * 0xc) >> 0x10);
        iVar1 = iVar4 * 8;
        iVar11 = (0xb - iVar4) * 8;
        iVar11 = ((int)*(short *)((int)puVar13 + iVar2 * 2 + 0xe) *
                  (int)*(short *)((0xb - iVar4) * 8 + 0x3c02b5ec) +
                  (int)*(short *)((int)puVar13 + iVar2 * 2 + 0xc) *
                  (int)*(short *)(iVar11 + 0x3c02b5ee) +
                  (int)*(short *)((int)puVar13 + iVar2 * 2 + 10) *
                  (int)*(short *)(iVar11 + 0x3c02b5f0) +
                  (int)*(short *)((int)puVar13 + iVar2 * 2 + 8) *
                  (int)*(short *)(iVar11 + 0x3c02b5f2) +
                  (int)*(short *)((int)puVar13 + iVar2 * 2 + 6) *
                  (int)*(short *)(iVar1 + 0x3c02b5f2) +
                  (int)*(short *)((int)puVar13 + iVar2 * 2 + 4) *
                  (int)*(short *)(iVar1 + 0x3c02b5f0) +
                  (int)*(short *)((int)puVar13 + iVar2 * 2 + 2) *
                  (int)*(short *)(iVar1 + 0x3c02b5ee) +
                  (int)*(short *)((int)puVar13 + iVar2 * 2) *
                  (int)*(short *)(iVar4 * 8 + 0x3c02b5ec) >> 0xe) + 1;
        iVar1 = iVar11 >> 1;
        if (iVar11 < 0x10000) {
          if (iVar1 + 0x8000 < 0 == SCARRY4(iVar1,0x8000)) {
            uVar8 = (undefined2)iVar1;
          }
          else {
            uVar8 = 0x8000;
          }
        }
        else {
          uVar8 = 0x7fff;
        }
        param_2 = puVar12 + 1;
        *puVar12 = uVar8;
        uVar7 = uVar7 + iVar6;
        puVar12 = param_2;
      } while ((int)uVar7 < iVar10 * 0x20000);
    }
    iStack_40 = iStack_40 - iVar10;
    iStack_44 = iStack_44 + iVar10 * 2;
    if (iStack_40 < 1) break;
    uVar3 = puVar13[iVar10 + 1];
    uVar5 = puVar13[iVar10 + 2];
    uVar9 = puVar13[iVar10 + 3];
    *puVar13 = puVar13[iVar10];
    puVar13[1] = uVar3;
    puVar13[2] = uVar5;
    puVar13[3] = uVar9;
  }
  uVar3 = puVar13[iVar10 + 1];
  uVar5 = puVar13[iVar10 + 2];
  uVar9 = puVar13[iVar10 + 3];
  *(undefined4 *)(param_1 + 0x18) = puVar13[iVar10];
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  *(undefined4 *)(param_1 + 0x20) = uVar5;
  *(undefined4 *)(param_1 + 0x24) = uVar9;
  return;
}


