// FUN_0c790908 @ 0xc790908  (thumb)

uint * FUN_0c790908(uint *param_1,undefined4 param_2,undefined4 param_3,short *param_4)

{
  short sVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  short sVar9;
  int iVar10;
  
  puVar3 = (undefined4 *)FUN_0c790310();
  iVar4 = FUN_0c78b674();
  puVar5 = (undefined4 *)FUN_0c78c38c();
  puVar6 = (undefined4 *)FUN_0c78e560();
  *param_1 = 0;
  param_1[1] = 0;
  switch(param_3) {
  case 0:
    if (param_4 != (short *)0x0) {
      uVar7 = (*(code *)*puVar3)(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 2),
                                 *(undefined4 *)(param_4 + 4));
      *param_1 = uVar7;
      return param_1;
    }
    goto LAB_0c790b8e;
  case 1:
    if (param_4 != (short *)0x0) {
      (*(code *)puVar3[2])(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 2));
      return param_1;
    }
    goto LAB_0c790b02;
  case 2:
    if (param_4 != (short *)0x0) {
      iVar4 = FUN_0c790310();
      iVar10 = *(int *)(param_4 + 0x28);
      if (iVar10 == 0) {
        iVar10 = FUN_0c782590(*(undefined4 *)(param_4 + 8));
        *(int *)(param_4 + 0x28) = iVar10;
        if (iVar10 == 0) {
          FUN_0ca4ef40(3,0,0x2cc953b8,0x2cc946f0,0x2cde0c54);
          return param_1;
        }
      }
      if (uRam2010fe14 != 0) {
        *(undefined4 *)(uRam2010fe14 + 0x28) = *(undefined4 *)(iVar10 + 8);
      }
      (**(code **)(iVar4 + 0x40))(param_4,param_4 + 0x2a);
      return param_1;
    }
    goto LAB_0c790b02;
  case 3:
    if (param_4 != (short *)0x0) {
LAB_0c790a2e:
      puVar3 = (undefined4 *)FUN_0c78b674();
      (*(code *)*puVar3)(param_4,param_4 + 0x140);
      return param_1;
    }
    goto LAB_0c790b02;
  case 4:
    uVar7 = (*(code *)puVar3[3])();
    *param_1 = uVar7;
    break;
  case 5:
    uVar7 = (*(code *)puVar3[4])();
    *param_1 = uVar7;
    break;
  case 6:
    if (param_4 != (short *)0x0) {
      uVar7 = (*(code *)puVar3[0xf])(param_4);
      *param_1 = uVar7;
      return param_1;
    }
    goto LAB_0c790b02;
  default:
    uVar7 = 0xffffffff;
    goto LAB_0c79098a;
  case 8:
    if (param_4 != (short *)0x0) {
      uVar7 = (*(code *)*puVar5)(param_4);
      *param_1 = uVar7;
      return param_1;
    }
    goto LAB_0c790b8e;
  case 9:
    if (param_4 != (short *)0x0) {
      uVar7 = (*(code *)puVar5[1])(param_4);
      *param_1 = uVar7;
      return param_1;
    }
    goto LAB_0c790b8e;
  case 0xd:
    if (param_4 != (short *)0x0) {
      uVar7 = (*(code *)puVar5[6])(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 2));
      *param_1 = uVar7;
      return param_1;
    }
    goto LAB_0c790b8e;
  case 0xe:
    if (param_4 != (short *)0x0) {
      (*(code *)puVar3[0xc])(param_4);
      return param_1;
    }
    goto LAB_0c790b02;
  case 0xf:
    if (param_4 != (short *)0x0) {
      (**(code **)(iVar4 + 8))(param_4);
      return param_1;
    }
    goto LAB_0c790b8e;
  case 0x10:
    if (param_4 != (short *)0x0) {
      uVar8 = (*(code *)puVar3[1])(param_4);
      iVar4 = FUN_0c790310();
      puVar3 = (undefined4 *)FUN_0c78e560();
      if (((uRam2010fe14 != 0) && (*(int *)(param_4 + 2) != 0)) &&
         (iVar10 = *(int *)(*(int *)(param_4 + 2) + 0x50), iVar10 != 0)) {
        *(undefined4 *)(uRam2010fe14 + 0x28) = *(undefined4 *)(iVar10 + 8);
      }
      (*(code *)*puVar3)(*param_4,uVar8,*(undefined4 *)(param_4 + 4));
      sVar1 = *param_4;
      if (sVar1 == 0x2e) {
        sVar9 = 0x21b;
      }
      else {
        if (sVar1 != 0x2f) {
          return param_1;
        }
        sVar9 = 0x21c;
      }
      *param_4 = sVar9;
      uVar8 = (**(code **)(iVar4 + 4))(param_4);
      (*(code *)puVar3[1])(*param_4,uVar8,*(undefined4 *)(param_4 + 4));
      *param_4 = sVar1;
      return param_1;
    }
    goto LAB_0c790b02;
  case 0x11:
    if (param_4 != (short *)0x0) {
      (*(code *)*puVar6)(*param_4,*(undefined4 *)(param_4 + 1),*(undefined4 *)(param_4 + 4));
      return param_1;
    }
    goto LAB_0c790b02;
  case 0x12:
    if (param_4 != (short *)0x0) {
      iVar4 = FUN_0c782590(*(undefined4 *)(param_4 + 8));
      *(int *)(param_4 + 0x28) = iVar4;
      if (iVar4 == 0) {
        return param_1;
      }
      iVar4 = FUN_0c790310();
      iVar10 = *(int *)(param_4 + 0x28);
      if (iVar10 == 0) {
        iVar10 = FUN_0c782590(*(undefined4 *)(param_4 + 8));
        *(int *)(param_4 + 0x28) = iVar10;
        if (iVar10 == 0) {
          FUN_0ca4ef40(3,0,0x2cc953b8,0x2cc946f0,0x2cde0c54);
          goto LAB_0c790a2e;
        }
      }
      if (uRam2010fe14 != 0) {
        *(undefined4 *)(uRam2010fe14 + 0x28) = *(undefined4 *)(iVar10 + 8);
      }
      (**(code **)(iVar4 + 0x40))(param_4,param_4 + 0x2a);
      goto LAB_0c790a2e;
    }
