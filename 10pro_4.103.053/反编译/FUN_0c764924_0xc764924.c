// FUN_0c764924 @ 0xc764924  (thumb)

void FUN_0c764924(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c596998();
  uVar2 = func_0x0c597408(param_1);
  if (iVar1 == 7) {
    iVar1 = FUN_0c763708();
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x24))(iVar1,uVar2);
      FUN_0c763ba8(2,0);
      uVar2 = func_0x0c5974a8();
      func_0x0c597060(uVar2,0xc76486d,0);
      (*(code *)0x1c030f99)(uVar2,0xc76486d,0x3a,0);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8,0x2cddbbf8,0x2cc685e0);
  }
  return;
}


