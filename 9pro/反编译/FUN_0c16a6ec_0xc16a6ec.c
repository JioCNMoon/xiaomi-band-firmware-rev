// FUN_0c16a6ec @ 0xc16a6ec  (thumb)

void FUN_0c16a6ec(int param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  
  FUN_0c14bbce(param_1 + 4,(uint)(*(byte *)(param_2 + 7) >> 7) | *(int *)(param_2 + 4) << 1);
  if (*(char *)(param_2 + 7) < '\0') {
    puVar2 = (undefined2 *)(param_2 + 0xe);
    for (iVar1 = 0; iVar1 < (int)(*(uint *)(param_2 + 4) & 0x7fffffff); iVar1 = iVar1 + 1) {
      puVar2 = puVar2 + 1;
      FUN_0c16a536(param_1,*puVar2);
    }
  }
  else {
    FUN_0c180d66(param_1 + 4,param_2 + 0x10,*(uint *)(param_2 + 4) & 0x7fffffff);
  }
  return;
}


