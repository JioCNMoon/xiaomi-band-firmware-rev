// base_dir @ 0xc3b4f74  (thumb)

int base_dir(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  func_0x0c068350(&uStack_28,0x10,0x2c64bb12,param_1);
  func_0x0c068350(&uStack_38,0x10,0x2c64bb12,param_2);
  uStack_40 = 0;
  uStack_3c = 0;
  puVar6 = &uStack_28;
  puVar5 = &uStack_38;
  do {
    iVar1 = func_0x0c066952(puVar6,0x2c62b00f,&uStack_3c);
    iVar2 = func_0x0c066952(puVar5,0x2c62b00f,&uStack_40);
    if (iVar1 == 0) {
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      return -iVar2;
    }
    if (iVar2 == 0) {
      return 1;
    }
    iVar3 = func_0x0c065b16(iVar1);
    iVar4 = func_0x0c065b16(iVar2);
    if (iVar3 < iVar4) {
      return -1;
    }
    iVar1 = func_0x0c065b16(iVar1);
    iVar2 = func_0x0c065b16(iVar2);
    puVar6 = (undefined4 *)0x0;
    puVar5 = puVar6;
  } while (iVar1 <= iVar2);
  return 1;
}


