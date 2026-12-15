// FUN_0c79ca60 @ 0xc79ca60  (thumb)

uint * FUN_0c79ca60(uint *param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  int *piVar8;
  
  iVar1 = FUN_0c79d94c();
  piVar8 = (int *)0x0;
  puVar2 = (undefined4 *)FUN_0c79f5a4();
  switch(param_3) {
  case 1:
    if (param_4 != (int *)0x0) {
      if ((char)param_4[2] == '\0') {
        FUN_0ca4ef40(6,0,0x2cc97ca0,0x2cc966e4,0x2cde2a20);
        FUN_0c76c498(*(undefined4 *)(param_2 + 0x28));
        *(undefined4 *)(param_2 + 0x28) = 0;
        *(undefined4 *)(param_2 + 0x30) = 0;
        if (*(int *)(param_2 + 0x24) == 0) {
          uVar4 = (*(code *)puVar2[3])(*param_4);
          *(undefined4 *)(param_2 + 0x24) = uVar4;
          iVar1 = *param_4;
          *(int *)(param_2 + 0x34) = iVar1;
        }
        else {
          iVar1 = *(int *)(param_2 + 0x34);
        }
        *param_4 = iVar1;
        piVar8 = *(int **)(param_2 + 0x24);
        FUN_0c7a2cc8(*(undefined4 *)(param_2 + 0x34));
        *(undefined1 *)(param_2 + 0x38) = 0;
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc97c7c,0x2cc966e4,0x2cde2a20);
        iVar1 = *param_4;
        if (*(int *)(param_2 + 0x30) == iVar1) {
          piVar8 = *(int **)(param_2 + 0x28);
          if (piVar8 != (int *)0x0) break;
        }
        else if (*(int *)(param_2 + 0x28) != 0) {
          FUN_0c76c498();
          iVar1 = *param_4;
        }
        *(int *)(param_2 + 0x30) = iVar1;
        piVar8 = (int *)(*(code *)puVar2[3])(*param_4);
        *(int **)(param_2 + 0x28) = piVar8;
        *(undefined1 *)(param_2 + 0x38) = 1;
        FUN_0c7a2cc8(*param_4);
      }
    }
    break;
  case 2:
    if (param_4 != (int *)0x0) {
      piVar8 = (int *)FUN_0c7a0e3c(*param_4,param_4[1],(short)param_4[2]);
    }
    break;
  case 3:
    if (param_4 == (int *)0x0) break;
    iVar1 = *(int *)(param_2 + 0x24);
    cRam20111484 = '\0';
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_2 + 0x28);
      iVar3 = 0;
      if ((iVar1 != 0) && (*(char *)(param_2 + 0x38) != '\0')) goto LAB_0c79ccf6;
    }
    else if ((*(char *)(param_2 + 0x38) == '\0') ||
            (iVar1 = *(int *)(param_2 + 0x28), iVar3 = iVar1, iVar1 != 0)) {
LAB_0c79ccf6:
      iVar3 = *(int *)(iVar1 + 0x34);
    }
    (*(code *)puVar2[6])(iVar3,param_4,0x20111484,0x40);
    if (cRam20111484 != '\0') {
      piVar8 = (int *)0x20111484;
    }
    break;
  case 4:
    if (param_4 == (int *)0x0) break;
    iVar1 = *(int *)(param_2 + 0x24);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_2 + 0x28);
      iVar3 = 0;
      if ((iVar1 != 0) && (*(char *)(param_2 + 0x38) != '\0')) goto LAB_0c79cca4;
    }
    else if ((*(char *)(param_2 + 0x38) == '\0') ||
            (iVar1 = *(int *)(param_2 + 0x28), iVar3 = iVar1, iVar1 != 0)) {
LAB_0c79cca4:
      iVar3 = *(int *)(iVar1 + 0x34);
    }
    piVar8 = (int *)FUN_0c7a03ac(iVar3,param_4[1]);
    break;
  case 5:
    if (param_4 != (int *)0x0) {
      uVar5 = FUN_0c7a0850(param_4);
      piVar8 = (int *)(uVar5 & 0xff);
    }
    break;
  case 6:
    if (param_4 == (int *)0x0) break;
    iVar3 = *(int *)(param_2 + 0x24);
    pcVar7 = (code *)puVar2[4];
    iVar1 = iVar3;
    if (iVar3 != 0) goto LAB_0c79cc06;
