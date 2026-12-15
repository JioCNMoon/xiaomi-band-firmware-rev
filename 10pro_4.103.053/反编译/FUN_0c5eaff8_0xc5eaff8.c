// FUN_0c5eaff8 @ 0xc5eaff8  (thumb)

void FUN_0c5eaff8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_90 [128];
  
  func_0x0c596e18(auStack_90,0,0x80);
  FUN_0ca46938(auStack_90,0x7f,0x2cc2c19c,param_1,param_2);
  FUN_0ca4ef40(3,0,0x2cc3fa54,auStack_90);
  iVar1 = FUN_0ca46c70(auStack_90);
  if (iVar1 == 0) {
    return;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc3fa60,0x2cc3f990,0x2cbc6670,*puVar2);
  return;
}


