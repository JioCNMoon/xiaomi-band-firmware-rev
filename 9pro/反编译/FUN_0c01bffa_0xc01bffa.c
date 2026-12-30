// FUN_0c01bffa @ 0xc01bffa  (thumb)

int FUN_0c01bffa(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (int)-param_4 * (int)-param_4 + 0x4000;
  iVar3 = iVar4 * 2;
  sVar1 = (short)((uint)iVar3 >> 0x10);
  iVar2 = (int)sVar1 *
          (int)(short)((short)((int)sVar1 *
                               (int)(short)(param_3 + (short)(sVar1 * -0x272 + 0x4000 >> 0xf)) +
                               0x4000 >> 0xf) + -0x1de3) + 0x4000 >> 0xf;
  if ((0x7fff - (iVar3 >> 0x10)) + iVar2 < 0x7fff) {
    iVar2 = (int)(short)(((short)(iVar4 >> 0xf) + -0x8000) - (short)iVar2);
  }
  else {
    iVar2 = -0x7fff;
  }
  return iVar2;
}


