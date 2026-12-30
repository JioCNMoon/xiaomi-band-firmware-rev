// FUN_0c235eb8 @ 0xc235eb8  (thumb)

void FUN_0c235eb8(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  
  FUN_0c06b0e8(3,0x2c6a3f77,0x2c6a2d1d,0x2c6a43aa);
  pcVar2 = *(char **)(param_1 + 0x18);
  if (*pcVar2 == '\a') goto LAB_0c235ede;
  uVar1 = 0xf0;
  while( true ) {
    FUN_0c064b8a(0x2c6a311b,uVar1,0);
LAB_0c235ede:
    if (pcVar2[1] == '\0') break;
    uVar1 = 0xf1;
  }
  FUN_0c06b0e8(3,0x2c6a3fa2,0x2c6a2d1d,0x2c6a43aa,*(undefined2 *)(pcVar2 + 8));
  if (*(short *)(pcVar2 + 8) == 3) {
    for (iVar3 = 0; iVar3 < (int)(uint)*(ushort *)(pcVar2 + 0xc); iVar3 = iVar3 + 1) {
      FUN_0c235a38(iVar3 * 0x140 + *(int *)(pcVar2 + 0x10));
    }
  }
  else if (*(short *)(pcVar2 + 8) == 1) {
    FUN_0c235a38(pcVar2 + 0xc);
  }
  return;
}


