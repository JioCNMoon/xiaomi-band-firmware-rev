// on_bts_gatts_write_request @ 0xc214990  (thumb)

void on_bts_gatts_write_request
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uStack_50;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  uStack_50._0_4_ = param_3;
  uStack_50._4_4_ = param_4;
  puVar2 = (undefined4 *)func_0x0c06e718(&uStack_50);
  puVar1 = puRam200cac2c;
  iVar3 = func_0x0c3bba44(*puRam200cac2c);
  if (((iVar3 == 0) || (iVar3 = func_0x0c3bba44(puVar1[1]), iVar3 == 0)) ||
     (iVar3 = func_0x0c3bba44(puVar1[2]), iVar3 == 0)) {
    uVar4 = 4;
    uVar7 = 0x2c699494;
    uVar6 = 0x2c7ad4c0;
    uVar5 = 0x2c698a06;
  }
  else {
    func_0x0c3bba44(*puVar1);
    uVar4 = func_0x0c065b16();
    puVar1 = puRam200cac2c;
    puVar2[2] = uVar4;
    func_0x0c3bba44(puVar1[1]);
    uVar4 = func_0x0c065b16();
    puVar1 = puRam200cac2c;
    puVar2[1] = uVar4;
    func_0x0c3bba44(puVar1[2]);
    uVar4 = func_0x0c065b16();
    *puVar2 = uVar4;
    uStack_50 = func_0x0c06e73c(puVar2);
    if ((int)((ulonglong)uStack_50 >> 0x20) < (int)(uint)((int)uStack_50 == 0)) {
      return;
    }
    if (cRam200caa98 == '\0') {
      cRam200caa98 = -0x38;
    }
    uRam200caa90 = uStack_50;
    iVar3 = func_0x0c3b7478(0x2c69834e,0x2c698343,0x200caa90,0x10);
    if (iVar3 == 0x10) {
      func_0x0c45fde8(&uStack_50);
      uRam200caab8 = 1;
      uRam200caab0 = uStack_50;
      func_0x0c4349c0(auStack_44,0,0x2c);
      uStack_40 = 0x260001;
      func_0x0c3cd6a8(auStack_44);
      return;
    }
    uVar4 = 3;
    uVar7 = 0x2c6995e2;
    uVar6 = 0x2c6923b3;
    uVar5 = 0x2c698a3f;
  }
  func_0x0c06b0e8(uVar4,uVar5,uVar6,uVar7);
  return;
}


