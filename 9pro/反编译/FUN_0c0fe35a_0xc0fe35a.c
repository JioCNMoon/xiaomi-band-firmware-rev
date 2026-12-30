// FUN_0c0fe35a @ 0xc0fe35a  (thumb)

bool FUN_0c0fe35a(int *param_1,char *param_2)

{
  bool bVar1;
  
  if (((*param_2 == '\x04') && (*(int *)(param_2 + 0x10) == *(int *)(param_2 + 0x14))) &&
     (*(int *)(param_2 + 8) < 0x100)) {
    bVar1 = *(char *)(*(int *)(*param_1 + 0x30) + *(int *)(param_2 + 8) * 0x10 + 8) == 'D';
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


