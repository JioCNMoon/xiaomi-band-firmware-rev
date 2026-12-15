// FUN_0c7e9900 @ 0xc7e9900  (thumb)

void FUN_0c7e9900(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int extraout_r1;
  uint uVar6;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) || (*(int *)(param_1 + 8) == 0)) {
    FUN_0ca4ef40(3,0,0x2cca4f8c,0x2cc966e4,0x2cde7b30);
    return;
  }
  iVar9 = *(int *)(param_1 + 0x2c);
  if (iVar9 == 0) {
    return;
  }
  func_0x0c596e18(&uStack_58,0,0x30);
  FUN_0c7e9028(&uStack_58,iVar9);
  uStack_60 = uStack_58;
  uStack_64 = uStack_54;
  iVar9 = (int)uStack_50 >> 0x1f;
  uVar4 = uStack_54;
  switch(*(undefined1 *)(param_1 + 0x33)) {
  case 0:
    uStack_48 = (int)uStack_58 / 0xe10;
    uStack_44 = (int)uStack_54 / 0xe10;
    iStack_3c = iStack_4c / 0xe10;
    goto code_r0x0c7e9b02;
  case 1:
    uStack_48 = (int)uStack_58 / 0x3c;
    uStack_44 = (int)uStack_54 / 0x3c;
    iStack_3c = iStack_4c / 0x3c;
code_r0x0c7e9ab0:
    uStack_40 = 1;
    uVar4 = 0;
    iVar9 = iStack_4c * -0x77777777;
    iStack_4c = iStack_4c % 0x3c;
    uStack_5c = 0x3b;
    break;
  case 2:
    uStack_48 = (int)uStack_58 / 1000;
    uStack_44 = (int)uStack_54 / 1000;
    iStack_3c = iStack_4c / 1000;
code_r0x0c7e9a48:
    uStack_40 = 1;
    uVar4 = 0;
    iVar9 = uStack_50 * 0x51eb851f;
    uStack_50 = (int)uStack_50 / 100;
    iStack_4c = (iStack_4c % 1000) / 100;
    uStack_5c = 9;
    break;
  case 3:
    uStack_48 = (int)uStack_58 / 1000;
    uStack_44 = (int)uStack_54 / 1000;
    iStack_3c = iStack_4c / 1000;
code_r0x0c7e99e8:
    uStack_40 = 1;
    uVar4 = 0;
    iVar9 = uStack_50 * 0x66666667;
    uStack_50 = (int)uStack_50 / 10;
    iStack_4c = (iStack_4c % 1000) / 10;
    uStack_5c = 99;
    break;
  case 4:
    uStack_40 = uStack_50;
    iVar3 = extraout_r1;
miwear_bluetooth_2:
    iStack_3c = iStack_4c;
    uStack_44 = uStack_54;
    uStack_5c = uStack_58;
    iVar9 = iVar3;
    uStack_48 = uStack_5c;
    break;
  default:
    FUN_0ca4ef40(6,0,0x2cca4fb4,0x2cc966e4,0x2cde7b44,*(undefined1 *)(param_1 + 0x33));
    uStack_40 = 1;
    uStack_48 = uStack_58;
    uStack_44 = uStack_54;
    iStack_3c = iStack_4c;
    iVar3 = extraout_r1_00;
    switch(*(undefined1 *)(param_1 + 0x33)) {
    case 0:
      break;
    case 1:
      goto code_r0x0c7e9ab0;
    case 2:
      goto code_r0x0c7e9a48;
    case 3:
      goto code_r0x0c7e99e8;
    case 4:
      goto miwear_bluetooth_2;
    default:
      FUN_0ca4ef40(6,0,0x2cca4fb4,0x2cc966e4,0x2cde7b44,*(undefined1 *)(param_1 + 0x33));
      uStack_30 = 1;
      iVar9 = extraout_r1_01;
      iVar3 = iStack_4c;
      uStack_38 = uStack_60;
      goto LAB_0c7e998a;
    }
code_r0x0c7e9b02:
    uStack_40 = 1;
    uVar4 = 0;
    uStack_50 = (int)uStack_50 / 0x3c;
    iStack_4c = (iStack_4c % 0xe10) / 0x3c;
    uStack_5c = 0x3b;
  }
  uStack_38 = uStack_5c;
  uStack_30 = uStack_50;
  if ((int)uStack_50 < 1) {
    uStack_34 = uVar4;
    uStack_2c = iStack_4c;
    FUN_0ca4ef40(6,0,0x2cca4fd0,0x2cc966e4,0x2cde7b30);
    return;
  }
  uStack_64 = uStack_44;
  uStack_60 = uStack_48;
  iVar3 = iStack_4c;
