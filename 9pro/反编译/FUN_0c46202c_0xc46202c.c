//  @ 0xc46202c  (thumb)

void FUN_0c46202c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  undefined4 uVar1;
  
  if ((param_1 != 0) && (*(char *)(param_1 + 0x1d) != param_5)) {
    *(char *)(param_1 + 0x1d) = param_5;
    if (param_5 == '\x01') {
      *(undefined4 *)(param_1 + 0x30) = param_3;
      *(undefined4 *)(param_1 + 0x34) = param_4;
      func_0x0c40ab24(*(undefined4 *)(param_1 + 8));
      func_0x0c40aaa0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x224));
      func_0x0c40aaa0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x228));
      func_0x0c40aaa0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x22c));
    }
    uVar1 = func_0x0c486a24(param_3,param_4,1000,0);
    func_0x0c18b3e0(4,0x2c76456c,0x2c77f76e,0x45,0x2c76456c,param_5,uVar1);
  }
  return;
}


