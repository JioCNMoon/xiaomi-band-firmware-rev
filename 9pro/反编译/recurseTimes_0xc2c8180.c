// recurseTimes @ 0xc2c8180  (thumb)

void recurseTimes(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 != 0) && (param_1 != 0)) {
    func_0x0c06b0e8(6,0x2c6dab11,0x2c6526b4,0x2c6dca5b,*(undefined4 *)(param_2 + 0x24));
    iVar1 = func_0x0c1deba0(param_1);
    if (iVar1 != 0) {
      uVar2 = FUN_0c2c8054(*(undefined4 *)(param_2 + 0x24));
      func_0x0c1e17d8(iVar1,uVar2);
      func_0x0c1bafe2(iVar1,2,0,0x89);
    }
  }
  return;
}


