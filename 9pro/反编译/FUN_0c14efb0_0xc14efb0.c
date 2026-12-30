// FUN_0c14efb0 @ 0xc14efb0  (thumb)

int FUN_0c14efb0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1[5] == 0) {
    iVar1 = param_1[1];
    iVar2 = param_1[2];
    if (iVar2 == 0) {
      FUN_0c14ad84(*param_1);
      param_1[1] = 0;
      iVar1 = FUN_0c14eba8(*param_1,0x31);
    }
    else {
      if ((iVar2 < param_1[3]) &&
         (iVar1 = FUN_0c14aa06(*(undefined4 *)(*param_1 + 0x18),iVar1,
                               ((iVar2 << (param_1[4] & 0xffU)) - param_1[4]) + 0x11), iVar1 == 0))
      {
        iVar1 = param_1[1];
      }
      if (param_1[4] == 0) {
        *(undefined1 *)(param_1[2] + iVar1 + 0x10) = 0;
      }
      *(byte *)(iVar1 + 7) = *(byte *)(iVar1 + 7) & 0x7f | (byte)((param_1[4] & 1U) << 7);
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0x80000000 | param_1[2] & 0x7fffffffU;
      param_1[1] = 0;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


