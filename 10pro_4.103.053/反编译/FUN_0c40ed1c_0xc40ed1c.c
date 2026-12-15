// FUN_0c40ed1c @ 0xc40ed1c  (thumb)

void FUN_0c40ed1c(undefined4 param_1,uint *param_2,undefined4 *param_3,undefined4 param_4,
                 char param_5,char param_6,int *param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_54 [2];
  undefined1 uStack_52;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar6 = *param_2;
  if (param_6 == '\0') {
    uVar4 = (undefined1)uVar6;
    uVar5 = (char)(uVar6 >> 8);
    uVar3 = (char)(uVar6 >> 0x10);
  }
  else {
    uVar4 = 0xff;
    uVar5 = uVar4;
    uVar3 = uVar4;
  }
  uVar7 = param_2[2];
  _auStack_54 = CONCAT12(uVar3,CONCAT11(uVar5,uVar4));
  auStack_50[2] = (char)(uVar7 >> 0x10);
  auStack_50._0_2_ = (short)param_2[2];
  uVar1 = func_0x0c5977c8();
  func_0x0c596c50();
  if (param_5 == '\0') {
    func_0x0c595c10(uVar1,_auStack_54);
    func_0x0c597768(uVar1,0);
    func_0x0c595e98(uVar1,uVar6 >> 0x18);
  }
  else {
    func_0x0c596130(uVar1,auStack_50._0_3_);
    uVar2 = FUN_0ca9d9fc(param_2[4],param_2[5]);
    func_0x0c597428(uVar2,uVar1);
    func_0x0c597768(uVar1,uVar7 >> 0x18);
    func_0x0c595e98(uVar1,0);
  }
  if (param_7 != (int *)0x0) {
    func_0x0c595e58(param_4);
    func_0x0c596648((float)(longlong)*param_7,(float)(longlong)param_7[1],
                    (float)(longlong)(param_7[2] - *param_7),
                    (float)(longlong)(param_7[3] - param_7[1]),0,param_4);
  }
  uStack_4c = FUN_0ca9d9fc(*param_3,param_3[1]);
  uStack_48 = FUN_0ca9d9fc(param_3[2],param_3[3]);
  uStack_44 = FUN_0ca9d9fc(param_3[8],param_3[9]);
  uStack_40 = FUN_0ca9d9fc(param_3[4],param_3[5]);
  uStack_3c = FUN_0ca9d9fc(param_3[6],param_3[7]);
  uStack_38 = FUN_0ca9d9fc(param_3[10],param_3[0xb]);
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0x3f800000;
  func_0x0c596c90(uVar1,&uStack_4c);
  func_0x0c596398(uVar1,param_4);
  func_0x0c597280(uVar1);
  func_0x0c5967b8(uVar1);
  return;
}


