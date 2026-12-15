// FUN_0c10f504 @ 0xc10f504  (thumb)

void FUN_0c10f504(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (param_2 != 0) {
    if (param_1 == 0) {
      FUN_0c10d74c(param_2,0xf0000);
      if (cRam20101334 != '\0') {
        FUN_0c10e614(param_2,0xf0000,0xff);
      }
    }
    else if ((*(ushort *)(param_2 + 0x32) & 0x3f0) != 0) {
      uVar3 = 0;
      iVar2 = *(int *)(param_2 + 0xc);
      do {
        iVar4 = uVar3 * 8;
        uVar3 = uVar3 + 1;
        if (param_1 == *(int *)(*(int *)(param_2 + 0xc) + iVar4)) {
          uVar3 = *(uint *)(iVar2 + 4) & 0xff0000;
          FUN_0c10d74c(param_2,uVar3);
          if (cRam20101334 != '\0') {
            FUN_0c10e614(param_2,uVar3,0xff);
          }
          break;
        }
        iVar2 = iVar2 + 8;
      } while (uVar3 != ((uint)*(ushort *)(param_2 + 0x32) << 0x16) >> 0x1a);
    }
  }
  iVar2 = func_0x0c113d04(param_2);
  if (iVar2 != 0) {
    iVar4 = 0;
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      FUN_0c10f504(param_1,*(undefined4 *)(**(int **)(param_2 + 8) + iVar1));
    } while (iVar2 != iVar4);
  }
  return;
}


