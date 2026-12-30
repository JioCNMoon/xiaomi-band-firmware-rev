// FUN_0c8c83b0 @ 0xc8c83b0  (thumb)

bool FUN_0c8c83b0(int *param_1,byte param_2)

{
  int iVar1;
  
  if (*(code **)(*param_1 + 0xe0) == (code *)&UNK_0c984509) {
    if ((char)param_1[0x84] != '\x01') {
      return false;
    }
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xe0))();
    if (iVar1 == 0) {
      return false;
    }
  }
  return (*(byte *)((int)param_1 + 0x211) & param_2) != 0;
}


