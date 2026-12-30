// FUN_0c1cd54c @ 0xc1cd54c  (thumb)

undefined4 FUN_0c1cd54c(int param_1,uint param_2)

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
  uVar1 = FUN_0c1b4970(iVar2,auStack_50);
  ActResBP(param_1,0x2cb3aa38,uVar1);
  return 0xffffffff;
}


