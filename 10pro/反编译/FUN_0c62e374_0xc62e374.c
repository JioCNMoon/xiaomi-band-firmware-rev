// FUN_0c62e374 @ 0xc62e374  (thumb)

bool FUN_0c62e374(int param_1,int param_2)

{
  int iVar1;
  undefined2 unaff_r4;
  int unaff_r6;
  undefined1 auStack_70 [8];
  uint uStack_68;
  
  uRam0000000b = (undefined1)param_1;
  *(undefined2 *)(param_1 + 2) = unaff_r4;
  *(short *)(param_2 + 6) = (short)param_1;
  *(undefined2 *)(param_1 + 4) = unaff_r4;
  *(char *)(unaff_r6 + 4) = (char)unaff_r4;
  FUN_0c12a8bc(0x20125588,0xc,0x2cb240e8,param_1);
  iVar1 = FUN_0c111e9c(0x20125588,auStack_70);
  if (-1 < iVar1) {
    return (uStack_68 & 0xf000) == 0x2000;
  }
  return false;
}


