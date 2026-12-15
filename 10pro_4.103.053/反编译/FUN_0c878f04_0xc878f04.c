// FUN_0c878f04 @ 0xc878f04  (thumb)

void FUN_0c878f04(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                 uint param_6,byte param_7,undefined4 param_8)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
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
    pcVar1 = (code *)software_udf(0xff,0xc878faa);
    (*pcVar1)();
  case 4:
    puVar2 = (undefined4 *)(param_1 + 0x7c);
  }
  *puVar2 = param_3;
  puVar2[1] = param_4;
  puVar2[2] = param_8;
  puVar2[3] = puVar2[3] & 0x80000000 |
              (param_5 & 0x7fff) << 0xf | param_6 & 0x7fff | (param_7 & 1) << 0x1e;
  func_0x0c597010(param_1);
  if ((int)((uint)*(byte *)(param_1 + 0xcc) << 0x1f) < 0) {
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_30 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    iStack_44 = param_1;
    iStack_2c = param_1;
    func_0x0c596120(uRam20101458,&uStack_48);
  }
  (*(code *)0x1c02b969)(param_1);
  return;
}


