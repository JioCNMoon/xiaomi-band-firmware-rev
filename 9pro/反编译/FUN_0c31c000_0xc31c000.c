//  @ 0xc31c000  (thumb)

void FUN_0c31c000(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c46a3ee(*param_1,*(undefined1 *)(param_2 + 1));
  if ((iVar1 != 0) && (iVar1 = func_0x0c318c10(param_1,*(undefined2 *)(iVar1 + 4)), iVar1 != 0)) {
    FUN_0c31bea4(iVar1,*(byte *)(param_2 + 4) + 0x37 | 0x400);
  }
  return;
}


