// FUN_0c3643b4 @ 0xc3643b4  (thumb)

undefined4 FUN_0c3643b4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c36434a();
  iVar2 = FUN_0c4696f2(0x200d5a30,uVar1);
  if (iVar2 == 0) {
    FUN_0c35e5e0(3,0x2c7117b8,0x2c7117ac,0x99,param_1);
    uVar1 = 19999;
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 0xc);
  }
  return uVar1;
}


