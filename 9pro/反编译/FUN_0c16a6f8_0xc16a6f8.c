// FUN_0c16a6f8 @ 0xc16a6f8  (thumb)

void FUN_0c16a6f8(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int unaff_r4;
  int iVar1;
  undefined2 *puVar2;
  int iStack00000004;
  
  iStack00000004 = param_1 + 4;
  FUN_0c14bbce(iStack00000004,param_4 >> 7 | param_2 << 1);
  if (*(char *)(unaff_r4 + 7) < '\0') {
    puVar2 = (undefined2 *)(unaff_r4 + 0xe);
    for (iVar1 = 0; iVar1 < (int)(*(uint *)(unaff_r4 + 4) & 0x7fffffff); iVar1 = iVar1 + 1) {
      puVar2 = puVar2 + 1;
      FUN_0c16a536(param_1,*puVar2);
    }
  }
  else {
    FUN_0c180d66(iStack00000004,unaff_r4 + 0x10,*(uint *)(unaff_r4 + 4) & 0x7fffffff);
  }
  return;
}


