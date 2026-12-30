// FUN_0c4e2dac @ 0xc4e2dac  (thumb)

void FUN_0c4e2dac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_8c [2];
  undefined4 uStack_84;
  undefined4 uStack_58;
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_2c;
  undefined1 uStack_2a;
  byte bStack_28;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    func_0x0c4c8de8();
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = FUN_0c990c6c(param_1);
    *(undefined4 *)(param_1 + 0x34) = uVar1;
    FUN_0c990c88(uVar1,param_2);
    iVar2 = *(int *)(param_1 + 0x38);
    if (iVar2 == 0) goto LAB_0c4e300c;
LAB_0c4e2de4:
    iVar2 = *(int *)(param_1 + 0x3c);
    if (iVar2 != 0) goto LAB_0c4e2dec;
LAB_0c4e3056:
    uVar1 = FUN_0c9a66bc(param_1);
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    func_0x0c4c7eb8();
    uVar3 = *(undefined4 *)(param_1 + 0x3c);
    uVar1 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(uVar3,uVar1,iVar2);
    func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x3c),0xaaaaaa,iVar2);
    iVar2 = *(int *)(param_1 + 0x40);
  }
  else {
    FUN_0c990c88(*(int *)(param_1 + 0x34),param_2);
    iVar2 = *(int *)(param_1 + 0x38);
    if (iVar2 != 0) goto LAB_0c4e2de4;
LAB_0c4e300c:
    uVar1 = FUN_0c9a66bc(param_1);
    *(undefined4 *)(param_1 + 0x38) = uVar1;
    func_0x0c4c7eb8();
    uVar3 = *(undefined4 *)(param_1 + 0x38);
    uVar1 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar3,uVar1,iVar2);
    func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x38),0xffffff,iVar2);
    func_0x0c4c8420(*(undefined4 *)(param_1 + 0x38),0xe4);
    func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x38),3);
    iVar2 = *(int *)(param_1 + 0x3c);
    if (iVar2 == 0) goto LAB_0c4e3056;
LAB_0c4e2dec:
    iVar2 = *(int *)(param_1 + 0x40);
  }
  if (iVar2 == 0) {
    uVar1 = func_0x0c4c8f30(param_1);
    *(undefined4 *)(param_1 + 0x40) = uVar1;
    func_0x0c4c7eb8();
    uVar3 = *(undefined4 *)(param_1 + 0x40);
    uVar1 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(uVar3,uVar1,0);
    func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x40),0xaaaaaa,0);
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    func_0x0c4c9490(*(int *)(param_1 + 0x38),param_4);
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    iVar2 = *(int *)(param_1 + 0x40);
    if (iVar2 == 0) goto LAB_0c4e2e30;
LAB_0c4e2e14:
    func_0x0c4c9490(iVar2,param_5);
    iVar2 = *(int *)(param_1 + 0x3c);
    if (iVar2 != 0) goto LAB_0c4e2e20;
  }
  else {
    func_0x0c4c9490(*(int *)(param_1 + 0x3c),param_3);
    iVar2 = *(int *)(param_1 + 0x40);
    if (iVar2 != 0) goto LAB_0c4e2e14;
    iVar2 = *(int *)(param_1 + 0x3c);
    if (iVar2 == 0) goto LAB_0c4e2e30;
LAB_0c4e2e20:
    func_0x0c4c8420(iVar2,0x200007d1);
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x0c4c8420(*(int *)(param_1 + 0x40),0x200007d1);
  }
LAB_0c4e2e30:
  func_0x0c4c9098(&uStack_84);
  bStack_28 = bStack_28 & 0xf8;
  uStack_2c = 0;
  uStack_4c = 0;
  uStack_4a = 0;
  uStack_58 = Keyboard(0x2010ce5c);
  uStack_2a = 1;
  func_0x0c4c8030(aiStack_8c,param_3,uStack_58,uStack_3c,uStack_40,0x1fffffff,0);
  iVar2 = aiStack_8c[0];
  func_0x0c4c9098(&uStack_84);
  bStack_28 = bStack_28 & 0xf8;
  uStack_2c = 0;
  uStack_4c = 0;
  uStack_4a = 0;
  uStack_58 = Keyboard(0x2010ce5c);
  uStack_2a = 1;
  func_0x0c4c8030(aiStack_8c,param_5,uStack_58,uStack_3c,uStack_40,0x1fffffff,0);
  func_0x0c4c89c0(param_1,0xc,0);
  func_0x0c4c7c60(param_1,0xc,0);
  if (iVar2 + 8 + aiStack_8c[0] < 0xe5) {
    func_0x0c4c9188(*(undefined4 *)(param_1 + 0x38),1,0x4c,0xc);
    func_0x0c4c80e8(param_1,0x88);
    func_0x0c4c80a0(param_1,0xc,0);
    func_0x0c4c93c0(param_1,0xc,0);
    func_0x0c4c9188(*(undefined4 *)(param_1 + 0x3c),4,0x4c,0xfffffff4);
    func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x3c),0x15,8,0);
    func_0x0c4c8830(*(undefined4 *)(param_1 + 0x40),1,0);
  }
  else {
    func_0x0c4c80e8(param_1,0x8e);
    func_0x0c4c80a0(param_1,8,0);
    func_0x0c4c93c0(param_1,8,0);
    func_0x0c4c8420(*(undefined4 *)(param_1 + 0x3c),0xe4);
    func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x3c),3);
    func_0x0c4c9188(*(undefined4 *)(param_1 + 0x38),1,0x4c,2);
    func_0x0c4c9188(*(undefined4 *)(param_1 + 0x40),4,0x4c,0);
    func_0x0c4c8830(*(undefined4 *)(param_1 + 0x40),1,0);
    func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40),10,0,0xfffffffe)
    ;
  }
  func_0x0c4c9188(*(undefined4 *)(param_1 + 0x34),7,0);
  uStack_84 = CONCAT13(uStack_84._3_1_,0x220000);
  uStack_84 = CONCAT22(uStack_84._2_2_,0x2222);
  func_0x0c4c8cb8(param_1,uStack_84,0);
  func_0x0c4c83f8(param_1,0xff,0);
  func_0x0c4c8420(param_1,0x148);
  func_0x0c4c8500(param_1,0x18,0);
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0c9a66d8();
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0c9a66d8();
  }
  return;
}


