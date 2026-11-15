// FUN_0c374414 @ 0xc374414  (FUN_0c3a2658)

int FUN_0c374414(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined1 auStack_58 [68];
  
  if (param_2 - 1U < 2) {
    param_1 = param_1 + 0x80;
  }
  else if (param_2 == 3) {
    param_1 = param_1 + 0x9c;
  }
  else if (param_2 == 4) {
    param_1 = param_1 + 0xb8;
  }
  else {
    param_1 = 0;
  }
  func_0x0c4c8980(auStack_58,0,0x40);
  func_0x0c12a8bc(auStack_58,0x3f,0x2cb72714,0x2cb717c0,param_2);
  uVar2 = func_0x0c36723c(param_1,auStack_58,0x407,0x1b4);
  if ((int)uVar2 < 0) {
    puVar1 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb726e4,0x2cb725ac,auStack_58,*puVar1);
    param_1 = 0;
  }
  else if (param_3 != 0) {
    func_0x0c112ae8(*(undefined4 *)(param_1 + 4),(int)((ulonglong)uVar2 >> 0x20),0,0);
    return param_1;
  }
  return param_1;
}


