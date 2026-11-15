// support_AOD @ 0xc1e9dbc  (thumb)

void support_AOD(char *param_1,int param_2,byte param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam200bf4a4;
  if ((param_3 & 1) == 0) {
    *(byte *)(param_2 + 0x2b) = *(byte *)(param_2 + 0x2b) & 0x7f;
    iVar2 = *piVar1;
    *(byte *)(iVar2 + 0x10) = *(byte *)(iVar2 + 0x10) & 0xbf;
  }
  else {
    func_0x0c066740(*(undefined4 *)(param_2 + 0x14),*(uint *)(param_2 + 0x28) & 0x7fffffff);
    *(byte *)(param_2 + 0x2b) = *(byte *)(param_2 + 0x2b) | 0x80;
    iVar2 = *piVar1;
    *(byte *)(iVar2 + 0x10) = *(byte *)(iVar2 + 0x10) | 0x40;
  }
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x14);
  *(int *)(param_1 + 8) = param_2 + 0x2c;
  *(int *)(param_1 + 0xc) = param_2 + 8;
  *(undefined2 *)(param_2 + 0x2e) = *(undefined2 *)(param_2 + 10);
  *(undefined2 *)(*(int *)(param_1 + 8) + 6) = *(undefined2 *)(*(int *)(param_1 + 0xc) + 6);
  *param_1 = (param_3 & 1) + 4;
  return;
}


