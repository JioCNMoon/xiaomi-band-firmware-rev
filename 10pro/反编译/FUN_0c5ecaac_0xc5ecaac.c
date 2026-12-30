// FUN_0c5ecaac @ 0xc5ecaac  (thumb)

undefined4 FUN_0c5ecaac(undefined8 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStack_110 [260];
  
  func_0x0c4c8980(auStack_110,0,0xff);
  iVar1 = FUN_0c31adb0(0x2cb5d3e8,auStack_110,0);
  if (iVar1 < 1) {
    FUN_0c130d20(3,0x2cbfa93c,0x2cbfa23c,0x2cd43e78);
    uVar2 = 0xffffffff;
  }
  else {
    uVar3 = FUN_0c12c404(auStack_110,0,10);
    uVar2 = 0;
    *param_1 = uVar3;
  }
  return uVar2;
}


