// FUN_0c0ec090 @ 0xc0ec090  (thumb)

void FUN_0c0ec090(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_3 == 0) && (iVar1 = FUN_0c06674e(param_2,0x200ba510,6), iVar1 == 0)) {
    uVar2 = FUN_0c3451e0(0x200ba510);
    FUN_0c06b0e8(6,0x2c640ae1,0x2c7439c5,0x2c6467ef,uVar2);
    FUN_0c454f84(0,0x200ba510);
    func_0x0c4349c0(0x200ba510,0,6);
    uRam200ba516 = 0;
    nfc_data_subscribe_init();
  }
  return;
}


