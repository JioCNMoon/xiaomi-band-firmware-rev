// FUN_0c5de03c @ 0xc5de03c  (thumb)

void FUN_0c5de03c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 auStack_168 [85];
  
  func_0x0c4c8980(auStack_168,0,0x150);
  auStack_168[0] = 0x191b17;
  uStack_174 = 0;
  uVar2 = FUN_0c5dde78(auStack_168,&uStack_174);
  uVar1 = uStack_174;
  uStack_170 = 0;
  uStack_16c = 0;
  uVar2 = FUN_0c78b030(&uStack_170,8,uStack_174,uVar2);
  iVar3 = FUN_0c78b2e4(0x2cbf787c,0,uVar2,0);
  if (iVar3 != 0) {
    FUN_0c130d20(3,0x2cbf788c,0x2cbf71b0,0x2cd425a4,iVar3);
  }
  FUN_0c78b00c(uVar2);
  aod_alarm_cb(uVar1);
  return;
}


