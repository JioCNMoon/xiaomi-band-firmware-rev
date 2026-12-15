// FUN_0c57cdc4 @ 0xc57cdc4  (thumb)

void FUN_0c57cdc4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_3 == 0) {
    iVar1 = FUN_0ca46c70();
    if (iVar1 == 0) {
      FUN_0ca4ef40(6,0,0x2cc34440,0x2cc30ae0,0x2cbcaff0,param_1);
      return;
    }
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar4 = *puVar2;
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar3 = FUN_0ca4e8c0(*puVar2);
    FUN_0ca4ef40(6,0,0x2cc3445c,0x2cc30ae0,0x2cbcaff0,param_1,uVar4,uVar3);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc34408,0x2cc30ae0,0x2cbcaff0,param_1,param_2);
  iVar1 = FUN_0ca28f60(param_1,param_2);
  if (-1 < iVar1) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc3441c,0x2cc30ae0,0x2cbcaff0,param_1,param_2);
  return;
}


