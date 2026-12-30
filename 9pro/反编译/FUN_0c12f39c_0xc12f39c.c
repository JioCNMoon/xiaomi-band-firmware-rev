// FUN_0c12f39c @ 0xc12f39c  (thumb)

undefined4 FUN_0c12f39c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = custom_rule_setting();
  if (iVar1 == 0) {
    uVar2 = 0x1b;
  }
  else {
    FUN_0c12f298(param_1,0x2c655a83,iVar1);
    (*pcRam200a19cc)(iVar1);
    uVar2 = 0x3d;
  }
  return uVar2;
}


