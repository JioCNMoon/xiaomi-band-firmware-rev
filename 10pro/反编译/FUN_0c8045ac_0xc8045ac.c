// FUN_0c8045ac @ 0xc8045ac  (thumb)

void FUN_0c8045ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6,undefined4 *param_7,undefined4 *param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined8 uVar4;
  
  if ((param_6 == 0xd7) && (param_6 = param_5, param_5 != 0)) {
    FUN_0c7f2678(param_5,param_1);
    param_6 = extraout_r1;
  }
  uVar4 = FUN_0c7d6fa0(param_1,param_6,param_3,param_4);
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar1 = (undefined4)uVar4;
  uVar4 = FUN_0c7d62a8();
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if ((((int)uVar4 == 0) &&
      (uVar4 = FUN_0c7d62d8(uVar1,uVar3), uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20),
      (int)uVar4 != 0)) &&
     (uVar4 = FUN_0c7d6d04(param_1,uVar2,uVar1,uVar3),
     uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20), (int)uVar4 != 0)) {
    *param_7 = 5;
    uVar2 = FUN_0c1306b4();
    *param_8 = uVar2;
    detail_refresh(param_1,(int)uVar4);
    uVar2 = extraout_r1_00;
  }
  FUN_0c7d63f8(param_1,uVar2,uVar1,uVar3);
  return;
}


