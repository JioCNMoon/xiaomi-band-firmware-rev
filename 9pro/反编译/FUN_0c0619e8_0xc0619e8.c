//  @ 0xc0619e8  (thumb)

void FUN_0c0619e8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c03c16c(0x200b5b9c);
  if (iVar1 == 0) {
    func_0x0c06b0e8(6,0x2c5e2026);
    func_0x0c04a0d8(0x20097c30);
    iVar1 = 3;
    do {
      if (((*(code **)(param_1 + 0x68) == (code *)0x0) ||
          (iVar2 = (**(code **)(param_1 + 0x68))(*(undefined4 *)(param_1 + 0x6c)), iVar2 == 0)) &&
         ((*(code **)(param_1 + 0x70) == (code *)0x0 ||
          (iVar2 = (**(code **)(param_1 + 0x70))(*(undefined4 *)(param_1 + 0x74)), iVar2 == 0)))) {
        func_0x0c06b0e8(6,0x2c5e214f);
        if (*(code **)(param_1 + 0x78) != (code *)0x0) {
          (**(code **)(param_1 + 0x78))(0,*(undefined4 *)(param_1 + 0x7c));
        }
        if (*(code **)(param_1 + 0x80) != (code *)0x0) {
          (**(code **)(param_1 + 0x80))(0,*(undefined4 *)(param_1 + 0x84));
        }
        func_0x0c03caf8(0x200b5b9c);
        func_0x0c06b0e8(6,0x2c5e204a);
        func_0x0c04a02c(1);
        func_0x0c4a3dc0();
        goto LAB_0c061a5e;
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    func_0x0c03caf8(0x200b5b9c);
    func_0x0c06b0e8(3,0x2c5e20e6);
    func_0x0c06b0e8(3,0x2c5e2118);
    func_0x0c06b0e8(3,0x2c5e20e6);
LAB_0c061a5e:
    func_0x0c04a194(0x20097c30);
    if (0 < *(int *)(param_1 + 8)) {
      *(undefined4 *)(param_1 + 8) = 0;
      func_0x0c06b0e8(3,0x2c5e2080,0x2c5e2d30);
      func_0x0c0426ac(1,param_1 + 0x28,&UNK_0c0e19e9,param_1,5000,0);
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    func_0x0c06b0e8(6,0x2c5e1ff3);
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}