LAB_0c79cc78:
    iVar3 = *(int *)(param_2 + 0x28);
    if ((iVar3 != 0) && (*(char *)(param_2 + 0x38) != '\0')) {
LAB_0c79cc10:
      iVar1 = *(int *)(iVar3 + 0x34);
    }
    goto LAB_0c79cc12;
  case 7:
    (*(code *)*puVar2)();
    break;
  case 8:
    piVar8 = *(int **)(param_2 + 0x30);
    break;
  case 9:
    uVar5 = (uint)*(byte *)(param_2 + 0x38);
    goto LAB_0c79cb1c;
  case 10:
    uVar5 = (**(code **)(iVar1 + 0x10))();
    piVar8 = (int *)(uVar5 & 0xff);
    break;
  case 0xb:
    if (param_4 != (int *)0x0) {
      uVar5 = (*(code *)puVar2[7])(*param_4,param_4[1]);
      piVar8 = (int *)(uVar5 & 0xff);
    }
    break;
  case 0xc:
    piVar8 = (int *)(uint)*(byte *)(param_2 + 0x39);
    break;
  case 0xd:
    piVar8 = (int *)(uint)*(byte *)(param_2 + 0x3a);
    break;
  case 0x28:
    if (param_4 != (int *)0x0) {
      iVar1 = FUN_0c79a110(param_4);
      piVar8 = (int *)(uint)(iVar1 == 1);
    }
    break;
  case 0x2d:
    piVar8 = *(int **)(param_2 + 0x2c);
    if (piVar8 == (int *)0x0) {
      piVar8 = (int *)(*(code *)puVar2[3])(0xffff);
      *(int **)(param_2 + 0x2c) = piVar8;
    }
    break;
  case 0x2f:
    if (((param_4 == *(int **)(param_2 + 0x24)) || (param_4 == *(int **)(param_2 + 0x28))) ||
       (param_4 == *(int **)(param_2 + 0x2c))) {
      piVar8 = param_4;
    }
    break;
  case 0x30:
    if (param_4 == (int *)0x0) {
      piVar8 = (int *)0x54;
      break;
    }
    iVar1 = *(int *)(param_2 + 0x24);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_2 + 0x28);
      iVar3 = 0;
      if ((iVar1 != 0) && (*(char *)(param_2 + 0x38) != '\0')) goto LAB_0c79cbcc;
    }
    else if ((*(char *)(param_2 + 0x38) == '\0') ||
            (iVar1 = *(int *)(param_2 + 0x28), iVar3 = iVar1, iVar1 != 0)) {
LAB_0c79cbcc:
      iVar3 = *(int *)(iVar1 + 0x34);
    }
    piVar8 = (int *)(*(code *)puVar2[2])(param_4,iVar3);
    break;
  case 0x31:
    if (param_4 == (int *)0x0) break;
    iVar1 = *(int *)(param_2 + 0x24);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_2 + 0x28);
      iVar3 = 0;
      if ((iVar1 != 0) && (*(char *)(param_2 + 0x38) != '\0')) goto LAB_0c79cba0;
    }
    else if ((*(char *)(param_2 + 0x38) == '\0') ||
            (iVar1 = *(int *)(param_2 + 0x28), iVar3 = iVar1, iVar1 != 0)) {
LAB_0c79cba0:
      iVar3 = *(int *)(iVar1 + 0x34);
    }
    piVar8 = (int *)(*(code *)puVar2[5])(iVar3,param_4[2],(short)*param_4);
    break;
  case 0x32:
    iVar1 = *(int *)(param_2 + 0x24);
    cRam20111484 = '\0';
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_2 + 0x28);
      iVar3 = 0;
      if ((iVar1 != 0) && (*(char *)(param_2 + 0x38) != '\0')) goto LAB_0c79cb6a;
    }
    else if ((*(char *)(param_2 + 0x38) == '\0') ||
            (iVar1 = *(int *)(param_2 + 0x28), iVar3 = iVar1, iVar1 != 0)) {
LAB_0c79cb6a:
      iVar3 = *(int *)(iVar1 + 0x34);
    }
    FUN_0c7a219c(iVar3,param_4,0x20111484,0x40);
    piVar8 = (int *)0x20111484;
    if (cRam20111484 == '\0') {
      piVar8 = (int *)0x0;
    }
    break;
  case 0x33:
    iVar1 = *(int *)(param_2 + 0x24);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_2 + 0x28);
      iVar3 = 0;
      if ((iVar1 != 0) && (*(char *)(param_2 + 0x38) != '\0')) goto LAB_0c79cb40;
    }
    else if ((*(char *)(param_2 + 0x38) == '\0') ||
            (iVar1 = *(int *)(param_2 + 0x28), iVar3 = iVar1, iVar1 != 0)) {
LAB_0c79cb40:
      iVar3 = *(int *)(iVar1 + 0x34);
    }
    uVar5 = FUN_0c7a11ac(iVar3,param_4);
    piVar8 = (int *)(uVar5 & 0xff);
    break;
  case 0x34:
    iVar3 = *(int *)(param_2 + 0x24);
    pcVar7 = (code *)puVar2[1];
    iVar1 = iVar3;
    if (iVar3 == 0) goto LAB_0c79cc78;