LAB_0c790b02:
    FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc946f0,0x2cde0c6c);
    *param_1 = 0xffffffff;
    break;
  case 0x13:
    uVar2 = (*(code *)puVar3[0xd])();
    *(undefined1 *)param_1 = uVar2;
    break;
  case 0x14:
    uVar2 = (*(code *)puVar3[0xe])();
    *(undefined1 *)param_1 = uVar2;
    break;
  case 0x16:
    uVar7 = uRam2010fe14;
    if (uRam2010fe14 != 0) {
      uVar7 = (uint)*(byte *)(uRam2010fe14 + 0x24);
    }
    *(char *)param_1 = (char)uVar7;
    break;
  case 0x18:
    uVar7 = uRam2010fe14;
    if (uRam2010fe14 != 0) {
      uVar7 = *(uint *)(uRam2010fe14 + 0x28);
    }
LAB_0c79098a:
    *param_1 = uVar7;
    break;
  case 0x1b:
    uVar2 = (*(code *)puVar3[7])();
    *(undefined1 *)param_1 = uVar2;
    break;
  case 0x22:
    if (param_4 != (short *)0x0) {
      uVar7 = (*(code *)puVar3[0xb])(param_4);
      *param_1 = uVar7;
      return param_1;
    }
    goto LAB_0c790b8e;
  case 0x23:
    if (param_4 != (short *)0x0) {
      uVar7 = (*(code *)puVar3[0x11])((char)*param_4,*(undefined1 *)((int)param_4 + 1));
      *param_1 = uVar7;
      return param_1;
    }
LAB_0c790b8e:
    FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc946f0,0x2cde0c6c);
    break;
  case 0x24:
    *param_1 = 0x14;
  }
  return param_1;
}


