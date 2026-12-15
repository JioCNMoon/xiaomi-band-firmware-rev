// FUN_0c5eb518 @ 0xc5eb518  (thumb)

void FUN_0c5eb518(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uStack_14;
  
  iVar3 = *param_1;
  FUN_0c278508(param_1,0xc5eaced);
  if (((iVar3 != 0) && (iVar1 = FUN_0c54c764(0x2cc30c6c,0), iVar1 != 0)) &&
     (*(int *)(iVar3 + 0x160) < 0)) {
    uStack_14 = 0;
    iVar1 = FUN_0c287824(0x2cdbc29c,0,&uStack_14,1,0);
    *(int *)(iVar3 + 0x160) = iVar1;
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc3fa84,0x2cc3f990,0x2cc3faa4,*puVar2);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc3fab0,0x2cc3f990,0x2cc3faa4);
    }
  }
  return;
}


