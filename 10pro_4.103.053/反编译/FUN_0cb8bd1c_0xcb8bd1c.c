// FUN_0cb8bd1c @ 0xcb8bd1c  (thumb)

undefined4 FUN_0cb8bd1c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((uRam2014f950 & 0x300) != 0x300) {
    return 0x101;
  }
  FUN_0cbb5f88(uRam2014f4fc);
  iVar1 = FUN_0cb5fd54(0x2014f7bc,0,6,param_1);
  if (iVar1 == 0) {
    uVar2 = 0x100;
  }
  else {
    func_0x0cbbb388(param_2,iVar1,0x108);
    uVar2 = 0;
  }
  FUN_0cbb5fa0(uRam2014f4fc);
  return uVar2;
}


