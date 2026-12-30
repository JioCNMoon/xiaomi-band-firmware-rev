// FUN_0c9dcad8 @ 0xc9dcad8  (thumb)

void FUN_0c9dcad8(int param_1,byte param_2)

{
  int iVar1;
  
  *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) & 0xfe | param_2 & 1;
  iVar1 = FUN_0c9dc634();
  if ((iVar1 == 0) && ((int)((uint)*(byte *)(param_1 + 0x48) << 0x1f) < 0)) {
    FUN_0c988270(param_1);
    return;
  }
  FUN_0c988290(param_1);
  return;
}


