// osVersionName @ 0xc2384b8  (thumb)

int osVersionName(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x34) + 4);
  iVar2 = *(int *)(param_1 + 0x34);
  while( true ) {
    iVar1 = iVar3;
    if (iVar2 == param_1 + 0x30) {
      return 0;
    }
    iVar3 = *(int *)(param_2 + 0xc);
    if (iVar3 < 0) break;
    if (((iVar3 == *(int *)(iVar2 + -0x30)) &&
        (func_0x0c06b0e8(6,0x2c6a54ba,0x2c6a5183,0x2c6a85d7,iVar3),
        *(int *)(param_2 + 0x14) == *(int *)(iVar2 + -0x28))) &&
       (*(char *)(param_2 + 0x28) == *(char *)(iVar2 + -0x14))) {
      return iVar2 + -0x3c;
    }
    iVar3 = *(int *)(iVar1 + 4);
    iVar2 = iVar1;
  }
  func_0x0c06b0e8(6,0x2c6a54a1,0x2c6a5183,0x2c6a85d7,iVar3);
  return 0;
}


