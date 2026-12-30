// FUN_0c342d40 @ 0xc342d40  (thumb)

void FUN_0c342d40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  uVar3 = param_4;
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    FUN_0c06b0e8(7,0x2c6fecc9,param_4);
  }
  if (param_1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6fed0e);
    }
  }
  else if ((*(int *)(param_1 + 0xc) == 0) ||
          (pcVar2 = *(code **)(*(int *)(param_1 + 0xc) + 4), pcVar2 == (code *)0x0)) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6fed2b,0x2c704b4e);
    }
  }
  else {
    (*pcVar2)(param_1,param_2,param_3,param_4,uVar3);
  }
  return;
}


