// FUN_0c80d0ac @ 0xc80d0ac  (thumb)

void FUN_0c80d0ac(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_110 [240];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = FUN_0c89d658(param_2);
  *(undefined4 *)(param_2 + 0x34) = uVar1;
  func_0x0c5964c0(uVar1,0xe5);
  uVar2 = *(undefined4 *)(param_2 + 0x34);
  uVar1 = FUN_0c909348(0x20119f8c);
  func_0x0c595d58(uVar2,uVar1,0);
  uStack_20 = CONCAT13(uStack_20._3_1_,0xffffff);
  func_0x0c5966a0(*(undefined4 *)(param_2 + 0x34),uStack_20,0);
  if (*(int *)(param_1 + 0xc) == 1) {
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x666666);
    func_0x0c5966a0(*(undefined4 *)(param_2 + 0x34),uStack_1c,0);
  }
  func_0x0c597290(*(undefined4 *)(param_2 + 0x34),1,0x55,0);
  func_0x0c596e18(auStack_110,0,0xff);
  if ((*(char *)(param_3 + 0x14) == '\0') || (*(char *)(param_3 + 0x15) == '\0')) {
    FUN_0ca46938(auStack_110,0xff,0x2cbe8de4,*(undefined4 *)(param_3 + 0x10));
  }
  else {
    FUN_0ca46938(auStack_110,0xff,0x2cc73cb8,*(undefined4 *)(param_3 + 0x10));
  }
  func_0x0c595c20(*(undefined4 *)(param_2 + 0x34),auStack_110);
  FUN_0c80f4b8(*(undefined4 *)(param_2 + 0x34),2);
  FUN_0c89d674(*(undefined4 *)(param_2 + 0x34));
  return;
}


