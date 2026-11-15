// reminder_on_ota @ 0xc3980f4  (thumb)

void reminder_on_ota(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_24;
  
  if (*(int *)(param_1 + 0x254) != 0) {
    return;
  }
  if (*(char *)(param_1 + 0x24b) == '\0') {
    *(undefined1 *)(param_1 + 0x24b) = 1;
  }
  if (*(char *)(param_1 + 0x24b) == '\x02') {
    uVar1 = func_0x0c1d8cfc();
    func_0x0c1dc944(uVar1,0,0x168);
    func_0x0c1dd05c(uVar1,0xf0,0x24e);
    func_0x0c1d9218(&uStack_64);
    uStack_38 = 0x5dc;
    uStack_34 = 0;
    uStack_30 = 100;
    puStack_48 = &UNK_0c258359;
    puStack_60 = &UNK_0c4168ff;
    uStack_44 = 0xf0;
    uStack_40 = 0xf0;
    uStack_3c = 600;
    uStack_24 = 0xffff;
    uStack_64 = uVar1;
    func_0x0c1dbb58(&uStack_64);
  }
  else {
    if (*(char *)(param_1 + 0x24b) != '\x03') {
      uVar1 = func_0x0c1bef90(0x2c683310,*(undefined4 *)(param_1 + 0x14));
      func_0x0c1be908();
      func_0x0c1c2e8a(uVar1,100,1000,0);
      goto LAB_0c398178;
    }
    uVar1 = func_0x0c1d8cfc();
    func_0x0c1dd05c(uVar1,0,100);
  }
  func_0x0c1c2f4a(uVar1,0);
LAB_0c398178:
  *(undefined4 *)(param_1 + 0x254) = uVar1;
  func_0x0c1bafe2(uVar1,9,0);
  func_0x0c1c0d2c(uVar1,0,0x30000);
  func_0x0c1c2faa(uVar1,0);
  func_0x0c37e794(uVar1,0);
  func_0x0c1bbaba(uVar1,2);
  func_0x0c1bba44(uVar1,0x4000);
  FUN_0c396708(param_1);
  FUN_0c396862(param_1);
  return;
}


