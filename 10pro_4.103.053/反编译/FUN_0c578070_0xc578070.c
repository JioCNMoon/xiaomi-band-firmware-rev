// FUN_0c578070 @ 0xc578070  (thumb)

undefined4 FUN_0c578070(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0x24) = 3;
  if (**(int **)(param_1 + 4) < 0) {
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  }
  else if ((param_2 == 0) || (param_3 == 0)) {
    *(undefined4 *)(param_1 + 0x20) = 0xfffffffe;
  }
  else {
    iVar1 = FUN_0ca2a76c(**(int **)(param_1 + 4),param_2,param_3 * 0xc);
    if (iVar1 == param_3 * 0xc) {
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0ca40254(iVar1);
    *(undefined4 *)(param_1 + 0x20) = *puVar2;
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc333ec,0x2cc331a8,*puVar2);
  }
  return 0xffffffff;
}


