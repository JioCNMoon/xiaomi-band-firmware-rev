// view_section_init @ 0xc18f116  (thumb)

undefined4 view_section_init(int *param_1)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x20))();
  FUN_0c18aaa4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,(int)((ulonglong)uVar1 >> 0x20),
               *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x90),0,0);
  return (int)uVar1;
}


