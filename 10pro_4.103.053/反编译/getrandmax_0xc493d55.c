// getrandmax @ 0xc493d55  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void getrandmax(float param_1,int param_2)

{
  undefined4 uVar1;
  uint in_fpscr;
  float fVar2;
  int iVar3;
  
  uVar1 = func_0x0c595f78();
  fVar2 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  iVar3 = (int)(fVar2 - param_1);
  if (iVar3 == 0) {
    return;
  }
  func_0x0c597400(param_2);
  *(int *)(*(int *)(param_2 + 8) + 0x24) = *(int *)(*(int *)(param_2 + 8) + 0x24) + iVar3;
  func_0x0c5976c8(param_2,iVar3,0,1);
                    /* WARNING: Could not recover jumptable at 0x0c596820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596824)(param_2);
  return;
}


