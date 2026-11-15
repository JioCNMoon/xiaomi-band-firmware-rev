//  @ 0xc1f6e14  (thumb)

void FUN_0c1f6e14(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar3 = func_0x0c1bef90(0x2c68d9f8,param_1);
  func_0x0c1be908();
  iVar4 = func_0x0c1ba64c(param_1,0);
  if (iVar4 != 0x27d1) {
    sVar1 = func_0x0c1ba2b8(param_1,0);
    sVar2 = func_0x0c1ba2c6(param_1,0);
    func_0x0c1b913a(iVar3,(int)(short)(sVar2 + ((short)iVar4 - sVar1)));
  }
  func_0x0c1c2f2a(iVar3,(int)*(short *)(param_1 + 0x4c),0);
  FUN_0c1f6b2c(iVar3);
  func_0x0c1bb38a(iVar3);
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0c1f6c9e(iVar3,0);
  }
  func_0x0c1c303a(*(undefined4 *)(iVar3 + 0x24),*(undefined4 *)(param_1 + 0x40),0);
  func_0x0c1bb38a(iVar3);
  func_0x0c1c304a(*(undefined4 *)(iVar3 + 0x24),*(undefined1 *)(param_1 + 0x48),0);
  func_0x0c1bb38a(iVar3);
  iVar4 = func_0x0c434888(param_1 + 0x25);
  if (iVar4 != 0) {
    if (*(char *)(param_1 + 0x24) == '\0') {
      FUN_0c1f6c06(iVar3);
    }
    else {
      iVar4 = func_0x0c1c075e(param_1);
      func_0x0c437c24(iVar3,0,param_1 + 0x25,(uint)*(byte *)(param_1 + 0x35) + iVar4);
    }
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0c1f6c9e(iVar3,1);
  }
  func_0x0c1c303a(*(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(param_1 + 0x44),0);
  func_0x0c1bb38a(iVar3);
  func_0x0c1c304a(*(undefined4 *)(iVar3 + 0x28),*(undefined1 *)(param_1 + 0x49),0);
  func_0x0c1bb38a(iVar3);
  iVar4 = func_0x0c06860c(0,0,param_2);
  uVar5 = func_0x0c1d78e8(iVar4 + 1);
  func_0x0c06860c(uVar5,iVar4 + 1,param_2,&uStack_8);
  FUN_0c1f6c06(iVar3,1,uVar5);
  func_0x0c1d8498(uVar5);
  return;
}


