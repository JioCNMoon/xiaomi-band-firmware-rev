// FUN_0c98a928 @ 0xc98a928  (thumb)

void FUN_0c98a928(char *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0x2cc5fa7c;
  if (*param_1 != '\0') {
    uVar3 = 0x2cbc9800;
  }
  FUN_0ca4ef40(7,0,0x2ccf1260,uVar3);
  if (*param_1 != '\0') {
    cVar1 = FUN_0c98a2bc();
    param_1[1] = cVar1;
    return;
  }
  FUN_0c999778();
  iVar2 = FUN_0c999818(0x200ec074);
  if (iVar2 == 0) {
    FUN_0c991b38();
    FUN_0c9996e0(0);
    cVar1 = FUN_0c99a5f8();
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccf1180);
    FUN_0c991b38();
    FUN_0c9996e0(0);
    cVar1 = FUN_0c99a5f8();
  }
  param_1[1] = cVar1;
  return;
}


