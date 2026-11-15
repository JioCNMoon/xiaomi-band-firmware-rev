// miwear_start_alarm @ 0xc36fc84  (thumb)

void miwear_start_alarm(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 0) {
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c73f672,0x34,0x2c73f6a7,0x2c73f67f,0x2c5e8ede,0x2c73f1c5);
    uVar2 = func_0x0c064b8a(0x2c73f6c9,0x34,0);
  }
  if (*(int *)((int)uVar2 + 0x5c) != 3) {
    func_0x0c35baf8(iVar1,(int)((ulonglong)uVar2 >> 0x20),*(undefined4 *)((int)uVar2 + 0x58));
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 3;
  }
  return;
}


