// FUN_0c98ae7c @ 0xc98ae7c  (thumb)

void FUN_0c98ae7c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                 uint param_6,byte param_7,undefined4 param_8)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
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
    pcVar1 = (code *)software_udf(0xff,0xc98af28);
    (*pcVar1)();
  case 4:
    puVar2 = (undefined4 *)(param_1 + 0x7c);
  }
  *puVar2 = param_3;
  puVar2[1] = param_4;
  puVar2[2] = param_8;
  puVar2[3] = puVar2[3] & 0x80000000 |
              param_6 & 0x7fff | (param_5 & 0x7fff) << 0xf | (param_7 & 1) << 0x1e;
  func_0x0ca01310(param_1);
  if ((int)((uint)*(byte *)(param_1 + 0xcc) << 0x1f) < 0) {
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_28 = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    iStack_3c = param_1;
    iStack_24 = param_1;
    func_0x0ca00580(uRam2010329c,&uStack_40);
  }
  func_0x0ca01028(param_1);
  return;
}


