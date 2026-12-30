// FUN_0c56d2fc @ 0xc56d2fc  (thumb)

void FUN_0c56d2fc(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_188 [33];
  undefined1 uStack_167;
  undefined1 uStack_166;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [180];
  
  func_0x0c4c8980(auStack_188,0,0xb0);
  if (cRam2011d188 == '\x01') {
    uVar1 = 10;
  }
  else {
    uVar1 = 0;
  }
  if (cRam2011d189 == '\x02') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x50;
  }
  uVar3 = uVar1;
  uVar4 = uVar2;
  FUN_0c130d20(6,0x2cbdaa54,0x2cbdaa44,0x2cd37c8c,uVar1,uVar2);
  uStack_d8 = 5;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_167 = (undefined1)uVar1;
  uStack_166 = (undefined1)uVar2;
  func_0x0c4c8db0(auStack_c8,auStack_188,0xb0);
  if ((param_1 & 3) == 3) {
    uStack_d0 = CONCAT31(uStack_d0._1_3_,10);
    FUN_0c130d20(6,0x2cbdaa7c,0x2cbdaa44,0x2cd37d20,uVar3,uVar4);
    PcCmd(&uStack_d8);
    return;
  }
  if ((int)(param_1 << 0x1e) < 0) {
    uStack_d0 = CONCAT31(uStack_d0._1_3_,0xb);
    FUN_0c130d20(6,0x2cbdaaa0,0x2cbdaa44,0x2cd37d20,uVar3,uVar4);
    PcCmd(&uStack_d8);
  }
  if ((int)(param_1 << 0x1f) < 0) {
    uStack_d0._1_3_ = (undefined3)((uint)uStack_d0 >> 8);
    uStack_d0 = CONCAT31(uStack_d0._1_3_,0xc);
    FUN_0c130d20(6,0x2cbdaac4,0x2cbdaa44,0x2cd37d20,uVar3,uVar4);
    PcCmd(&uStack_d8);
    return;
  }
  return;
}


