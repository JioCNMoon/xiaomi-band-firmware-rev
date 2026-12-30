// FUN_0c4726ae @ 0xc4726ae  (thumb)

void FUN_0c4726ae(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar1 = param_1[1];
    while (iVar2 != iVar1) {
      iVar1 = iVar1 + -0x30;
      FUN_0c472672(iVar1);
    }
    param_1[1] = iVar2;
    FUN_0c4908d4(*param_1,param_1[2] - *param_1);
  }
  return;
}


