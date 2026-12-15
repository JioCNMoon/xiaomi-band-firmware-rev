// FUN_0c5e7abc @ 0xc5e7abc  (thumb)

void FUN_0c5e7abc(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 3;
  iVar1 = FUN_0c287824(0x2ce0a7f0,0,&uStack_18,5,0);
  *(int *)(param_1 + 0x28) = iVar1;
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3e9b0,0x2cc3e8fc,*puVar2);
  }
  uStack_14 = 0;
  iVar1 = FUN_0c287824(0x2cdbc22c,0,&uStack_14,1,0);
  *(int *)(param_1 + 0x2c) = iVar1;
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3e9c0,0x2cc3e8fc,*puVar2);
  }
  uStack_14 = 0;
  iVar1 = FUN_0c287824(0x2cdbc24c,0,&uStack_14,1,0);
  *(int *)(param_1 + 0x34) = iVar1;
  if (-1 < iVar1) {
    return;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc3e9d4,0x2cc3e8fc,*puVar2);
  return;
}


