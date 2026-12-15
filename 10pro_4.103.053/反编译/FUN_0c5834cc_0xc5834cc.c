// FUN_0c5834cc @ 0xc5834cc  (thumb)

undefined4 FUN_0c5834cc(int *param_1)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0xc))();
  FUN_0ca27eb8(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30),
               (int)((ulonglong)uVar1 >> 0x20),
               *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x9e),0,0);
  return (int)uVar1;
}


