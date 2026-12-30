// FUN_0c4744ac @ 0xc4744ac  (thumb)

void FUN_0c4744ac(int *param_1)

{
  code *pcVar1;
  
  if (((param_1[1] != 0) && (*param_1 != 0)) &&
     (pcVar1 = *(code **)(param_1[1] + 0x28), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}


