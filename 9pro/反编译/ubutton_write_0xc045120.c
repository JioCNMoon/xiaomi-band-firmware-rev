// ubutton_write @ 0xc045120  (thumb)

int ubutton_write(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if ((*param_1 < 0x22) && (param_3 != 0)) {
    piVar1 = (int *)func_0x0c071140(0x68);
    if (piVar1 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c5dab57,0x2c5db694);
      iVar2 = -0xc;
    }
    else {
      piVar1[0x18] = (int)(piVar1 + 0x18);
      piVar1[0x19] = (int)(piVar1 + 0x18);
      piVar1[1] = param_3;
      piVar1[4] = -1;
      if (*(int *)(param_1[3] + 8) != 0) {
        piVar1[6] = 1;
      }
      func_0x0c481b70(piVar1 + 0x13);
      param_1[7] = (int)piVar1;
      param_1[5] = (int)&UNK_0c0c32b9;
      param_1[6] = (int)&UNK_0c0c32c5;
      if (*(int *)(param_1[3] + 0x14) == 0) {
        if (param_1[1] == 0) {
          param_1[1] = 1;
        }
        param_1[4] = (int)&UNK_0c0c6c69;
      }
      else {
        param_1[4] = (int)&UNK_0c0c6d5b;
        param_1[1] = 0;
      }
      iVar2 = param_1[1];
      *piVar1 = (int)param_1;
      piVar1[2] = iVar2;
      iVar2 = func_0x0c4703f0(param_2,0x2c5db90c,piVar1);
      if (iVar2 != 0) {
        func_0x0c481b5c(piVar1 + 0x13);
        func_0x0c0707a4(piVar1);
      }
    }
  }
  else {
    func_0x0c06b0e8(3,0x2c5dab3b,0x2c5db694);
    iVar2 = -0x16;
  }
  return iVar2;
}


