// FUN_0c0674d8 @ 0xc0674d8  (thumb)

uint FUN_0c0674d8(undefined4 param_1)

{
  undefined4 uVar1;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint auStack_14 [2];
  
  uVar1 = CURL_SSLVERSION_TLSv1_2(param_1,0x2c6575ee,auStack_14,&uStack_18,&uStack_1c,&uStack_20);
  switch(uVar1) {
  case 1:
    goto LAB_0c067502;
  case 2:
    if ((auStack_14[0] < 0x100) && (uStack_18 < 0x1000000)) {
      auStack_14[0] = uStack_18 | auStack_14[0] << 0x18;
      goto LAB_0c067502;
    }
    break;
  case 3:
    if (((auStack_14[0] < 0x100) && (uStack_18 < 0x100)) && (uStack_1c < 0x10000)) {
      auStack_14[0] = uStack_18 << 0x10 | auStack_14[0] << 0x18 | uStack_1c;
      goto LAB_0c067502;
    }
    break;
  case 4:
    if ((((auStack_14[0] < 0x100) && (uStack_18 < 0x100)) && (uStack_1c < 0x100)) &&
       (uStack_20 < 0x100)) {
      auStack_14[0] = uStack_18 << 0x10 | auStack_14[0] << 0x18 | uStack_20 | uStack_1c << 8;
      goto LAB_0c067502;
    }
  }
  auStack_14[0] = 0xffffffff;
LAB_0c067502:
  return auStack_14[0] << 0x18 | (auStack_14[0] >> 8 & 0xff) << 0x10 |
         (auStack_14[0] >> 0x10 & 0xff) << 8 | auStack_14[0] >> 0x18;
}


