// FUN_0c64b000 @ 0xc64b000  (thumb)

void FUN_0c64b000(float param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = uRam20106ac8;
  iVar2 = func_0x0c597298(uRam20106ac8);
  if (iVar2 == 0) {
    func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdc9e84,0x2cbda5e4);
  }
  else {
    iVar2 = func_0x0c596478();
    func_0x0c5973a8(uVar1,iVar2 + -1);
  }
  (*(code *)0x2c5ca5)(uRam20106ac8,(uint)(0.0 < param_1) * (int)param_1 & 0xff,0);
  return;
}


