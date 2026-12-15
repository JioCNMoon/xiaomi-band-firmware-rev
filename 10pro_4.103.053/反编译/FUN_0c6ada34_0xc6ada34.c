// FUN_0c6ada34 @ 0xc6ada34  (thumb)

void FUN_0c6ada34(int *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 uStack_35;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  iVar7 = *param_1;
  (**(code **)(iVar7 + 0x2c))(param_1 + 5);
  (**(code **)(iVar7 + 0x40))((int)param_1 + 0x16);
  (**(code **)(iVar7 + 0x50))((int)param_1 + 0x17);
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  (**(code **)(iVar7 + 0x30))((undefined1 *)((int)param_1 + 0x15));
  iVar2 = (**(code **)(iVar7 + 0x7c))();
  bVar1 = *(byte *)(param_1 + 5);
  param_1[0x2f] = iVar2;
  if (bVar1 < 9) {
    if (bVar1 == 0) {
      uVar3 = 3;
      *(undefined1 *)(param_1 + 10) = 0;
      param_1[0xb] = 0;
      *(undefined1 *)(param_1 + 0xf) = 0;
      param_1[0x10] = 0;
      *(undefined1 *)(param_1 + 0x14) = 0;
      param_1[0x15] = 0;
      param_1[9] = -1;
      *(undefined1 *)(param_1 + 8) = 0xff;
      *(undefined1 *)(param_1 + 0xd) = 0xff;
      param_1[0xe] = -1;
      *(undefined1 *)(param_1 + 0x12) = 0xff;
      param_1[0x13] = -1;
      uVar4 = 0;
      goto LAB_0c6adb54;
    }
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc68584,0x2cc68e54,0x2cdd02b4,bVar1,8);
    *(undefined1 *)(param_1 + 5) = 8;
  }
  uVar6 = 0;
  piVar5 = param_1 + 10;
  do {
    iVar8 = (int)(short)uVar6;
    iStack_34 = 0;
    iStack_30 = 0;
    (**(code **)(iVar7 + 0x34))(iVar8,&iStack_30);
    *(undefined1 *)(piVar5 + -2) = 0xff;
    piVar5[-3] = iStack_30;
    iVar2 = (**(code **)(iVar7 + 0x38))(iVar8,&uStack_35);
    if (iVar2 == 0) {
      *(undefined1 *)(piVar5 + -2) = uStack_35;
    }
    piVar5[-1] = -1;
    iVar2 = (**(code **)(iVar7 + 0x3c))(iVar8,aiStack_2c);
    if (iVar2 == 0) {
      piVar5[-1] = aiStack_2c[0];
    }
    (**(code **)(iVar7 + 0x48))(iVar8,piVar5);
    (**(code **)(iVar7 + 0x4c))(iVar8,&iStack_34);
    uVar6 = uVar6 + 1;
    piVar5[1] = iStack_34;
    uVar4 = (uint)*(byte *)(param_1 + 5);
    piVar5 = piVar5 + 5;
  } while (((uVar6 & 0xff) < uVar4) && (uVar6 != 8));
  if (7 < uVar4) {
    return;
  }
  uVar6 = uVar4 + 1 & 0xff;
  *(undefined1 *)(param_1 + uVar4 * 5 + 10) = 0;
  *(undefined1 *)(param_1 + uVar4 * 5 + 8) = 0xff;
  param_1[uVar4 * 5 + 9] = -1;
  param_1[uVar4 * 5 + 0xb] = 0;
  if (uVar6 == 8) {
    return;
  }
  *(undefined1 *)(param_1 + uVar6 * 5 + 8) = 0xff;
  param_1[uVar6 * 5 + 9] = -1;
  *(undefined1 *)(param_1 + uVar6 * 5 + 10) = 0;
  param_1[uVar6 * 5 + 0xb] = 0;
  uVar6 = uVar4 + 2 & 0xff;
  if (uVar6 == 8) {
    return;
  }
  *(undefined1 *)(param_1 + uVar6 * 5 + 8) = 0xff;
  uVar3 = uVar4 + 3 & 0xff;
  param_1[uVar6 * 5 + 9] = -1;
  *(undefined1 *)(param_1 + uVar6 * 5 + 10) = 0;
  param_1[uVar6 * 5 + 0xb] = 0;
  if (uVar3 == 8) {
    return;
  }
LAB_0c6adb54:
  uVar6 = uVar4 + 4 & 0xff;
  *(undefined1 *)(param_1 + uVar3 * 5 + 10) = 0;
  *(undefined1 *)(param_1 + uVar3 * 5 + 8) = 0xff;
  param_1[uVar3 * 5 + 9] = -1;
  param_1[uVar3 * 5 + 0xb] = 0;
  if (uVar6 != 8) {
    *(undefined1 *)(param_1 + uVar6 * 5 + 8) = 0xff;
    param_1[uVar6 * 5 + 9] = -1;
    *(undefined1 *)(param_1 + uVar6 * 5 + 10) = 0;
    param_1[uVar6 * 5 + 0xb] = 0;
    uVar6 = uVar4 + 5 & 0xff;
    if (uVar6 != 8) {
      *(undefined1 *)(param_1 + uVar6 * 5 + 8) = 0xff;
      param_1[uVar6 * 5 + 9] = -1;
      *(undefined1 *)(param_1 + uVar6 * 5 + 10) = 0;
      param_1[uVar6 * 5 + 0xb] = 0;
      uVar6 = uVar4 + 6 & 0xff;
      if (uVar6 != 8) {
        *(undefined1 *)(param_1 + uVar6 * 5 + 8) = 0xff;
        param_1[uVar6 * 5 + 9] = -1;
        *(undefined1 *)(param_1 + uVar6 * 5 + 10) = 0;
        param_1[uVar6 * 5 + 0xb] = 0;
        if (uVar4 == 0) {
          *(undefined1 *)(param_1 + 0x2b) = 0xff;
          param_1[0x2c] = -1;
          *(undefined1 *)(param_1 + 0x2d) = 0;
          param_1[0x2e] = 0;
        }
      }
    }
  }
  return;
}