LAB_0c79cc06:
    if ((*(char *)(param_2 + 0x38) == '\0') ||
       (iVar3 = *(int *)(param_2 + 0x28), iVar1 = iVar3, iVar3 != 0)) goto LAB_0c79cc10;
LAB_0c79cc12:
    piVar8 = (int *)(*pcVar7)(iVar1,param_4);
    break;
  case 0x35:
    uVar6 = *(uint *)(param_2 + 0x24);
    if (uVar6 == 0) {
      uVar5 = *(uint *)(param_2 + 0x28);
      if (uVar5 != 0) {
        uVar6 = uVar5;
        uVar5 = (uint)*(byte *)(param_2 + 0x38);
        goto joined_r0x0c79ce10;
      }
    }
    else {
      if (*(char *)(param_2 + 0x38) != '\0') {
        uVar6 = *(uint *)(param_2 + 0x28);
        uVar5 = uVar6;
joined_r0x0c79ce10:
        if (uVar5 == 0) goto LAB_0c79cb1c;
      }
      uVar5 = *(uint *)(uVar6 + 0x34);
      if ((uVar5 != 0) && (uVar5 = (uint)*(byte *)(uVar5 + 4), uVar5 != 0)) {
        uVar5 = 1;
      }
    }
    goto LAB_0c79cb1c;
  case 0x36:
    if (param_4 != (int *)0x0) {
      (*(code *)puVar2[9])(param_4);
    }
    break;
  case 0x39:
    uVar5 = *(uint *)(param_2 + 0x24);
    if (uVar5 == 0) {
      uVar5 = *(uint *)(param_2 + 0x28);
      if (uVar5 != 0) {
        if (*(char *)(param_2 + 0x38) != '\0') goto LAB_0c79cb14;
        uVar5 = 0;
      }
    }
    else if ((*(char *)(param_2 + 0x38) == '\0') || (uVar5 = *(uint *)(param_2 + 0x28), uVar5 != 0))
    {
LAB_0c79cb14:
      uVar5 = *(uint *)(uVar5 + 0x34);
      if (uVar5 != 0) {
        uVar5 = 1;
      }
    }
LAB_0c79cb1c:
    piVar8 = (int *)(uVar5 & 0xff);
  }
  *param_1 = (uint)piVar8;
  param_1[1] = 0;
  return param_1;
}


