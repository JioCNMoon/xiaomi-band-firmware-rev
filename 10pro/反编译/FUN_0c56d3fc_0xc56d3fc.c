// FUN_0c56d3fc @ 0xc56d3fc  (thumb)

void FUN_0c56d3fc(int param_1)

{
  undefined4 auStack_168 [84];
  
  cRam2011d188 = '\x02' - *(char *)(param_1 + 0x10);
  cRam2011d189 = '\x02' - *(char *)(param_1 + 0x12);
  FUN_0c130d20(3,0x2cbdaafc,0x2cbdaaec,0x2cd37d64,cRam2011d188);
  FUN_0c130d20(3,0x2cbdab20,0x2cbdaaec,0x2cd37d64,cRam2011d189);
  func_0x0c4c8980(auStack_168,0,0x150);
  auStack_168[0] = 0xa0f08;
  FUN_0c9e5204(auStack_168,0);
  FUN_0c5685f0(0x2011d188,7);
  FUN_0c56d2fc(3);
  FUN_0c981584(0x30001,1);
  FUN_0c981584(0x30001,3,1);
  return;
}


