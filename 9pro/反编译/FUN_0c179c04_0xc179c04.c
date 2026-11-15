//  @ 0xc179c04  (thumb)

undefined4 FUN_0c179c04(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint in_stack_00000008;
  undefined1 auStack_d8 [64];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  
  iVar1 = FUN_0c179248();
  uVar11 = (in_stack_00000008 << 0x18) >> 0x1c;
  if (iVar1 < 0) {
    return 0;
  }
  if (iVar1 == 0) {
    if (uVar11 == 2) {
      uVar2 = func_0x0c14d9ea(param_1,0x2c6655e1);
      return uVar2;
    }
    uVar2 = func_0x0c14ea7a(param_1,0x2c6655f3);
    return uVar2;
  }
  uVar7 = in_stack_00000008 & 1;
  if ((in_stack_00000008 & 1) != 0) {
    iVar1 = func_0x0c486638(uStack_98,uStack_94);
    iVar3 = func_0x0c486638(uStack_90,uStack_8c);
    uVar2 = func_0x0c486638(uStack_88,uStack_84);
    iVar4 = func_0x0c486638(uStack_60,uStack_5c);
    switch(uVar11) {
    case 0:
      if (iVar1 < 0) {
        uVar5 = 5;
      }
      else {
        uVar5 = 4;
      }
      uVar7 = func_0x0c068350(auStack_d8,0x40,0x2c665600,iVar4 * 3 + 0x2c665a36,uVar2,
                              iVar3 * 3 + 0x2c665a7c,uVar5,iVar1);
      break;
    case 1:
      if (iVar1 < 0) {
        uVar5 = 5;
      }
      else {
        uVar5 = 4;
      }
      uVar6 = func_0x0c068350(auStack_d8,0x40,0x2c665616,iVar4 * 3 + 0x2c665a36,
                              iVar3 * 3 + 0x2c665a7c,uVar2,uVar5,iVar1);
      uVar7 = uVar6;
      if ((in_stack_00000008 & 0xf) == 3) {
        uVar7 = uVar6 + 1;
        auStack_d8[uVar6] = 0x20;
      }
      break;
    case 2:
      iVar1 = func_0x0c068350(auStack_d8,0x40);
      iVar3 = func_0x0c068350(auStack_d8 + iVar1,0x40 - iVar1,0x2c665630,iVar3 + 1,uVar2);
      uVar7 = iVar1 + iVar3;
      break;
    case 3:
      if (iVar1 < 0) {
        uVar5 = 5;
      }
      else {
        uVar5 = 4;
      }
      uVar7 = func_0x0c068350(auStack_d8,0x40,0x2c66563c,iVar3 + 1,uVar2,uVar5,iVar1);
      if ((in_stack_00000008 & 0xf) == 3) {
        auStack_d8[uVar7] = 0x2c;
        auStack_d8[uVar7 + 1] = 0x20;
        uVar7 = uVar7 + 2;
      }
      break;
    default:
      uVar7 = 0;
    }
  }
  if (-1 < (int)(in_stack_00000008 << 0x1e)) goto LAB_0c179e18;
  iVar1 = func_0x0c486638((int)uStack_80,(int)((ulonglong)uStack_80 >> 0x20));
  uVar2 = func_0x0c486638((int)uStack_78,(int)((ulonglong)uStack_78 >> 0x20));
  uVar5 = func_0x0c486638((int)uStack_70,(int)((ulonglong)uStack_70 >> 0x20));
  switch(uVar11) {
  case 0:
    iVar1 = func_0x0c068350(auStack_d8 + uVar7,0x40 - uVar7,0x2c66564b,iVar1,uVar2,uVar5);
    break;
  case 1:
    uVar11 = func_0x0c486638((int)uStack_58,(int)((ulonglong)uStack_58 >> 0x20));
    iVar1 = func_0x0c068350(auStack_d8 + uVar7,0x40 - uVar7,0x2c66564b,iVar1,uVar2,uVar5);
    iVar1 = iVar1 + uVar7;
    uVar7 = iVar1 + 1;
    if ((int)uVar11 < 0) {
      uVar9 = 0x2d;
      uVar11 = -uVar11;
    }
    else {
      uVar9 = 0x2b;
    }
    auStack_d8[iVar1] = uVar9;
    iVar1 = func_0x0c068350(auStack_d8 + iVar1 + 1,0x40 - uVar7,0x2c695ed2,uVar11 / 0x3c,
                            uVar11 % 0x3c,uVar5);
    break;
  case 2:
    uVar10 = func_0x0c486638((int)uStack_68,(int)((ulonglong)uStack_68 >> 0x20));
    uVar8 = 0x2c66565e;
    goto code_r0x0c179eae;
  case 3:
    if (iVar1 < 0xc) {
      uVar10 = 0x41;
    }
    else {
      uVar10 = 0x50;
    }
    iVar1 = (iVar1 + 1) % 0xc + -1;
    uVar8 = 0x2c665673;
code_r0x0c179eae:
    iVar1 = func_0x0c068350(auStack_d8 + uVar7,0x40 - uVar7,uVar8,iVar1,uVar2,uVar5,uVar10);
    break;
  default:
    goto LAB_0c179e18;
  }
  uVar7 = uVar7 + iVar1;
LAB_0c179e18:
  uVar2 = func_0x0c14e91c(param_1,auStack_d8,uVar7);
  return uVar2;
}


