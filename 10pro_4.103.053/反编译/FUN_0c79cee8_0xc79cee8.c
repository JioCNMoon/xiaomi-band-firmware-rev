// FUN_0c79cee8 @ 0xc79cee8  (thumb)

undefined4 * FUN_0c79cee8(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uVar7;
  uint auStack_2c [2];
  
  puVar1 = (undefined4 *)FUN_0c7a35f0();
  puVar2 = (undefined4 *)FUN_0c79d94c();
  uVar7 = 0;
  iVar3 = FUN_0c79f5a4();
  switch(param_3) {
  case 0xe:
    if (param_4 == (undefined4 *)0x0) {
      *param_1 = 0;
      param_1[1] = 0;
      *(char *)(param_2 + 0x39) = (char)param_4;
      return param_1;
    }
    iVar4 = FUN_0ca4803c(param_4);
    iVar3 = iRam201114c4;
    *(bool *)(param_2 + 0x39) = iVar4 == 1;
    if (iVar3 != 0) {
      FUN_0c5f5820(iVar3,4,param_2 + 0x39);
    }
    break;
  case 0xf:
    if (param_4 != (undefined4 *)0x0) {
      iVar4 = *(int *)(param_2 + 0x24);
      if (((iVar4 != 0) || (*(int *)(param_2 + 0x28) != 0)) && (*(char *)(param_2 + 0x38) != '\0'))
      {
        iVar4 = *(int *)(param_2 + 0x28);
      }
      (**(code **)(iVar3 + 0x38))(iVar4,param_4);
    }
    break;
  case 0x10:
    if (param_4 == (undefined4 *)0x0) break;
    iVar3 = *(int *)(param_2 + 0x24);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_2 + 0x28);
      iVar4 = 0;
      if ((iVar3 != 0) && (*(char *)(param_2 + 0x38) != '\0')) goto LAB_0c79d2a0;
    }
    else if ((*(char *)(param_2 + 0x38) == '\0') ||
            (iVar3 = *(int *)(param_2 + 0x28), iVar4 = iVar3, iVar3 != 0)) {
LAB_0c79d2a0:
      iVar4 = *(int *)(iVar3 + 0x34);
    }
    (*(code *)puVar1[2])(*param_4,iVar4,param_4[2],param_4[3]);
    break;
  case 0x11:
    puVar2 = *(undefined4 **)(param_2 + 0x24);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)(param_2 + 0x28);
      if ((puVar2 == (undefined4 *)0x0) || (*(char *)(param_2 + 0x38) == '\0')) goto LAB_0c79d30a;
    }
    else if ((*(char *)(param_2 + 0x38) != '\0') &&
            (puVar2 = *(undefined4 **)(param_2 + 0x28), puVar2 == (undefined4 *)0x0))
    goto LAB_0c79d30a;
    pcVar6 = (code *)puVar1[9];
