// FUN_0c7ee6ec @ 0xc7ee6ec  (thumb)

void FUN_0c7ee6ec(int param_1,int param_2)

{
  int *piVar1;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (((param_1 == 9) || (param_1 == 0xd0)) &&
     (piVar1 = (int *)func_0x0c596660(8), piVar1 != (int *)0x0)) {
    *piVar1 = param_1;
    *(undefined1 *)(piVar1 + 1) = 0;
    uStack_20 = 8;
    piStack_24 = piVar1;
    iStack_1c = param_1;
    (**(code **)(param_2 + 0x150))(param_2,&piStack_24);
    (*(code *)0x1c066089)(piVar1);
    return;
  }
  return;
}


