// hr_screen_timeout @ 0xc19f46c  (thumb)

void hr_screen_timeout(int param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar2 = func_0x0c1879d0(param_1,0x2c674c80,0,3);
  *(int *)(param_1 + 0x10) = (int)uVar2;
  uVar1 = func_0x0c187a54(param_1,(int)((ulonglong)uVar2 >> 0x20),5000,0,5000,0,0,0);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  uVar1 = func_0x0c187a54(param_1);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  uVar2 = func_0x0c187a54(param_1);
  *(int *)(param_1 + 0x24) = (int)uVar2;
  uVar1 = func_0x0c187a54(param_1,(int)((ulonglong)uVar2 >> 0x20),5000,0,5000,0,0,2);
  uVar4 = 0;
  uVar5 = 3;
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  uVar3 = 0;
  uVar1 = func_0x0c187a54(param_1);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  func_0x0c18795c(param_1,0x2c672ffc,0,0,0,uVar3,uVar4,uVar5);
  uVar1 = func_0x0c440ca8(0x2c64afc4,2);
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  return;
}


