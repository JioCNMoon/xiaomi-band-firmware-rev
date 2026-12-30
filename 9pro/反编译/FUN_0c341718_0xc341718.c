// FUN_0c341718 @ 0xc341718  (thumb)

void FUN_0c341718(int param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  int iVar1;
  code *pcVar2;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) && (param_4 != 0)) {
    if ((*(int *)(param_1 + 0x14) == 0) ||
       (pcVar2 = *(code **)(*(int *)(param_1 + 0x14) + 8), pcVar2 == (code *)0x0)) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c6fdd4f,0x2c704df9);
      }
    }
    else {
      (*pcVar2)(param_1,param_1 + 0xc,param_2,param_3,param_4,param_5);
    }
  }
  return;
}


