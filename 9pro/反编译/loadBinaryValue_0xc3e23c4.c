// loadBinaryValue @ 0xc3e23c4  (thumb)

void loadBinaryValue(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 *param_6,uint param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 auStack_54 [6];
  undefined1 uStack_3c;
  
  if (cRam200cada0 != '\0') {
    func_0x0c4349c0(auStack_70,0,0x58);
    auStack_70[0] = 3;
    uStack_58 = param_5;
    if (5 < param_7) {
      param_7 = 6;
    }
    uStack_3c = (undefined1)param_7;
    puVar1 = &uStack_58;
    puVar2 = param_6 + param_7;
    for (; param_6 != puVar2; param_6 = param_6 + 1) {
      puVar1 = puVar1 + 1;
      *puVar1 = *param_6;
    }
    uStack_68 = param_1;
    uStack_60 = param_3;
    uStack_5c = param_4;
    FUN_0c3e2238(auStack_70);
  }
  return;
}


