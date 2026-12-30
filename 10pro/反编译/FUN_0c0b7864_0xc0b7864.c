// FUN_0c0b7864 @ 0xc0b7864  (thumb)

void FUN_0c0b7864(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                 uint param_6,byte param_7,undefined4 param_8)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  switch(param_2) {
  case 0:
    puVar2 = (undefined4 *)(param_1 + 0x4c);
    break;
  case 1:
    puVar2 = (undefined4 *)(param_1 + 0x6c);
    break;
  case 2:
    puVar2 = (undefined4 *)(param_1 + 0x5c);
    break;
  default:
    uRam00000000 = 0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc0b78d2);
    (*pcVar1)();
  case 4:
    puVar2 = (undefined4 *)(param_1 + 0x7c);
  }
  *puVar2 = param_3;
  puVar2[1] = param_4;
  puVar2[3] = puVar2[3] & 0x80000000 |
              param_6 & 0x7fff | (param_5 & 0x7fff) << 0xf | (param_7 & 1) << 0x1e;
  puVar2[2] = param_8;
  FUN_0c0772fc(param_1);
  FUN_0c078744(param_1);
  return;
}