LAB_0c79d18a:
    (*pcVar6)(param_4,*puVar2);
    break;
  case 0x12:
    (*(code *)*puVar1)();
    break;
  case 0x13:
    if (param_4 == (undefined4 *)0x0) {
      *(char *)(param_2 + 0x3a) = (char)param_4;
      if (iRam201114c4 != 0) {
        FUN_0c5f5820(iRam201114c4,3,param_2 + 0x3a);
      }
    }
    else {
      iVar4 = func_0x0c597140(0x2cd1b4a0,param_4);
      iVar3 = iRam201114c4;
      *(bool *)(param_2 + 0x3a) = iVar4 == 0;
      if (iVar3 != 0) {
        FUN_0c5f5820(iVar3,3,param_2 + 0x3a);
      }
    }
    break;
  case 0x14:
    if (param_4 == (undefined4 *)0x0) break;
    iVar3 = *(int *)(param_2 + 0x24);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_2 + 0x28);
      iVar4 = 0;
      if ((iVar3 != 0) && (*(char *)(param_2 + 0x38) != '\0')) goto LAB_0c79d220;
    }
    else if ((*(char *)(param_2 + 0x38) == '\0') ||
            (iVar3 = *(int *)(param_2 + 0x28), iVar4 = iVar3, iVar3 != 0)) {
LAB_0c79d220:
      iVar4 = *(int *)(iVar3 + 0x34);
    }
    (*(code *)puVar1[4])(*param_4,param_4[2],iVar4);
    break;
  case 0x15:
    puVar1 = (undefined4 *)FUN_0c79c684();
    (*(code *)*puVar1)(param_4);
    uVar7 = 1;
    break;
  case 0x16:
    iVar3 = FUN_0c79c684();
    (**(code **)(iVar3 + 4))();
    uVar7 = 1;
    break;
  case 0x17:
    iVar4 = *(int *)(param_2 + 0x24);
    if (((iVar4 != 0) || (*(int *)(param_2 + 0x28) != 0)) && (*(char *)(param_2 + 0x38) != '\0')) {
      iVar4 = *(int *)(param_2 + 0x28);
    }
    (**(code **)(iVar3 + 0x34))(iVar4);
    break;
  case 0x18:
    (*(code *)puVar1[5])();
    break;
  case 0x19:
    (*(code *)puVar1[3])();
    break;
  case 0x1a:
    if (param_4 != (undefined4 *)0x0) {
      (*(code *)puVar1[1])(1,0);
    }
    break;
  case 0x1b:
    (*(code *)puVar1[10])();
    break;
  case 0x1c:
    puVar2 = *(undefined4 **)(param_2 + 0x24);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)(param_2 + 0x28);
      if ((puVar2 != (undefined4 *)0x0) && (*(char *)(param_2 + 0x38) != '\0')) goto LAB_0c79d186;
    }
    else if ((*(char *)(param_2 + 0x38) == '\0') ||
            (puVar2 = *(undefined4 **)(param_2 + 0x28), puVar2 != (undefined4 *)0x0)) {
LAB_0c79d186:
      pcVar6 = (code *)puVar1[0xb];
      goto LAB_0c79d18a;
    }
    goto LAB_0c79d30a;
  case 0x1d:
    if (param_4 == (undefined4 *)0x0) break;
    iVar4 = *(int *)(param_2 + 0x24);
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_2 + 0x28);
      iVar5 = 0;
      if ((iVar4 != 0) && (*(char *)(param_2 + 0x38) != '\0')) goto LAB_0c79d162;
    }
    else if ((*(char *)(param_2 + 0x38) == '\0') ||
            (iVar4 = *(int *)(param_2 + 0x28), iVar5 = iVar4, iVar4 != 0)) {
LAB_0c79d162:
      iVar5 = *(int *)(iVar4 + 0x34);
    }
    uVar7 = (**(code **)(iVar3 + 0x4c))(param_4,iVar5);
    break;
  case 0x1e:
    if (param_4 == (undefined4 *)0x0) break;
    iVar4 = *(int *)(param_2 + 0x24);
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_2 + 0x28);
      iVar5 = 0;
      if ((iVar4 != 0) && (*(char *)(param_2 + 0x38) != '\0')) goto LAB_0c79d13a;
    }
    else if ((*(char *)(param_2 + 0x38) == '\0') ||
            (iVar4 = *(int *)(param_2 + 0x28), iVar5 = iVar4, iVar4 != 0)) {
LAB_0c79d13a:
      iVar5 = *(int *)(iVar4 + 0x34);
    }
    (**(code **)(iVar3 + 0x48))(iVar5,*param_4,param_4[2]);
    break;
  case 0x1f:
    if (param_4 == (undefined4 *)0x0) break;
    iVar4 = *(int *)(param_2 + 0x24);
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_2 + 0x28);
      iVar5 = 0;
      if ((iVar4 != 0) && (*(char *)(param_2 + 0x38) != '\0')) goto LAB_0c79d10a;
    }
    else if ((*(char *)(param_2 + 0x38) == '\0') ||
            (iVar4 = *(int *)(param_2 + 0x28), iVar5 = iVar4, iVar4 != 0)) {
LAB_0c79d10a:
      iVar5 = *(int *)(iVar4 + 0x34);
    }
    (**(code **)(iVar3 + 0x2c))(*param_4,iVar5,param_4[1],param_4[2]);
    goto joined_r0x0c79d0aa;
  case 0x20:
    if (param_4 == (undefined4 *)0x0) break;
    iVar4 = *(int *)(param_2 + 0x24);
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_2 + 0x28);
      iVar5 = 0;
      if ((iVar4 != 0) && (*(char *)(param_2 + 0x38) != '\0')) goto LAB_0c79d0d8;
    }
    else if ((*(char *)(param_2 + 0x38) == '\0') ||
            (iVar4 = *(int *)(param_2 + 0x28), iVar5 = iVar4, iVar4 != 0)) {
LAB_0c79d0d8:
      iVar5 = *(int *)(iVar4 + 0x34);
    }
    (**(code **)(iVar3 + 0x30))(*param_4,iVar5,param_4[2]);
    goto joined_r0x0c79d0aa;
  case 0x21:
    if (param_4 == (undefined4 *)0x0) break;
    iVar4 = *(int *)(param_2 + 0x24);
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_2 + 0x28);
      iVar5 = 0;
      if ((iVar4 != 0) && (*(char *)(param_2 + 0x38) != '\0')) goto LAB_0c79d09c;
    }
    else if ((*(char *)(param_2 + 0x38) == '\0') ||
            (iVar4 = *(int *)(param_2 + 0x28), iVar5 = iVar4, iVar4 != 0)) {
LAB_0c79d09c:
      iVar5 = *(int *)(iVar4 + 0x34);
    }
    (**(code **)(iVar3 + 0x40))(*param_4,iVar5,param_4[1],*(undefined1 *)(param_4 + 5));
