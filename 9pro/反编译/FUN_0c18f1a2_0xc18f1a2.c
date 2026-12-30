// FUN_0c18f1a2 @ 0xc18f1a2  (thumb)

undefined4 FUN_0c18f1a2(int *param_1)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0xc))();
  FUN_0c18aaa4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,(int)((ulonglong)uVar1 >> 0x20),
               *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x90),0,0);
  return (int)uVar1;
}


