// FUN_0c6adc40 @ 0xc6adc40  (thumb)

void FUN_0c6adc40(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined1 uStack_35;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  
  piVar4 = (int *)(param_1 + 0x98);
  iVar9 = *piVar4;
  (**(code **)(iVar9 + 0x2c))(param_1 + 0xac);
  (**(code **)(iVar9 + 0x40))(param_1 + 0xae);
  (**(code **)(iVar9 + 0x50))(param_1 + 0xaf);
  *(undefined1 *)(param_1 + 0xad) = 0;
  (**(code **)(iVar9 + 0x30))((undefined1 *)(param_1 + 0xad));
  uVar2 = (**(code **)(iVar9 + 0x7c))();
  bVar1 = *(byte *)(param_1 + 0xac);
  *(undefined4 *)(param_1 + 0x154) = uVar2;
  if (bVar1 < 9) {
    if (bVar1 == 0) {
      uVar5 = 3;
      *(undefined1 *)(param_1 + 0xc0) = 0;
      *(undefined4 *)(param_1 + 0xc4) = 0;
      *(undefined1 *)(param_1 + 0xd4) = 0;
      *(undefined4 *)(param_1 + 0xd8) = 0;
      *(undefined1 *)(param_1 + 0xe8) = 0;
      *(undefined4 *)(param_1 + 0xec) = 0;
      *(undefined4 *)(param_1 + 0xbc) = 0xffffffff;
      *(undefined1 *)(param_1 + 0xb8) = 0xff;
      *(undefined1 *)(param_1 + 0xcc) = 0xff;
      *(undefined4 *)(param_1 + 0xd0) = 0xffffffff;
      *(undefined1 *)(param_1 + 0xe0) = 0xff;
      *(undefined4 *)(param_1 + 0xe4) = 0xffffffff;
      uVar6 = 0;
      goto LAB_0c6adb54;
    }
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc68584,0x2cc68e54,0x2cdd02b4,bVar1,8);
    *(undefined1 *)(param_1 + 0xac) = 8;
  }
  uVar8 = 0;
  iVar7 = param_1 + 0xc0;
  do {
    iVar10 = (int)(short)uVar8;
    uStack_34 = 0;
    uStack_30 = 0;
    (**(code **)(iVar9 + 0x34))(iVar10,&uStack_30);
    *(undefined1 *)(iVar7 + -8) = 0xff;
    *(undefined4 *)(iVar7 + -0xc) = uStack_30;
    iVar3 = (**(code **)(iVar9 + 0x38))(iVar10,&uStack_35);
    if (iVar3 == 0) {
      *(undefined1 *)(iVar7 + -8) = uStack_35;
    }
    *(undefined4 *)(iVar7 + -4) = 0xffffffff;
    iVar3 = (**(code **)(iVar9 + 0x3c))(iVar10,auStack_2c);
    if (iVar3 == 0) {
      *(undefined4 *)(iVar7 + -4) = auStack_2c[0];
    }
    (**(code **)(iVar9 + 0x48))(iVar10,iVar7);
    (**(code **)(iVar9 + 0x4c))(iVar10,&uStack_34);
    uVar8 = uVar8 + 1;
    *(undefined4 *)(iVar7 + 4) = uStack_34;
    uVar6 = (uint)*(byte *)(param_1 + 0xac);
    iVar7 = iVar7 + 0x14;
  } while (((uVar8 & 0xff) < uVar6) && (uVar8 != 8));
  if (7 < uVar6) {
    return;
  }
  uVar8 = uVar6 + 1 & 0xff;
  *(undefined1 *)(piVar4 + uVar6 * 5 + 10) = 0;
  *(undefined1 *)(piVar4 + uVar6 * 5 + 8) = 0xff;
  piVar4[uVar6 * 5 + 9] = -1;
  piVar4[uVar6 * 5 + 0xb] = 0;
  if (uVar8 == 8) {
    return;
  }
  *(undefined1 *)(piVar4 + uVar8 * 5 + 8) = 0xff;
  piVar4[uVar8 * 5 + 9] = -1;
  *(undefined1 *)(piVar4 + uVar8 * 5 + 10) = 0;
  piVar4[uVar8 * 5 + 0xb] = 0;
  uVar8 = uVar6 + 2 & 0xff;
  if (uVar8 == 8) {
    return;
  }
  *(undefined1 *)(piVar4 + uVar8 * 5 + 8) = 0xff;
  uVar5 = uVar6 + 3 & 0xff;
  piVar4[uVar8 * 5 + 9] = -1;
  *(undefined1 *)(piVar4 + uVar8 * 5 + 10) = 0;
  piVar4[uVar8 * 5 + 0xb] = 0;
  if (uVar5 == 8) {
    return;
  }
LAB_0c6adb54:
  uVar8 = uVar6 + 4 & 0xff;
  *(undefined1 *)(piVar4 + uVar5 * 5 + 10) = 0;
  *(undefined1 *)(piVar4 + uVar5 * 5 + 8) = 0xff;
  piVar4[uVar5 * 5 + 9] = -1;
  piVar4[uVar5 * 5 + 0xb] = 0;
  if (uVar8 != 8) {
    *(undefined1 *)(piVar4 + uVar8 * 5 + 8) = 0xff;
    piVar4[uVar8 * 5 + 9] = -1;
    *(undefined1 *)(piVar4 + uVar8 * 5 + 10) = 0;
    piVar4[uVar8 * 5 + 0xb] = 0;
    uVar8 = uVar6 + 5 & 0xff;
    if (uVar8 != 8) {
      *(undefined1 *)(piVar4 + uVar8 * 5 + 8) = 0xff;
      piVar4[uVar8 * 5 + 9] = -1;
      *(undefined1 *)(piVar4 + uVar8 * 5 + 10) = 0;
      piVar4[uVar8 * 5 + 0xb] = 0;
      uVar8 = uVar6 + 6 & 0xff;
      if (uVar8 != 8) {
        *(undefined1 *)(piVar4 + uVar8 * 5 + 8) = 0xff;
        piVar4[uVar8 * 5 + 9] = -1;
        *(undefined1 *)(piVar4 + uVar8 * 5 + 10) = 0;
        piVar4[uVar8 * 5 + 0xb] = 0;
        if (uVar6 == 0) {
          *(undefined1 *)(param_1 + 0x144) = 0xff;
          *(undefined4 *)(param_1 + 0x148) = 0xffffffff;
          *(undefined1 *)(param_1 + 0x14c) = 0;
          *(undefined4 *)(param_1 + 0x150) = 0;
        }
      }
    }
  }
  return;
}


