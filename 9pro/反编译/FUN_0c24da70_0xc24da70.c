// FUN_0c24da70 @ 0xc24da70  (thumb)

void FUN_0c24da70(int param_1)

{
  int iVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    FUN_0c06b0e8(3,0x2c6ad16a,0x2c6ad471,0x2c6adaa5);
  }
  else {
    iVar1 = FUN_0c41d874(0x2c64853b,0);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    uRam200cc530 = (undefined1)iVar1;
    FUN_0c06b0e8(6,0x2c6ad17e,0x2c77b21d,0x2c6adaa5,iVar1);
    FUN_0c24d8ac();
  }
  return;
}


