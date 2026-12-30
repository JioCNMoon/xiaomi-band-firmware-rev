// FUN_0c047714 @ 0xc047714  (thumb)

void FUN_0c047714(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  if ((*(ushort *)(param_2 + 0x32) & 0x3f0) != 0) {
    iVar2 = *(int *)(param_2 + 0xc);
    iVar4 = iVar2;
    if (param_1 == 0) {
LAB_0c047748:
      uVar3 = FUN_0c045f70(param_2,*(uint *)(iVar4 + 4) & 0xff0000);
      if (cRam2010319c != '\0') {
        FUN_0c0470ac(uVar3,0xf0000,0xff);
      }
    }
    else {
      uVar5 = 0;
      do {
        iVar1 = uVar5 * 8;
        uVar5 = uVar5 + 1;
        if (*(int *)(iVar2 + iVar1) == param_1) goto LAB_0c047748;
        iVar4 = iVar4 + 8;
      } while (uVar5 != ((uint)*(ushort *)(param_2 + 0x32) << 0x16) >> 0x1a);
    }
  }
  iVar4 = func_0x0c04cc6c(param_2);
  if (iVar4 != 0) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      FUN_0c047714(param_1,*(undefined4 *)(**(int **)(param_2 + 8) + iVar1));
    } while (iVar4 != iVar2);
  }
  return;
}


