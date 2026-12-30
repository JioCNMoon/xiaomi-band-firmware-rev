// FUN_0c0ae67c @ 0xc0ae67c  (thumb)

uint FUN_0c0ae67c(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  for (iVar1 = 0; iVar1 != param_4; iVar1 = iVar1 + 1) {
    uVar2 = *(uint *)(param_2 + iVar1 * 4);
    *(uint *)(param_1 + iVar1 * 4) = uVar2 - param_3;
    param_3 = (uint)(uVar2 < param_3);
  }
  return param_3;
}


