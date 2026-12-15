// FUN_0c7e52a0 @ 0xc7e52a0  (thumb)

int FUN_0c7e52a0(undefined4 param_1,int *param_2)

{
  int iStack_14;
  
  iStack_14 = 0;
  (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0x100))
            (*(int *)(iRam201122c8 + 0x24),*param_2,&iStack_14);
  if ((*param_2 != 0x12) && (*param_2 != 0x21)) {
    return iStack_14;
  }
  return iStack_14 + 1;
}


