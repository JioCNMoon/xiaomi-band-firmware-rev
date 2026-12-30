// FUN_0c33d03c @ 0xc33d03c  (thumb)

void FUN_0c33d03c(int param_1,undefined4 param_2)

{
  code *pcVar1;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) {
    pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x48);
    if (pcVar1 == (code *)0x0) {
      FUN_0c33cff0(param_1,param_2,1);
    }
    else {
      (*pcVar1)();
    }
  }
  return;
}


