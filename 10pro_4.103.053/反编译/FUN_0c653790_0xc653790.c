// FUN_0c653790 @ 0xc653790  (thumb)

undefined4 FUN_0c653790(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c654950();
  iVar1 = ps_record_2(1,0x40);
  iRam20106c24 = iVar1;
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc55a44,0x2cc55998,0x2cdcac9c);
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined4 *)(iVar1 + 0x34) = param_1;
    *(undefined4 *)(iVar1 + 0x38) = param_2;
    *(undefined4 *)(iVar1 + 0x3c) = param_3;
    FUN_0c652f4c();
    FUN_0c6530fc();
    FUN_0c653a54(0xc653695,0xc6532d1);
    FUN_0c653dec(0xc653615,0xc653279);
    uVar2 = 0;
  }
  return uVar2;
}


