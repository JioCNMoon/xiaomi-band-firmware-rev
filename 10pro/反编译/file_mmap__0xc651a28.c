// file_mmap_ @ 0xc651a28  (FUN_0c3a2658)

int file_mmap_(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_19 [5];
  
  iVar1 = func_0x0c603830();
  uVar2 = *(uint *)(iVar1 + 0x94);
  if (uVar2 == param_1) {
    auStack_19[0] = (undefined1)param_2;
    func_0x0c130d20(6,0x2cc16370,0x2cb9da58,0x2cd4b8a0,param_2);
    iVar1 = func_0x0c603830();
    iVar1 = func_0x0c727434(*(undefined1 *)(iVar1 + 0x80),uVar2 & 0xffff,auStack_19,1);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cc16210,0x2cb9da58,0x2cd4b8a0,iVar1);
      return iVar1;
    }
  }
  else {
    func_0x0c130d20(3,0x2cc1614c,0x2cb9da58,0x2cd4b8a0,param_1);
    iVar1 = -1;
  }
  return iVar1;
}


