// FUN_0c873140 @ 0xc873140  (thumb)

void FUN_0c873140(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*param_1 + 0x254);
  if (iVar2 != 0) {
    iVar1 = *(int *)(*param_1 + 0x94);
    *(undefined1 *)(iVar2 + 0x10) = 5;
    *(int *)(iVar2 + 0x14) = iVar1 + param_2;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    FUN_0c8d1444(*param_1);
  }
  return;
}


