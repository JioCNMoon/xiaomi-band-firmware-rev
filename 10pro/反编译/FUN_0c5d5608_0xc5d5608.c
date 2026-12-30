// FUN_0c5d5608 @ 0xc5d5608  (thumb)

void FUN_0c5d5608(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 auStack_270 [4];
  undefined1 uStack_268;
  undefined1 uStack_267;
  undefined4 auStack_168 [2];
  undefined1 auStack_160 [332];
  
  func_0x0c4c8980(auStack_270,0,0x108);
  func_0x0c4c8980(auStack_168,0,0x150);
  func_0x0c4c9520(auStack_168,0,0x150);
  auStack_270[0] = 0x43;
  auStack_168[0] = 0xa5408;
  uStack_268 = 1;
  uStack_267 = (undefined1)param_1;
  func_0x0c4c8db0(auStack_160,auStack_270,0x108);
  uVar3 = 0x54;
  uVar4 = 8;
  uVar5 = 10;
  FUN_0c130d20(6,0x2cbf5c88,0x2cbf5c38,0x2cd41d5c,param_1,0x54,8,10);
  iVar1 = FUN_0c9e5204(auStack_168,0);
  if (iVar1 < 0) {
    uVar2 = 0x2cbb1284;
  }
  else {
    uVar2 = 0x2cbb12a0;
  }
  FUN_0c130d20(6,uVar2,0x2cbf5c38,0x2cd41d5c,param_1,uVar3,uVar4,uVar5);
  return;
}


