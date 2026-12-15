// FUN_0c791390 @ 0xc791390  (thumb)

void FUN_0c791390(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (param_1 == 1) {
    if (param_2 == (int *)0x0) {
      param_2 = (int *)0x2ccef414;
    }
    (*(code *)0x1c065865)(param_3 + 0xe8,param_2,param_3,param_4);
    return;
  }
  if (param_1 != 2) {
    return;
  }
  if (param_2 == (int *)0x0) {
    uVar1 = 0;
  }
  else if (*param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)*(byte *)(param_2 + 1);
    if (4 < uVar1) {
      uVar1 = 5;
    }
    func_0x0c596958(param_3 + 0x1a8,*param_2,uVar1 * 0x4c);
  }
  *(int *)(param_3 + 0x324) = param_3 + 0x1a8;
  *(char *)(param_3 + 0x328) = (char)uVar1;
  (*(code *)0x1c0658c5)(param_3 + 0x188,param_3 + 0x324);
  return;
}


