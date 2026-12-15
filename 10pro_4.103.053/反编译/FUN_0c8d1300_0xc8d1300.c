// FUN_0c8d1300 @ 0xc8d1300  (thumb)

undefined4 FUN_0c8d1300(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c8d0c8c();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccca9e4,0x2cc66bd0,0x2cdff6a0);
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0c8d0838(param_1,*(undefined4 *)(iVar1 + 4));
    FUN_0c8d07f8(iVar1);
  }
  return uVar2;
}


