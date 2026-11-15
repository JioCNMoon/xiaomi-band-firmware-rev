// rsa_verify_file @ 0xc249228  (thumb)

void rsa_verify_file(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uRam200cc860 = func_0x0c071170(0x58);
  func_0x0c066740(uRam200cc860,0x58);
  uVar1 = func_0x0c3be6a0(param_2);
  uRam200cc944 = uVar1;
  func_0x0c1c2efa(uVar1,0x6e,0,0x200cc944,param_4);
  FUN_0c247118();
  FUN_0c248190(uVar1);
  FUN_0c247578();
  uRam200cc568 = func_0x0c3b4534(0x160008,&UNK_0c2c75ad,0,uVar1);
  return;
}


