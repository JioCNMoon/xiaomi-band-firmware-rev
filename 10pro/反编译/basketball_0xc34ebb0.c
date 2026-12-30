// basketball @ 0xc34ebb0  (thumb)

undefined4 basketball(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (pcRam20107108 != (code *)0x0) {
    if (((uint)bRam200cc44c & 1 << sRam20107125) == 0) {
      uVar1 = (*pcRam20107108)(param_1);
    }
    else {
      bRam200cc44c = bRam200cc44c & ~(byte)(1 << sRam20107125);
      baseball();
      uVar1 = (*pcRam20107108)(param_1);
    }
    return uVar1;
  }
  return 0;
}


