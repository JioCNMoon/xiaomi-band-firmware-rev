// FUN_0c270f94 @ 0xc270f94  (thumb)

void FUN_0c270f94(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if ((param_2 != 0) && (iVar2 = *(int *)(param_2 + 8), iVar2 != 0)) {
    cVar1 = *param_1;
    if (cVar1 == '\x0e') {
      iVar3 = iVar2 + 0x64a;
      func_0x0c27c260(param_1 + 0x4c,*(undefined2 *)(iVar2 + 0x648));
      param_1[0x58] = '\x04';
      param_1[0x59] = '\0';
      param_1[0x5a] = '\0';
      param_1[0x5b] = '\0';
      *(int *)(param_1 + 0x50) = iVar2 + 0x648;
      *(int *)(param_1 + 0x54) = iVar3;
      func_0x0c27c238(param_1 + 0x4c,*(undefined4 *)(iVar2 + 0xc8c));
      *(int *)(param_1 + 0x54) = iVar2 + 0x64c;
      param_1[0x4e] = '\0';
      func_0x0c27c260(param_1 + 0x70,*(undefined2 *)(iVar2 + 0x648));
      *(int *)(param_1 + 0x74) = iVar2 + 0x648;
      *(int *)(param_1 + 0x78) = iVar3;
      param_1[0x7c] = '\x04';
      param_1[0x7d] = '\0';
      param_1[0x7e] = '\0';
      param_1[0x7f] = '\0';
      func_0x0c27c238(param_1 + 0x70,*(undefined4 *)(iVar2 + 0xc8c));
      *(int *)(param_1 + 0x78) = iVar3;
      param_1[0x72] = '\x02';
    }
    else if (cVar1 == '\x0f') {
      FUN_0c270e1e(iVar2 + 0xc90,param_1);
    }
    else if (cVar1 == '\r') {
      FUN_0c270e1e(iVar2,param_1);
    }
  }
  return;
}


