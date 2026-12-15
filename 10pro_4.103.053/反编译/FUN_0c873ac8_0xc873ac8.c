// FUN_0c873ac8 @ 0xc873ac8  (thumb)

void FUN_0c873ac8(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_20 [8];
  int iStack_18;
  
  func_0x0c596148(*(undefined4 *)(param_1 + 0x44));
  iVar1 = FUN_0ca61a5c(1,auStack_20);
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_0ca52f6c(auStack_20);
    if (piVar2 != (int *)0x0) {
      iVar1 = *piVar2 * 1000;
      if (*(uint *)(param_1 + 0x40) < 1000) {
        iVar1 = iVar1 + iStack_18 / 1000000;
      }
      if (*(int *)(param_1 + 0x3c) != 0) {
        FUN_0c88d840(*(int *)(param_1 + 0x3c),iVar1);
      }
      if (*(int *)(param_1 + 0x38) != 0) {
        FUN_0c88d840(*(int *)(param_1 + 0x38),*piVar2 + piVar2[1] * 0x3c);
      }
      if (*(int *)(param_1 + 0x34) != 0) {
        FUN_0c88d840(*(int *)(param_1 + 0x34),piVar2[1] + piVar2[2] * 0x3c);
      }
      return;
    }
    uVar3 = 0x11d;
    uVar4 = 0x2ccc147c;
  }
  else {
    uVar3 = 0x117;
    uVar4 = 0x2ccc1464;
  }
  func_0x0c596c78(3,0x2ccc1410,uVar3,0x2cdf9fec,uVar4);
  return;
}


