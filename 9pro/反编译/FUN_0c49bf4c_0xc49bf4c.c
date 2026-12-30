// FUN_0c49bf4c @ 0xc49bf4c  (thumb)

/* WARNING: Possible PIC construction at 0x0c49bfb2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c49bfb6) */

void FUN_0c49bf4c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uVar3 = (uint)bRam200e4544;
  if (uVar3 == 0) {
    bRam200e4544 = 1;
    uStack_1c = uVar3;
    uStack_18 = uVar3;
    uStack_14 = uVar3;
    uVar1 = func_0x0c434a10(0x287fe000);
    func_0x0c434898(uVar1,0,&uStack_18,&uStack_1c);
    param_3 = func_0x0c434758(8,uVar1,0x287fe000,0x2000);
    if (param_3 == 0) {
      return;
    }
    uVar2 = 0x2c7a2cf2;
    uVar1 = 0x11;
  }
  else {
    uVar1 = 0x40;
    uVar2 = 0x2c7a2cb9;
  }
  (*(code *)0x27f2b9)(uVar1,uVar2,param_3);
  return;
}


