// FUN_0c6fd012 @ 0xc6fd012  (thumb)

uint FUN_0c6fd012(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  do {
    uVar2 = *(uint *)(param_2 + iVar1 * 4);
    *(uint *)(param_1 + iVar1 * 4) = uVar2 - param_4;
    iVar1 = iVar1 + 1;
    param_4 = (uint)(uVar2 < param_4);
  } while (iVar1 < param_3);
  return param_4;
}


