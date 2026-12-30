// FUN_0c220cf4 @ 0xc220cf4  (thumb)

void FUN_0c220cf4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = iRam200cb4c0;
  if ((((iRam200cb4c0 != 0) &&
       (*(byte *)(iRam200cb4c0 + 0x88e) =
             *(byte *)(iRam200cb4c0 + 0x88e) & 0xfb | (byte)(((param_2 ^ 1) & 1) << 2),
       *(short *)(iVar1 + 0x88a) != 0)) && (param_1 != 0)) && (cRam200a4040 == '\0')) {
    cRam200a4040 = 1;
    *(undefined2 *)(iVar1 + 0x88a) = 0;
    FUN_0c47b974(iVar1,0,0,iVar1,param_4);
    return;
  }
  cRam200a4040 = (char)param_1;
  return;
}


