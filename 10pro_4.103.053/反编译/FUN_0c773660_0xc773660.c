// FUN_0c773660 @ 0xc773660  (thumb)

char * FUN_0c773660(char *param_1)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  
  cVar1 = FUN_0c76ba24(2);
  uVar3 = FUN_0c76ba24(3);
  if (cVar1 == '\0') {
    cVar1 = FUN_0c76bdd8(4,2);
    uVar3 = FUN_0c76bdd8(4,3);
    param_1[0] = '\0';
    param_1[1] = '\0';
    param_1[2] = '\0';
    param_1[3] = '\0';
    param_1[4] = '\0';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
    param_1[0x10] = '\0';
    param_1[0x11] = '\0';
    param_1[0x12] = '\0';
    param_1[0x13] = '\0';
    param_1[0x14] = '\0';
    param_1[0x15] = '\0';
    param_1[0x16] = '\0';
    param_1[0x17] = '\0';
    if (cVar1 == '\0') {
      uVar3 = 0;
      cVar2 = '\0';
      goto LAB_0c773692;
    }
  }
  else {
    param_1[0] = '\0';
    param_1[1] = '\0';
    param_1[2] = '\0';
    param_1[3] = '\0';
    param_1[4] = '\0';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
    param_1[0x10] = '\0';
    param_1[0x11] = '\0';
    param_1[0x12] = '\0';
    param_1[0x13] = '\0';
    param_1[0x14] = '\0';
    param_1[0x15] = '\0';
    param_1[0x16] = '\0';
    param_1[0x17] = '\0';
  }
  cVar2 = '\x01';
LAB_0c773692:
  FUN_0ca4ef40(6,0,0x2cc8dcfc,0x2cca1904,0x2cddcbd4,cVar1,uVar3,0x2cbe70b8);
  *(undefined8 *)(param_1 + 8) = uVar3;
  *param_1 = cVar1;
  param_1[1] = cVar2;
  return param_1;
}


