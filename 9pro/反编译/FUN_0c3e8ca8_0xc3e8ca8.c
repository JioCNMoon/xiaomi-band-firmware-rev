//  @ 0xc3e8ca8  (thumb)

undefined4 FUN_0c3e8ca8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c3e4cc4(param_1,1,param_3,param_4,param_4);
  if (*(int *)(iVar1 + 4) != 0) {
    func_0x0c3e5b34(param_1);
  }
  func_0x0c10889c(param_1,2,0x2c759a98);
  iVar2 = func_0x0c0ffea4(param_1,0xffffffff);
  if (0 < iVar2) {
    func_0x0c0ffcbc(param_1,0xfff0b9d8,*(undefined4 *)(iVar1 + 0x58));
    uVar3 = FUN_0c3e5658(param_1,0xffffffff);
    *(undefined4 *)(iVar1 + 0x58) = uVar3;
  }
  func_0x0c0ffd16(param_1,0xfffffffe);
  func_0x0c10889c(param_1,2,0x2c759aa0);
  iVar2 = func_0x0c0ffea4(param_1,0xffffffff);
  if (0 < iVar2) {
    func_0x0c0ffcbc(param_1,0xfff0b9d8,*(undefined4 *)(iVar1 + 0x5c));
    uVar3 = FUN_0c3e5658(param_1,0xffffffff);
    *(undefined4 *)(iVar1 + 0x5c) = uVar3;
  }
  func_0x0c0ffd16(param_1,0xfffffffe);
  func_0x0c10889c(param_1,2,0x2c6ba000);
  iVar2 = func_0x0c0fff1c(param_1,0xffffffff);
  func_0x0c0ffd16(param_1,0xfffffffe);
  inter_reminder_start(param_1,2,&UNK_0c4693b5,iVar1 + 8);
  if (iVar2 != 0) {
    FUN_0c3e5bd4(param_1);
  }
  return 1;
}


