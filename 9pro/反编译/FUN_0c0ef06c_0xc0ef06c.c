//  @ 0xc0ef06c  (thumb)

void FUN_0c0ef06c(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined2 uVar6;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  int iStack_14;
  
  param_2 = param_2 + -0xc5;
  iStack_14 = unaff_r4 >> (param_4 & 0xff);
  uVar1 = func_0x0c3451e0(param_2);
  uVar2 = param_3;
  func_0x0c06b0e8(6,0x2c64415f,0x2c7439c5,0x2c6463f1,uVar1,param_3,param_4);
  uStack_20 = 0;
  uStack_1c = 0;
  switch(param_3) {
  case 0:
    FUN_0c0eeeec(param_2,&uStack_20,0);
    func_0x0c47cd40(0,param_2);
    func_0x0c455218(param_2,0,6);
    uVar2 = 1;
    break;
  case 1:
    func_0x0c47cd40(1,param_2);
    func_0x0c455218(param_2,0,5);
    return;
  default:
    goto LAB_0c0ef0ec;
  case 3:
    func_0x0c47cd40(3,param_2);
    qrcode_pay_active(param_2,0);
    func_0x0c455218(param_2,0,4);
    uVar2 = 0;
    break;
  case 4:
    iVar3 = func_0x0c0ef91c(param_2);
    if ((iVar3 == 0) || (2 < *(byte *)(iVar3 + 0x40) - 0x10)) {
      iVar3 = FUN_0c0eeeec(param_2,param_2,1,0);
      if ((iVar3 != 0) &&
         ((iVar3 = FUN_0c0e8fc0(param_2,1), iVar3 != 0 && (*(int *)(iVar3 + 0x68) != 0)))) {
        func_0x0c3413a6(*(int *)(iVar3 + 0x68) + 0x58,param_2);
        func_0x0c099a74(*(undefined4 *)(iVar3 + 0x68),&UNK_0c16ad91,10000,0,0,0);
      }
      func_0x0c47cd40(4,param_2);
    }
    else {
      iVar4 = func_0x0c34137c(iVar3 + 6);
      if (iVar4 == 0) {
        func_0x0c4349f0(&uStack_20,iVar3 + 6,6);
      }
      iVar3 = func_0x0c0ef91c(param_2);
      if (iVar3 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined2 *)(iVar3 + 0x38);
      }
      FUN_0c0eeeec(param_2,&uStack_20,1);
      iVar3 = FUN_0c0e8fc0(param_2,1);
      if (iVar3 != 0) {
        *(undefined2 *)(iVar3 + 0x56) = uVar6;
      }
    }
    uVar2 = 1;
    goto code_r0x0c0ef172;
  case 6:
    uVar2 = func_0x0c3451e0(param_2);
    uVar1 = func_0x0c3451e0(0x200bad9c);
    func_0x0c06b0e8(6,0x2c644181,0x2c7439c5,0x2c645abc,uVar2,uVar1,param_4);
    iVar3 = func_0x0c06674e(param_2,0x200bad9c,6);
    if (iVar3 == 0) {
      func_0x0c06b0e8(6,0x2c6441b4,0x2c7439c5,0x2c645abc,uVar2,uVar1);
      func_0x0c0f1380();
    }
    else {
      func_0x0c06b0e8(6,0x2c6441e5,0x2c7439c5,0x2c645abc,uVar2,uVar1);
    }
    iVar3 = FUN_0c0e8fc0(param_2,1);
    if ((iVar3 == 0) || (*(char *)(iVar3 + 100) == '\0')) {
      func_0x0c47cd40(6,param_2);
    }
    qrcode_pay_active(param_2,1);
    uVar2 = 0;
code_r0x0c0ef172:
    uVar1 = 4;
    goto code_r0x0c0ef0d4;
  case 7:
    uVar5 = 0x2c64420e;
    goto code_r0x0c0ef226;
  case 8:
    uVar5 = 0x2c64422e;
code_r0x0c0ef226:
    func_0x0c06b0e8(6,uVar5,0x2c7439c5,0x2c6463f1,uVar1,uVar2,param_4);
    goto LAB_0c0ef0ec;
  }
  uVar1 = 3;
code_r0x0c0ef0d4:
  FUN_0c0ecc1c(uVar1,param_2,uVar2);
LAB_0c0ef0ec:
  return;
}


