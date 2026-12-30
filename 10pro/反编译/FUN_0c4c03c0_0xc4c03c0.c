// FUN_0c4c03c0 @ 0xc4c03c0  (thumb)

char * FUN_0c4c03c0(char *param_1)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  
  cVar1 = FUN_0c4ba58c(2);
  uVar3 = FUN_0c4ba58c(3);
  if (cVar1 == '\0') {
    cVar1 = FUN_0c4ba878(4,2);
    uVar3 = FUN_0c4ba878(4,3);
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
      goto LAB_0c4c03f2;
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
LAB_0c4c03f2:
  FUN_0c130d20(6,0x2cbb20c0,0x2cb7aa24,0x2cd27150,cVar1);
  *(undefined8 *)(param_1 + 8) = uVar3;
  *param_1 = cVar1;
  param_1[1] = cVar2;
  return param_1;
}


