// FUN_0c1fc918 @ 0xc1fc918  (thumb)

undefined4 FUN_0c1fc918(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 != 0) {
    iVar1 = FUN_0c9576e8(*(int *)(param_1 + 4) + 0x10,0x2cbd825c);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cbd7ef4,0x2cd8011c,0x2cca40b8);
      uVar2 = 0xffffffff;
    }
    else {
      if (*(int *)(param_1 + 8) != 0) {
        FUN_0c957638();
      }
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0;
}