joined_r0x0c79d0aa:
    if (iRam201114c4 != 0) {
      FUN_0c5f5820(iRam201114c4,1,param_4);
    }
    break;
  case 0x22:
    if (param_4 == (undefined4 *)0x0) break;
    iVar4 = *(int *)(param_2 + 0x24);
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_2 + 0x28);
      iVar5 = 0;
      if ((iVar4 != 0) && (*(char *)(param_2 + 0x38) != '\0')) goto LAB_0c79d070;
    }
    else if ((*(char *)(param_2 + 0x38) == '\0') ||
            (iVar4 = *(int *)(param_2 + 0x28), iVar5 = iVar4, iVar4 != 0)) {
LAB_0c79d070:
      iVar5 = *(int *)(iVar4 + 0x34);
    }
    (**(code **)(iVar3 + 0x44))(param_4[2],iVar5,*param_4,*(undefined1 *)(param_4 + 1));
    break;
  case 0x23:
    FUN_0c76c498(*(undefined4 *)(param_2 + 0x24));
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined4 *)(param_2 + 0x34) = 0;
    break;
  case 0x24:
    FUN_0c79c664();
    FUN_0c79ffcc();
    FUN_0c7a36dc();
    break;
  case 0x25:
    (*(code *)*puVar2)(param_4);
    break;
  case 0x26:
    (*(code *)puVar2[1])();
    break;
  case 0x27:
    puVar1 = *(undefined4 **)(param_2 + 0x24);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = *(undefined4 **)(param_2 + 0x28);
      if ((puVar1 != (undefined4 *)0x0) && (*(char *)(param_2 + 0x38) != '\0')) goto LAB_0c79d014;
    }
    else if ((*(char *)(param_2 + 0x38) == '\0') ||
            (puVar1 = *(undefined4 **)(param_2 + 0x28), puVar1 != (undefined4 *)0x0)) {
LAB_0c79d014:
      (**(code **)(iVar3 + 0x3c))(*puVar1);
      break;
    }
LAB_0c79d30a:
    FUN_0ca4ef40(3,0,0x2cc97cbc,0x2cc966e4,0x2cde2a28);
    break;
  default:
    uVar7 = 0xffffffff;
    break;
  case 0x29:
    if (param_4 == (undefined4 *)0x0) {
      *param_1 = 0;
      param_1[1] = 0;
      return param_1;
    }
    auStack_2c[0] = (uint)param_4 >> 0x10;
    FUN_0c79a1d0(auStack_2c[0],(uint)param_4 & 0xff);
    if (iRam201114c4 != 0) {
      FUN_0c5f5820(iRam201114c4,2,auStack_2c);
    }
    break;
  case 0x2a:
    FUN_0c79d9c8();
    break;
  case 0x2b:
    FUN_0c79d9e0();
    break;
  case 0x2c:
    if (param_4 != (undefined4 *)0x0) {
      (*(code *)puVar1[8])(*param_4,param_4[1]);
    }
    break;
  case 0x2e:
    FUN_0c76c498(*(undefined4 *)(param_2 + 0x2c));
    *(undefined4 *)(param_2 + 0x2c) = 0;
    break;
  case 0x37:
    if (param_4 != (undefined4 *)0x0) {
      (*(code *)puVar1[6])(param_4[2]);
    }
    break;
  case 0x38:
    iVar3 = *(int *)(param_2 + 0x24);
    if (((iVar3 != 0) || (*(int *)(param_2 + 0x28) != 0)) && (*(char *)(param_2 + 0x38) != '\0')) {
      iVar3 = *(int *)(param_2 + 0x28);
    }
    (*(code *)puVar1[7])(iVar3);
  }
  *param_1 = uVar7;
  param_1[1] = 0;
  return param_1;
}


