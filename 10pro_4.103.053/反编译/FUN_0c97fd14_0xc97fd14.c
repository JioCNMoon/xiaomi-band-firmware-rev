// FUN_0c97fd14 @ 0xc97fd14  (thumb)

undefined4 FUN_0c97fd14(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_3 == 0xac2) {
    iVar1 = *(int *)(param_4 + 4);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    *(char *)(param_1 + 0x60) = (char)iVar1;
    FUN_0c983d1c(0x2ce0f3d8,0x2cced1b8);
    return 0;
  }
  return 0xffffffe7;
}


