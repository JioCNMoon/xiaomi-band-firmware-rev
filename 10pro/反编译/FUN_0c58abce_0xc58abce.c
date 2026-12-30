// FUN_0c58abce @ 0xc58abce  (thumb)

void FUN_0c58abce(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  byte abStack_4c [8];
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined *puStack_30;
  undefined *puStack_24;
  
  FUN_0c588304(1,param_3);
  if (iRam2011e6c8 != 0) {
    func_0x0c4c8de8();
    iRam2011e6c8 = 0;
  }
  readjust_scroll(abStack_4c,7);
  uVar1 = (uint)abStack_4c[0];
  uVar2 = uVar1;
  FUN_0c130d20(6,0x2cbe1238,0x2cbe1664,0x2cd3bc4c,uVar1);
  if (uVar1 == 1) {
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_40 = 0xe0001;
    puStack_30 = &UNK_0ca461f1;
    puStack_24 = &UNK_0ca4621d;
    (*pcRam200eb6e4)(auStack_44);
    return;
  }
  FUN_0c130d20(6,0x2cbe1250,0x2cbe1664,0x2cd3bc4c,uVar2);
  FUN_0c588304(0,2);
  iRam2011e6c8 = mapWidgetTree(uRam2011e6d0,uRam2011e6cc,&UNK_0c64ab95,&UNK_0c64aaed,0,3);
  LOG10E(0x11);
  return;
}


