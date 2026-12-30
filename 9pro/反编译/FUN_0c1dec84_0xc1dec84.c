// FUN_0c1dec84 @ 0xc1dec84  (thumb)

void FUN_0c1dec84(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  if ((*(byte *)(param_1 + 0x50) & 7) == 1) {
    iVar3 = *(int *)(param_1 + 0x2c) + 1;
    if (iVar3 != 0) {
      iVar3 = FUN_0c1d72f0(*(undefined4 *)(param_1 + 0x24),*(int *)(param_1 + 0x2c) + -3,iVar3,1,
                           param_4);
      uVar5 = 0;
      if ((int)((uint)*(byte *)(param_1 + 0x50) << 0x19) < 0) {
        iVar6 = *(int *)(param_1 + 0x28);
      }
      else {
        iVar6 = param_1 + 0x28;
      }
      while( true ) {
        iVar2 = *(int *)(param_1 + 0x24);
        iVar4 = iVar3 + (uVar5 & 0xff);
        uVar1 = *(undefined1 *)(iVar6 + (uVar5 & 0xff));
        uVar5 = uVar5 + 1;
        if (*(char *)(iVar2 + iVar4) == '\0') break;
        *(undefined1 *)(iVar2 + iVar4) = uVar1;
      }
      *(undefined1 *)(iVar2 + iVar4) = uVar1;
      FUN_0c1dec3c(param_1);
      *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
    }
  }
  return;
}


