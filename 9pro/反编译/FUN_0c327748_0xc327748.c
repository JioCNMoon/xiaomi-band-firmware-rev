// FUN_0c327748 @ 0xc327748  (thumb)

void FUN_0c327748(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 uVar2;
  
  if (param_2 == 0) {
    if (**(char **)(param_3 + 8) == '\0') {
      iVar1 = (int)(*(char **)(param_3 + 8))[4];
      uVar2 = 0;
      goto LAB_0c32775a;
    }
  }
  uVar2 = 1;
  iVar1 = -0x7f;
LAB_0c32775a:
  if (pcRam200d5280 != (code *)0x0) {
    (*pcRam200d5280)(param_1,iVar1,uVar2);
  }
  FUN_0c070790(param_1);
  return;
}


