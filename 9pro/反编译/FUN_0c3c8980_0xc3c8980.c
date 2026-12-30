// FUN_0c3c8980 @ 0xc3c8980  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c8980(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0c07110c(1,0x10,param_3,param_4,param_4);
  iVar1 = _FUN_0c3c89ac;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = param_1;
    *puVar2 = *(undefined4 *)(iVar1 + 0x44c);
    puVar2[1] = iVar1 + 0x44c;
    *(undefined4 **)(*(int *)(iVar1 + 0x44c) + 4) = puVar2;
    *(undefined4 **)(iVar1 + 0x44c) = puVar2;
  }
  return;
}


