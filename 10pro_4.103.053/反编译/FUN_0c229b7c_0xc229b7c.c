// FUN_0c229b7c @ 0xc229b7c  (thumb)

undefined4 FUN_0c229b7c(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_50 [68];
  
  if ((int)(param_2 << 0x11) < 0) {
    iVar2 = *(int *)(param_1 + 0x10);
  }
  else {
    if ((param_2 & 0x8000) == 0) {
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0x10);
    if (*(int *)(iVar2 + 0x8c) == 0) {
      return 0;
    }
    if ((*(uint *)(*(int *)(iVar2 + 0x8c) + 0x28) & 1) == 0) {
      return 0;
    }
  }
  uVar1 = FUN_0c211018(iVar2,auStack_50);
  FUN_0c22687c(param_1,0x2cbe1dd4,uVar1);
  return 0xffffffff;
}


