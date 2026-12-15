// nandflash_erase_block @ 0xca1fd1d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nandflash_erase_block(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r8;
  
  if ((param_1 == 0) || (iVar3 = *(int *)(param_1 + 0x20), iVar3 == 0)) {
    func_0x0ca3dfe4(_DAT_0ca1fd9c,0x52c,0);
  }
  else {
    unaff_r8 = iVar3 + 0xc;
    iVar2 = func_0x0ca42594(unaff_r8);
    if (iVar2 < 0) {
      return iVar2;
    }
    unaff_r4 = func_0x0ca20ac4(iVar3);
    if (-1 < unaff_r4) {
      *param_2 = 0x7275;
      param_2[2] = (uint)*(ushort *)(iVar3 + 10);
      iVar2 = *(int *)(iVar3 + 0x28);
      uVar1 = *(ushort *)(iVar3 + 10);
      param_2[5] = 0;
      param_2[1] = 0x60;
      param_2[6] = 0;
      param_2[7] = 0;
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[4] = (iVar2 + -1 + (uint)uVar1) / (uint)uVar1;
      goto LAB_0ca1fd70;
    }
  }
  func_0x0ca4ef40(0xa03,0,_DAT_0ca1fda4,_DAT_0ca1fda0,unaff_r4);
LAB_0ca1fd70:
  func_0x0ca42720(unaff_r8);
  return unaff_r4;
}


