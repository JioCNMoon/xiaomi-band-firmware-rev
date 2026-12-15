// FUN_0cb346f0 @ 0xcb346f0  (thumb)

void FUN_0cb346f0(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)param_1[2];
  if (param_2 == (int *)0x0) {
    (*(code *)puVar2[1])(*puVar2,1,0x2ce98f94,0x2cd1a4b8,param_1);
  }
  else {
    (*(code *)puVar2[1])(*puVar2,1,0x2ce98f94,0x2cd1a48c,param_1,*param_2,param_2[1]);
  }
  if (*param_1 != 0) {
    piVar1 = (int *)param_1[1];
    *(int **)(*param_1 + 4) = piVar1;
    *piVar1 = *param_1;
    *param_1 = 0;
    param_1[1] = 0;
  }
  if (param_2 == (int *)0x0) {
    (*(code *)puVar2[1])(*puVar2,2,0x2ce98f94,0x2cd1a524,param_1);
    (*(code *)puVar2[1])(*puVar2,1,0x2ce98f94,0x2cd1a534,param_1);
  }
  else {
    (*(code *)puVar2[1])(*puVar2,2,0x2ce98f94,0x2cd1a4d4,param_1,*param_2,param_2[1]);
    param_1[6] = *param_2;
    param_1[7] = param_2[1];
    FUN_0cb3443c(param_1);
    (*(code *)puVar2[1])(*puVar2,1,0x2ce98f94,0x2cd1a4f8,param_1,*param_2,param_2[1]);
  }
  return;
}


