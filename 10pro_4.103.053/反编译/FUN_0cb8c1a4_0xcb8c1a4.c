// FUN_0cb8c1a4 @ 0xcb8c1a4  (thumb)

undefined2 FUN_0cb8c1a4(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  if (((uRam2014f950 & 0x300) == 0x300) && (param_1 != 0)) {
    FUN_0cbb5f88(uRam2014f4fc);
    iVar1 = FUN_0cb88f10(param_1);
    if (iVar1 == 0) {
      uVar2 = 0xffff;
    }
    else {
      uVar2 = *(undefined2 *)(iVar1 + 0xc);
    }
    FUN_0cbb5fa0(uRam2014f4fc);
    return uVar2;
  }
  return 0xffff;
}


