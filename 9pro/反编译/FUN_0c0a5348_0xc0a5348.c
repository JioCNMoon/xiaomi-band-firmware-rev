// FUN_0c0a5348 @ 0xc0a5348  (thumb)

void FUN_0c0a5348(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[0x30];
  iVar1 = param_1[0x18];
  if (*(char *)(*param_1 + 5) != '\x01') {
    param_1[0x31] = iVar2;
    iVar1 = iVar1 + 8;
    iVar2 = iVar2 + 8;
  }
  param_1[0x32] = iVar2;
  param_1[0x1a] = iVar1;
  FUN_0c0a5240(param_1,0);
  FUN_0c0a4eba();
  return;
}


