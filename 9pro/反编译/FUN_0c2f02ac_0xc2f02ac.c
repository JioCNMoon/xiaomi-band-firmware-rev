// FUN_0c2f02ac @ 0xc2f02ac  (thumb)

void FUN_0c2f02ac(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iStack_c;
  
  iStack_c = param_3;
  iVar1 = param_4;
  if (param_4 == 0) {
    param_1 = FUN_0c064b8a(0x2c6a6091,0xdd);
    iStack_c = param_4;
  }
  if (*(code **)(iVar1 + 0x10) != (code *)0x0) {
    (**(code **)(iVar1 + 0x10))(param_1,2,&iStack_c);
  }
  return;
}


