// FUN_0c56979c @ 0xc56979c  (thumb)

int FUN_0c56979c(int param_1,int param_2,int param_3)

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
  func_0x0c596e18(auStack_58,0,0x40);
  FUN_0ca46938(auStack_58,0x3f,0x2cc313b4,0x2cc2f858,param_2);
  uVar2 = FUN_0c556ae4(param_1,auStack_58,0x407,0x1b4);
  if ((int)uVar2 < 0) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc31384,0x2cc3113c,auStack_58,*puVar1);
    param_1 = 0;
  }
  else if (param_3 != 0) {
    FUN_0ca2ada4(*(undefined4 *)(param_1 + 4),(int)((ulonglong)uVar2 >> 0x20),0,0);
    return param_1;
  }
  return param_1;
}


