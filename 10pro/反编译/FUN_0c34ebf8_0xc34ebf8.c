// FUN_0c34ebf8 @ 0xc34ebf8  (thumb)

void FUN_0c34ebf8(undefined4 param_1,undefined4 param_2)

{
  if (pcRam20107100 != (code *)0x0) {
    if (((uint)bRam200cc44c & 1 << sRam20107125) != 0) {
      bRam200cc44c = bRam200cc44c & ~(byte)(1 << sRam20107125);
      baseball();
    }
    (*pcRam20107100)(param_1,param_2);
  }
  return;
}


