// FUN_0c5de140 @ 0xc5de140  (thumb)

int FUN_0c5de140(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  
  uStack_174 = 0;
  func_0x0c4c8980(auStack_168,0,0x150);
  auStack_168[0] = 0x191e17;
  uStack_154 = uStack_174;
  uStack_160 = 0x16;
  uStack_17c = 0;
  uStack_178 = param_1;
  uStack_158 = param_1;
  uVar2 = FUN_0c5dde78(auStack_168,&uStack_17c);
  uVar1 = uStack_17c;
  uStack_170 = 0;
  uStack_16c = 0;
  uVar2 = FUN_0c78b030(&uStack_170,8,uStack_17c,uVar2);
  iVar3 = FUN_0c78b2e4(0x2cbf787c,0,uVar2,0);
  if (iVar3 != 0) {
    FUN_0c130d20(3,0x2cbf788c,0x2cbf71b0,0x2cd425a4,iVar3);
  }
  FUN_0c78b00c(uVar2);
  aod_alarm_cb(uVar1);
  return iVar3;
}


