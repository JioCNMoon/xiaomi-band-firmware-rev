// FUN_0c35cf42 @ 0xc35cf42  (thumb)

void FUN_0c35cf42(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((param_1 != (uint *)0x0) &&
     (uStack_30 = param_4, uStack_2c = param_4, uStack_28 = param_4, uStack_24 = param_4,
     uStack_20 = param_4, uStack_1c = param_4, iVar2 = FUN_0c367338(7), iVar2 != 0)) {
    uVar8 = *param_1;
    uVar3 = FUN_0c348160(&uStack_30,0xc,uVar8 & 0xffff);
    uVar9 = param_1[1];
    uVar4 = FUN_0c348160(&uStack_24,0xc,uVar9 & 0xffff);
    cVar1 = (char)param_1[2];
    if (cVar1 == '\0') {
      uVar5 = 0x2cbfdf8c;
    }
    else {
      uVar5 = 0x2cbfdfa4;
      if (cVar1 != '\x01') {
        uVar5 = 0x2cc55624;
      }
    }
    uVar6 = (uint)*(byte *)((int)param_1 + 9);
    if (uVar6 < 3) {
      uVar7 = *(undefined4 *)(uVar6 * 4 + 0x2cda0498);
    }
    else {
      uVar7 = 0x2cc55624;
    }
    FUN_0ca4ef40(7,0,0x2cbfdfbc,0x2cda04b8,uVar8,uVar3,uVar9,uVar4,uVar5,cVar1,uVar7,uVar6);
    return;
  }
  return;
}


