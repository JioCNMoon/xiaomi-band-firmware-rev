// SeApi_AlipayUpdateConfig_lower_layer @ 0xc060e68  (thumb)

int SeApi_AlipayUpdateConfig_lower_layer(void)

{
  int iVar1;
  
  func_0x0c45f69c(0xc000,uRam200b5bc4,1);
  func_0x0c06e82c(10000);
  iVar1 = FUN_0c05ca20(0xcc00,uRam200b5bc4,0x200b6472,2);
  if ((((iVar1 == 0) || (iVar1 = FUN_0c05ca20(0x14,uRam200b5bc4,0x200b6474), iVar1 == 0)) ||
      (iVar1 = FUN_0c05ca20(0x12,uRam200b5bc4,0x200b6476,2), iVar1 == 0)) ||
     ((iVar1 = FUN_0c05ca20(0x121,uRam200b5bc4,0x200b6478,2), iVar1 == 0 ||
      (iVar1 = FUN_0c05ca20(0x13,uRam200b5bc4,0x200b647a,2), iVar1 == 0)))) {
    iVar1 = 0;
  }
  else {
    func_0x0c06b0e8(1,0x2c5e1b3d,uRam200b6472,uRam200b6476,uRam200b6478,uRam200b647a);
  }
  return iVar1;
}


