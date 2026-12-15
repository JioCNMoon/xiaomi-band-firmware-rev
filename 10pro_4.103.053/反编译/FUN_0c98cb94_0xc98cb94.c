// FUN_0c98cb94 @ 0xc98cb94  (thumb)

void FUN_0c98cb94(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uStack_d8;
  undefined1 uStack_d7;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined2 uStack_c8;
  undefined4 uStack_c0;
  undefined4 *puStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_4;
  
  if (param_2 == (undefined1 *)0x0) {
    uStack_4 = param_4;
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(3,0,0x2ccf1560,&puStack_24);
    }
    return;
  }
  uVar2 = *param_2;
  switch(uVar2) {
  case 0x20:
    iVar1 = FUN_0c98e0a8(param_1 + 8);
    goto joined_r0x0c98cc7a;
  case 0x21:
    iVar1 = FUN_0c98e0e4(param_1 + 8);
joined_r0x0c98cc7a:
    if (iVar1 == 0) {
      return;
    }
    uVar3 = 0;
    uVar4 = 0;
    uVar2 = *param_2;
    goto FUN_0c98caf0;
  case 0x22:
  case 0x26:
    if (*(short *)(param_2 + 0x10) != 0x28) {
      return;
    }
    puStack_20 = param_2 + 0x18;
    if (param_2[1] == '\0') {
      uVar3 = 0;
      uVar4 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(param_2 + 8);
      uVar4 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar1 = FUN_0c98e114(param_1 + 8,uVar2,uVar3,uVar4);
    break;
  case 0x23:
  case 0x27:
    if (*(short *)(param_2 + 0x10) != 0x2a) {
      return;
    }
    puStack_20 = param_2 + 0x18;
    if (param_2[1] == '\0') {
      uVar3 = 0;
      uVar4 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(param_2 + 8);
      uVar4 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar1 = FUN_0c98e194(param_1 + 8,uVar2,uVar3,uVar4);
    break;
  case 0x24:
  case 0x28:
    if (*(short *)(param_2 + 0x10) != 0x2c) {
      return;
    }
    puStack_20 = param_2 + 0x18;
    if (param_2[1] == '\0') {
      uVar3 = 0;
      uVar4 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(param_2 + 8);
      uVar4 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar1 = FUN_0c98e1ec(param_1 + 8,uVar2,uVar3,uVar4);
    break;
  default:
    goto LAB_0c98cbc6;
  case 0x29:
    if (*(short *)(param_2 + 0x10) != 0x37) {
      return;
    }
    puStack_20 = param_2 + 0x18;
    if (param_2[1] == '\0') {
      uVar3 = 0;
      uVar4 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(param_2 + 8);
      uVar4 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar1 = FUN_0c98e27c(param_1 + 8,puStack_20,uVar3,uVar4);
  }
  if (iVar1 == 0) {
LAB_0c98cbc6:
    return;
  }
  uVar2 = *param_2;
  if (param_2[1] == '\0') {
    uVar3 = 0;
    uVar4 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_2 + 8);
    uVar4 = *(undefined4 *)(param_2 + 0xc);
  }
FUN_0c98caf0:
  func_0x0c596e18(&uStack_d8,0,0xc0);
  uStack_d7 = 1;
  switch(uVar2) {
  case 0x20:
    uStack_c8 = 0x26;
    goto LAB_0c98cb7c;
  case 0x21:
    uStack_c8 = 0x27;
LAB_0c98cb7c:
    uStack_d7 = 0;
    break;
  case 0x22:
  case 0x26:
    uStack_c8 = 0x29;
    break;
  case 0x23:
  case 0x27:
    uStack_c8 = 0x2b;
    break;
  case 0x24:
  case 0x28:
    uStack_c8 = 0x2d;
    break;
  default:
    goto LAB_0c98cb4e;
  case 0x29:
    uStack_c8 = 0x38;
  }
  uStack_c0 = 0xffffffff;
  uStack_d8 = uVar2;
  uStack_d0 = uVar3;
  uStack_cc = uVar4;
  FUN_0ca4ef40(3,0,0x2ccf1530,uVar2,0xffffffff);
  FUN_0c9891e0(param_1 + 8,&uStack_d8);
LAB_0c98cb4e:
  return;
}