LAB_0c7e998a:
  uVar6 = uStack_30;
  uStack_5c = uStack_38;
  uStack_34 = uVar4;
  uStack_2c = iVar3;
  FUN_0c8a1664(*(undefined4 *)(param_1 + 4),iVar9);
  uVar2 = FUN_0ca4803c();
  if (uVar2 == uStack_60) {
    *(undefined1 *)(param_1 + 0x30) = 1;
    switch(*(undefined1 *)(param_1 + 0x33)) {
    case 0:
      uVar2 = (uStack_58 % 0xe10) / 0x3c;
      break;
    case 1:
      uVar2 = uStack_58 % 0x3c;
      break;
    case 2:
      uVar2 = (uStack_58 % 1000) / 100;
      break;
    case 3:
      uVar2 = (uStack_58 % 1000) / 10;
      break;
    default:
      uVar2 = 0;
    }
    if (uVar2 - uVar4 < uVar6) {
      uVar6 = 1;
      uStack_30 = 1;
      uVar2 = uVar4;
    }
    uVar8 = uVar6;
    FUN_0c8a1688(*(undefined4 *)(param_1 + 8),uVar4,uVar2);
    FUN_0c7e95ac(uVar4,uVar2,param_1);
    uVar6 = (int)(iVar3 - uVar4) / (int)uVar6;
  }
  else if (uVar2 == uStack_64) {
    *(undefined1 *)(param_1 + 0x30) = 1;
    switch(*(undefined1 *)(param_1 + 0x33)) {
    case 0:
      uVar4 = (uStack_54 % 0xe10) / 0x3c;
      break;
    case 1:
      uVar4 = uStack_54 % 0x3c;
      break;
    case 2:
      uVar4 = (uStack_54 % 1000) / 100;
      break;
    case 3:
      uVar4 = (uStack_54 % 1000) / 10;
      break;
    default:
      uVar4 = 0;
    }
    if (uStack_5c - uVar4 < uVar6) {
      uVar6 = 1;
      uStack_30 = 1;
      uStack_5c = uVar4;
      uStack_38 = uVar4;
    }
    uVar8 = uVar6;
    FUN_0c8a1688(*(undefined4 *)(param_1 + 8),uVar4,uStack_5c);
    FUN_0c7e95ac(uStack_5c,uVar4,param_1);
    uVar6 = (iVar3 - uVar4) / uVar6;
  }
  else {
    if (param_2 == 0) {
      cVar1 = *(char *)(param_1 + 0x30);
      *(undefined1 *)(param_1 + 0x30) = 0;
      if (cVar1 == '\0') {
        return;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x30) = 0;
    }
    uVar8 = uVar6;
    FUN_0c8a1688(*(undefined4 *)(param_1 + 8),uVar4,uStack_5c);
    FUN_0c7e95ac(uStack_5c,uVar4,param_1);
    uVar6 = (int)(iVar3 - uVar4) / (int)uVar6;
  }
  if (param_2 == 0) {
    return;
  }
  iVar9 = *(int *)(param_1 + 8);
  if ((int)uVar6 < *(int *)(iVar9 + 0x564)) {
    if (*(char *)(iVar9 + 0x571) == '\x01') {
      uVar6 = uVar6 + *(int *)(iVar9 + 0x564) * 2;
    }
    FUN_0c889c18(iVar9,uVar6,*(undefined4 *)(iVar9 + 0x568));
    iVar3 = func_0x0c596100(iVar9,0,0x10,uVar8);
    uStack_2c = iVar3;
    uVar4 = func_0x0c596100(iVar9,0,0x11);
    uStack_2c = uVar4;
    iVar5 = func_0x0c596fa0(iVar9);
    uVar6 = (uint)*(ushort *)(iVar9 + 0xe0);
    iVar3 = (iVar5 - iVar3) - uVar4;
    if (uVar6 != 0) {
      iVar10 = 0;
      iVar5 = iVar3 / 2;
      do {
        iVar7 = *(int *)(iVar9 + 0xdc) + iVar10 * 0x18;
        uVar4 = *(byte *)(iVar7 + 0x14) & 1;
        if (((*(byte *)(iVar7 + 0x14) & 1) == 0) && (uVar2 = *(uint *)(iVar7 + 8), 0 < (int)uVar2))
        {
          uVar11 = *(undefined4 *)(iVar7 + 0xc);
          uStack_2c = func_0x0c596100(uVar11,uVar4,9);
          uVar6 = (int)((iVar3 - uVar2) * 0x100) / (int)(uVar2 << 1);
          if (0xff < (int)uVar6) {
            uVar6 = 0x100;
          }
          iVar7 = uStack_2c + ((int)uVar2 >> 1);
          uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
          if (iVar5 < iVar7) {
            if ((int)uVar2 < iVar7 - iVar5) {
              uVar6 = (int)((iVar3 - uStack_2c) * 0x100) / (int)uVar2;
              uVar2 = uVar4;
            }
            else {
              uVar6 = 0x100 - (int)((iVar7 - iVar5) * (0x100 - uVar6)) / (int)uVar2;
              uVar2 = uVar4;
            }
          }
          else if ((int)uVar2 < iVar5 - iVar7) {
            uVar6 = (int)((uStack_2c + uVar2) * 0x100) / (int)uVar2;
          }
          else {
            uVar6 = 0x100 - (int)((iVar5 - iVar7) * (0x100 - uVar6)) / (int)uVar2;
          }
          if (0xff < (int)uVar6) {
            uVar6 = 0x100;
          }
          uStack_2c = func_0x0c596100(uVar11,0,0x6c);
          uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
          if (uStack_2c != uVar6) {
            func_0x0c596340(uVar11,uVar6,0);
            func_0x0c596a80(uVar11,uVar6,0);
            func_0x0c5972b8(uVar11,0x20000032,0);
            func_0x0c596ef0(uVar11,uVar2,0);
          }
          uVar6 = (uint)*(ushort *)(iVar9 + 0xe0);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)uVar6);
    }
    return;
  }
  return;
}


