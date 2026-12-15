// FUN_0c27ae7c @ 0xc27ae7c  (thumb)

int FUN_0c27ae7c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
  }
  else {
    iVar1 = (*pcRam200d2d80)();
    if (iVar1 != 0) {
      return iVar1;
    }
    puVar2 = (undefined4 *)FUN_0ca40254();
  }
  uVar3 = *puVar2;
  (*pcRam200d2d88)(param_1);
  puVar2 = (undefined4 *)FUN_0ca40254();
  *puVar2 = uVar3;
  return 0;
}


