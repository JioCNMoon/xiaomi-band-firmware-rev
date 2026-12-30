// FUN_0c342ccc @ 0xc342ccc  (thumb)

void FUN_0c342ccc(undefined4 *param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    FUN_0c06b0e8(7,0x2c6fec49);
  }
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6fec87);
    }
  }
  else {
    *(undefined1 *)(param_1 + 4) = param_2;
    if (((undefined4 *)param_1[3] == (undefined4 *)0x0) ||
       (pcVar2 = *(code **)param_1[3], pcVar2 == (code *)0x0)) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c6feca4,0x2c704a3b);
      }
    }
    else {
      (*pcVar2)(param_1,param_3);
    }
    if (param_3 == 0) {
      puVar3 = (undefined4 *)*param_1;
      FUN_0c070790(param_1);
      *puVar3 = 0;
    }
  }
  return;
}


