// FUN_0c27ba9c @ 0xc27ba9c  (thumb)

void FUN_0c27ba9c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    FUN_0c27b9b0();
    puVar1 = (undefined4 *)FUN_0ca40254();
    uVar2 = *puVar1;
    (*pcRam200d2d88)(param_1);
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = uVar2;
    return;
  }
  return;
}


