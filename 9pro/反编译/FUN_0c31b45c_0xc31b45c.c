//  @ 0xc31b45c  (thumb)

void FUN_0c31b45c(int *param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  undefined2 uStack_16;
  int *piStack_14;
  
  uStack_16 = param_4;
  piStack_14 = param_1;
  if (param_2 != 0) {
    func_0x0c46a6f2(*piRam200d4eac + 0x20,param_1);
  }
  if (param_1[2] != 0) {
    func_0x0c30ef08(piRam200d4eac,&UNK_0c39f2e5,&UNK_0c39f2e5,param_1[2],1);
    param_1[2] = 0;
  }
  if (param_1[4] != 0) {
    func_0x0c070790();
  }
  if (param_1[7] != 0) {
    func_0x0c30ebf8();
    func_0x0c070790();
  }
  if (*param_1 << 3 < 0) {
    if ((code *)param_1[6] != (code *)0x0) {
      (*(code *)param_1[6])(param_1[1],uStack_16,param_3);
    }
    func_0x0c070790(param_1 + -2);
  }
  else {
    func_0x0c42b460(0x1000,&piStack_14,2,&uStack_16);
  }
  return;
}


