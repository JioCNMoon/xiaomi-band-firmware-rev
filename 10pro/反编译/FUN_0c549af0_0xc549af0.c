// FUN_0c549af0 @ 0xc549af0  (thumb)

void FUN_0c549af0(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_a0 [128];
  
  chartDataSetsParse(param_2);
  iVar2 = FUN_0c543448();
  if (iVar2 == 0) {
    return;
  }
  iVar2 = FUN_0c543448();
  sVar1 = FUN_0c548d44();
  iVar2 = FUN_0c543ee8(sVar1 * 0x62 + 0x198e + iVar2);
  func_0x0c4c83f8(param_2,0);
  if (iVar2 != 0) {
    iVar2 = FUN_0c549228();
    iVar2 = FUN_0c5462d4(*(undefined2 *)(iVar2 + 0xe));
    if ((iVar2 != 0) && (iVar2 = FUN_0c549228(), *(char *)(iVar2 + 2) != '\0')) {
      iVar2 = FUN_0c549228();
      uVar3 = FUN_0c5462d4(*(undefined2 *)(iVar2 + 0xe));
      func_0x0c4c8720(param_2,uVar3,0);
      goto LAB_0c549b62;
    }
  }
  FUN_0c130d20(6,0x2cbd1a48,0x2cb2d08c,0x2cd35b1c);
  func_0x0c4c8720(param_2,0x2cbd0730,0);
LAB_0c549b62:
  func_0x0c4c93c0(param_2,0x32,0);
  func_0x0c4c8ed0(param_2,0xffffff,0x10000);
  func_0x0c4c8160(param_2,0x40,0x10000);
  iVar2 = FUN_0c543c7c();
  func_0x0c4c8980(auStack_a0,0,0x80);
  uVar3 = FUN_0c125c38(0x2cbd1a34);
  param_3 = param_3 * 0x660;
  FUN_0c12a8bc(auStack_a0,0x80,uVar3,param_3 + 0x202 + iVar2,param_3 + 0x222 + iVar2);
  iVar4 = FUN_0c40a6c4(param_2,auStack_a0,1,0,0);
  FUN_0c40a9a4(iVar4,0xffffff);
  func_0x0c4c83f8(iVar4,0,0);
  FUN_0c548edc(*(undefined4 *)(iVar4 + 0x38),0xb2,0x2011a26c,0);
  uVar3 = func_0x0c4c8f30(param_2);
  FwErrCode(uVar3,0);
  uVar5 = FUN_0c125c38(0x2cbd1a38);
  func_0x0c4c9490(uVar3,uVar5);
  func_0x0c4c9188(uVar3,1,6,0x38);
  uVar5 = func_0x0c4c8f30(param_2);
  func_0x0c4c8420(uVar5,0x144);
  func_0x0c4c8bf8(uVar5,0);
  FUN_0c3ff898(uVar5,0x2010ce74,0x99,0);
  func_0x0c4c9490(uVar5,param_3 + 0x262 + iVar2);
  func_0x0c4c8830(uVar5,1,0);
  func_0x0c4c8ef0(uVar5,uVar3,0xd,0,8);
  func_0x0c4c93c0(param_2,0x18,0);
  return;
}


