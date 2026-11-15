//  @ 0xc2af358  (thumb)

void FUN_0c2af358(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 8) != '\a') {
    return;
  }
  iVar2 = *(int *)(*(int *)(iRam200cf3ac + 8) + 0x10);
  if (iVar2 == 1) {
    uVar1 = 0;
    uRam200c8ac8 = 1;
  }
  else {
    if (iVar2 != 2) goto LAB_0c2af37a;
    uVar1 = 1;
    uRam200c8ac9 = 1;
  }
  FUN_0c2af2d4(uVar1);
LAB_0c2af37a:
  func_0x0c45d29c(0x200c8ac8);
  func_0x0c3b466c(0xc0004,0,1);
  func_0x0c1f02ec(*(undefined4 *)(iRam200cf3ac + 8),1);
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 4);
  }
  func_0x0c1c2784(iVar2);
  return;
}


