// FUN_0c8f0e24 @ 0xc8f0e24  (thumb)

int FUN_0c8f0e24(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0ca46938(iRam20118708 + 0x104,0x100,0x2ccd2434,0xb,*(undefined4 *)(param_1 + 0x27c));
  iVar2 = FUN_0ca46938(iRam20118708 + 0x104 + iVar1,0x100 - iVar1,0x2ccd2434,0xc,
                       *(undefined4 *)(param_1 + 0x280));
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_0ca46938(iRam20118708 + 0x104 + iVar1,0x100 - iVar1,0x2ccd2434,0xd,
                       *(undefined4 *)(param_1 + 0x284));
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_0ca46938(iRam20118708 + 0x104 + iVar1,0x100 - iVar1,0x2ccd2434,0xe,
                       *(undefined4 *)(param_1 + 0x288));
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_0ca46938(iRam20118708 + 0x104 + iVar1,0x100 - iVar1,0x2ccd2434,0x11,
                       *(undefined4 *)(param_1 + 0x28c));
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_0ca46938(iRam20118708 + 0x104 + iVar1,0x100 - iVar1,0x2ccd2434,0x12,
                       *(undefined4 *)(param_1 + 0x290));
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_0ca46938(iRam20118708 + 0x104 + iVar1,0x100 - iVar1,0x2ccd2434,0x1d,
                       *(undefined4 *)(param_1 + 0x294));
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_0ca46938(iRam20118708 + 0x104 + iVar1,0x100 - iVar1,0x2ccd2434,0x1e,
                       *(undefined4 *)(param_1 + 0x29c));
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_0ca46938(iRam20118708 + 0x104 + iVar1,0x100 - iVar1,0x2ccd2434,0x22,
                       *(undefined4 *)(param_1 + 0x2a4));
  FUN_0ca46938(iRam20118708 + 0x104 + iVar1 + iVar2,0x100 - (iVar1 + iVar2),0x2ccd2434,0x23,
               *(undefined4 *)(param_1 + 0x2a8));
  return iRam20118708 + 0x104;
}


