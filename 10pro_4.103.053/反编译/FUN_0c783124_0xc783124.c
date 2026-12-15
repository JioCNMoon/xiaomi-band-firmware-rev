// FUN_0c783124 @ 0xc783124  (thumb)

void FUN_0c783124(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0c782d10(param_1 + 0x60);
  if ((int)uVar1 == 0) {
    return;
  }
  (*(code *)0x1c0657ad)(param_1 + 0x104,(int)((ulonglong)uVar1 >> 0x20),param_3,param_4);
  return;
}


