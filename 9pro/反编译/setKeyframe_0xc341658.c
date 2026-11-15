// setKeyframe @ 0xc341658  (thumb)

void setKeyframe(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c3413d0(7);
  if ((int)uVar4 != 0) {
    func_0x0c06b0e8(7,0x2c6fdc96,(int)((ulonglong)uVar4 >> 0x20));
  }
  if (param_1 != (int *)0x0) {
    if (((undefined4 *)param_1[5] == (undefined4 *)0x0) ||
       (pcVar2 = *(code **)param_1[5], pcVar2 == (code *)0x0)) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c6fdcd5,0x2c7049c4);
      }
    }
    else {
      (*pcVar2)(param_1,param_1 + 3,param_2,pcVar2,param_4);
    }
    if (param_2 == 0) {
      iVar1 = FUN_0c3413d0(7);
      if (iVar1 != 0) {
        func_0x0c06b0e8(7,0x2c6fdcfb);
      }
      puVar3 = (undefined4 *)param_1[2];
      iVar1 = *param_1;
      *(int *)param_1[1] = iVar1;
      *(int *)(iVar1 + 4) = param_1[1];
      *param_1 = 0;
      param_1[1] = 0;
      func_0x0c070790(param_1);
      *puVar3 = 0;
    }
  }
  return;
}


