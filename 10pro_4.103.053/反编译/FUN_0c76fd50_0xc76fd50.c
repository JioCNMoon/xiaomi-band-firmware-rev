// FUN_0c76fd50 @ 0xc76fd50  (thumb)

void FUN_0c76fd50(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)FUN_0c7a03ac(param_1,0x17);
  uVar1 = FUN_0c7a0e3c(puVar2,*puVar2,4);
  *(undefined2 *)(param_2 + 0x38) = uVar1;
  puVar2 = (undefined4 *)FUN_0c7a03ac(param_1,0x18);
  uVar1 = FUN_0c7a0e3c(puVar2,*puVar2,4);
  *(undefined2 *)(param_2 + 0x3a) = uVar1;
  puVar2 = (undefined4 *)FUN_0c7a03ac(param_1,0x19);
  iVar3 = FUN_0c7a0e3c(puVar2,*puVar2,4);
  if (2 < iVar3 - 5U) {
    iVar3 = 0;
  }
  *(char *)(param_2 + 0x3c) = (char)iVar3;
  return;
}


