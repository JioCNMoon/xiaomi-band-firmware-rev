// FUN_0c2ee38c @ 0xc2ee38c  (thumb)

void FUN_0c2ee38c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(param_1 + 0x40);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1,1,param_3,pcVar1,param_4);
  }
  FUN_0c1c2784(param_1);
  return;
}


