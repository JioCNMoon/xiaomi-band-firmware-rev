// FUN_0c34ecc4 @ 0xc34ecc4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c34ecc4(undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  if (pcRam20107108 != (code *)0x0) {
    if (((uint)bRam200cc44c & 1 << *_FUN_0c34ed1c) != 0) {
      bRam200cc44c = bRam200cc44c & ~(byte)(1 << *_FUN_0c34ed1c);
      baseball();
    }
    uVar1 = (*pcRam20107108)(param_1);
    return (int)(uVar1 & (1 << ((param_3 - param_2) + 1 & 0xff)) + -1 << (param_2 & 0xff) & 0xffff)
           >> (param_2 & 0xff) & 0xffff;
  }
  return 0;
}


