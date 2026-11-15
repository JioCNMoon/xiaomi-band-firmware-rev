// get_device_info_cb @ 0xc1e0dac  (thumb)

void get_device_info_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  
  piVar5 = *(int **)(param_1 + 0xc);
  if (piVar5 == (int *)0x0) {
    func_0x0c06b0e8(4,0x2c684359,0x2c684346,0x2c684342,param_4);
  }
  else {
    iVar2 = (**(code **)(*piVar5 + 0x50))(piVar5);
    piVar3 = *(int **)(iVar2 + 0x20);
    while (piVar3 != (int *)(iVar2 + 0x24)) {
      if (piVar5 == (int *)piVar3[6]) {
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))(piVar5);
        }
        func_0x0c34d32c(iVar2 + 0x20,piVar3);
        return;
      }
      piVar1 = (int *)piVar3[1];
      piVar4 = piVar3;
      if ((int *)piVar3[1] == (int *)0x0) {
        do {
          piVar3 = (int *)piVar4[2];
          bVar6 = piVar4 != (int *)*piVar3;
          piVar4 = piVar3;
        } while (bVar6);
      }
      else {
        do {
          piVar3 = piVar1;
          piVar1 = (int *)*piVar3;
        } while ((int *)*piVar3 != (int *)0x0);
      }
    }
  }
  return;
}


