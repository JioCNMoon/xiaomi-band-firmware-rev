// lockscreen_manager_delete_pin @ 0xc36ed08  (thumb)

void lockscreen_manager_delete_pin(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 0) {
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c73f1b1,0x2d,0x2c73f20d,0x2c73f1d9,0x2c5e8ede,0x2c73f1c5);
    uVar2 = func_0x0c064b8a(0x2c73f22e,0x2d,0);
  }
  if (*(int *)((int)uVar2 + 0x4c) != 3) {
    func_0x0c35baf8(iVar1,(int)((ulonglong)uVar2 >> 0x20),*(undefined4 *)((int)uVar2 + 0x48));
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 3;
  }
  return;
}


