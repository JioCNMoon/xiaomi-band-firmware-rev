// FUN_0c2cbd70 @ 0xc2cbd70  (thumb)

undefined4 FUN_0c2cbd70(int param_1)

{
  int iVar1;
  undefined4 auStack_14 [2];
  
  iVar1 = FUN_0c129d34(param_1 + 0x11d);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 8);
  }
  xcE(param_1 + 0x80,0x2cb5069c,auStack_14);
  return auStack_14[0];
}


