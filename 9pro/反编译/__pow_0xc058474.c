// __pow @ 0xc058474  (thumb)

undefined4 __pow(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar3 = CONCAT44(param_3,param_1);
  if (param_1 == 0) {
    uVar3 = func_0x0c064b8a(0x2c5dd105,0x1144,0);
  }
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  piVar1 = (int *)uVar3;
  if (*piVar1 == 1) {
    func_0x0c4349f0(piVar1 + 0x17,uVar2,0xc);
    uVar3 = func_0x0c486028(*(undefined4 *)(param_1 + 0x5c));
    uVar4 = func_0x0c486028(*(undefined4 *)(param_1 + 100));
    uVar5 = func_0x0c486028(*(undefined4 *)(param_1 + 0x60));
    uVar2 = 0x2c5dd49c;
  }
  else {
    if (*piVar1 != 3) {
      return 0xffffffea;
    }
    func_0x0c4349f0(piVar1 + 0x17,uVar2,0xc);
    uVar3 = func_0x0c486028(*(undefined4 *)(param_1 + 0x5c));
    uVar4 = func_0x0c486028(*(undefined4 *)(param_1 + 100));
    uVar5 = func_0x0c486028(*(undefined4 *)(param_1 + 0x60));
    uVar2 = 0x2c5dd4f6;
  }
  func_0x0c06b0e8(6,uVar2,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar5,uVar4);
  return 0;
}


