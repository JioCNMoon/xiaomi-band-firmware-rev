// FUN_0c5fc97c @ 0xc5fc97c  (thumb)

void FUN_0c5fc97c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [68];
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  FUN_0ca46938(auStack_58,0x40,0x2cc45be4,param_1);
  FUN_0c9136f0(auStack_58);
  uStack_6c = *param_2;
  uStack_68 = param_2[1];
  uStack_64 = param_2[2];
  uStack_60 = param_2[3];
  uStack_5c = param_2[4];
  uStack_70 = param_1;
  iVar1 = FUN_0ca284b8(auStack_58,0x426,0x1b6);
  if (-1 < iVar1) {
    iVar2 = FUN_0ca2a76c(iVar1,&uStack_70,0x18);
    if (iVar2 != 0x18) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc45c30,0x2cc454b0,0x2cdc4c30,auStack_58,iVar2,*puVar3);
    }
    FUN_0ca2661c(iVar1);
    return;
  }
  puVar3 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc45c14,0x2cc454b0,0x2cdc4c30,auStack_58,*puVar3);
  return;
}


