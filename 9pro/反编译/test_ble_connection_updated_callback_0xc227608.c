// test_ble_connection_updated_callback @ 0xc227608  (thumb)

void test_ble_connection_updated_callback
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  
  if (((param_1 == 0) || (param_2 == 0)) || (uVar4 = (uint)*(byte *)(param_2 + 6), 10 < uVar4)) {
    func_0x0c06b0e8(3,0x2c69edd0,0x2c69cf80,0x2c6a0eb5);
  }
  else {
    piVar7 = (int *)(param_2 + 4);
    uVar1 = 0;
    do {
      uVar5 = uVar1;
      uVar3 = uVar5 & 0xff;
      if (uVar4 <= uVar3) {
        return;
      }
      piVar7 = piVar7 + 1;
      uVar6 = uVar3 + 1 & 0xff;
      uVar1 = uVar5 + 1;
    } while (*piVar7 != param_1);
    if (uVar6 < uVar4) {
      func_0x0c434b28(param_2 + (uVar5 + 2) * 4,param_2 + (uVar3 + 3 & 0xff) * 4,(uVar4 - uVar6) * 4
                      ,uVar5,param_4);
    }
    bVar2 = *(char *)(param_2 + 6) - 1;
    *(byte *)(param_2 + 6) = bVar2;
    func_0x0c4349c0(param_2 + (bVar2 + 2) * 4,0,(10 - (uint)bVar2) * 4);
  }
  return;
}


