// FUN_0c03a9d4 @ 0xc03a9d4  (thumb)

uint FUN_0c03a9d4(int param_1,undefined1 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) ||
     (iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x34), iVar3 == 0)) {
    *param_2 = 0;
    uVar1 = 0;
  }
  else {
    if ((*(ushort *)(param_1 + 0x1e) & 3) == 1) {
      uVar2 = FUN_0c068350(param_2,param_3,0x2c7a2f44,*(undefined4 *)(param_1 + 0x18),
                           *(undefined4 *)(param_1 + 0xb4));
    }
    else {
      piVar4 = *(int **)(iVar3 + 0x10);
      for (uVar2 = 0; (piVar4 = piVar4 + 1, *piVar4 != 0 && (uVar2 < param_3));
          uVar2 = uVar2 + iVar3) {
        iVar3 = FUN_0c068350(param_2 + uVar2,param_3 - uVar2,0x2c6584fa);
      }
    }
    uVar1 = param_3 - 1;
    if (uVar2 <= param_3 - 1) {
      uVar1 = uVar2;
    }
  }
  return uVar1;
}


