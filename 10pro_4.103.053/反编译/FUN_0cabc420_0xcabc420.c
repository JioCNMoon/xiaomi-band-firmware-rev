// FUN_0cabc420 @ 0xcabc420  (thumb)

undefined4 FUN_0cabc420(undefined4 param_1,undefined4 param_2,ushort *param_3,ushort param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *unaff_r4;
  
  iVar1 = iRam00000027;
  if ((uint)*pbRam00000023 < (uint)pbRam00000023[1]) {
    if (*(byte *)(iRam00000027 + (uint)*param_3) != (*(byte *)(*pbRam00000023 + 0x2ce4701c) & 0xf))
    {
      iVar2 = FUN_0caaf2b4(0x2cd0c4e0);
      if (iVar2 != 0) {
        FUN_0c1e805c(0x2cd0c8fc,*(undefined1 *)(iVar1 + (uint)*param_3));
      }
      *unaff_r4 = 1;
      *param_3 = param_4;
      return 0;
    }
  }
  *param_3 = *param_3 + 1;
  return 5;
}


