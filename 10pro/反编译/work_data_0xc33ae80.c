// work_data @ 0xc33ae80  (thumb)

uint work_data(void)

{
  short sVar1;
  
  sVar1 = (**(code **)(**(int **)(iRam20106d3c + 0x20) + 4))();
  return (int)sVar1 & (int)sVar1 >> 0x1f;
}


