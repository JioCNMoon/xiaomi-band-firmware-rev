// FUN_0ca4f97c @ 0xca4f97c  (thumb)

int FUN_0ca4f97c(undefined8 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uStack_20;
  uint uStack_18;
  
  if (param_1 == (undefined8 *)0x0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    iVar1 = -1;
    *puVar2 = 0x16;
  }
  else {
    iVar1 = FUN_0ca61a5c(1,&uStack_20);
    if (iVar1 == 0) {
      *param_1 = uStack_20;
      *(uint *)(param_1 + 1) = uStack_18 / 1000;
    }
  }
  return iVar1;
}


