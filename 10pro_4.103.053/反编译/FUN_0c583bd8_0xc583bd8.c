// FUN_0c583bd8 @ 0xc583bd8  (thumb)

undefined4 FUN_0c583bd8(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(*param_1 + -0x58);
  uVar2 = (**(code **)(*(int *)((int)param_1 + iVar1) + 0xc))((int)param_1 + iVar1);
  iVar1 = (int)param_1 + iVar1 + *(int *)(*(int *)((int)param_1 + iVar1) + -0xc);
  FUN_0ca27eb8(*(undefined4 *)(iVar1 + 0x30),(int)((ulonglong)uVar2 >> 0x20),
               *(undefined2 *)(iVar1 + 0x9e),0,0);
  return (int)uVar2;
}


