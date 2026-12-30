// FUN_0c34eb64 @ 0xc34eb64  (thumb)

void FUN_0c34eb64(undefined4 param_1,undefined4 param_2)

{
  if (pcRam2010710c != (code *)0x0) {
    if (((uint)bRam200cc44c & 1 << sRam20107125) != 0) {
      bRam200cc44c = bRam200cc44c & ~(byte)(1 << sRam20107125);
      baseball();
    }
    (*pcRam2010710c)(param_1,param_2);
  }
  return;
}


