// FUN_0c69134a @ 0xc69134a  (thumb)

void FUN_0c69134a(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
    *(short *)(param_2 + iVar1 * 2) =
         (short)((int)*(short *)(param_1 + iVar1 * 2) + ((1 << (param_3 & 0xff)) >> 1) >>
                (param_3 & 0xff));
  }
  return;
}


