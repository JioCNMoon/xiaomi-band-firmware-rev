// FUN_0c364374 @ 0xc364374  (thumb)

undefined4 FUN_0c364374(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c36434a();
  iVar2 = FUN_0c4696f2(0x200d5a1c,uVar1);
  if (iVar2 == 0) {
    FUN_0c35e5e0(3,0x2c711787,0x2c71177c,0x84,param_1);
    uVar1 = 9999;
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 0xc);
  }
  return uVar1;
}


