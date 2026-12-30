// FUN_0c34ebb0 @ 0xc34ebb0  (FUN_0c3a2658)

undefined4 FUN_0c34ebb0(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (pcRam20107108 != (code *)0x0) {
    if (((uint)bRam200cc44c & 1 << sRam20107125) == 0) {
      uVar1 = (*pcRam20107108)(param_1);
    }
    else {
      bRam200cc44c = bRam200cc44c & ~(byte)(1 << sRam20107125);
      func_0x0c34edfc();
      uVar1 = (*pcRam20107108)(param_1);
    }
    return uVar1;
  }
  return 0;
}


