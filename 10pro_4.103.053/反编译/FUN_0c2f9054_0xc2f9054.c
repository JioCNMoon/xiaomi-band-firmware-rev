// FUN_0c2f9054 @ 0xc2f9054  (thumb)

void FUN_0c2f9054(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = param_2[1];
  uVar4 = *(undefined4 *)(param_1 + 100);
  if (uVar1 != 0) {
    uVar2 = *param_2;
    if (uVar2 != 0) {
      uVar3 = 0;
      do {
        FUN_0c2de558(uVar4,*(undefined4 *)(uVar1 + uVar3 * 0x10 + 8),param_3,uVar2,param_4);
        iVar5 = uVar3 * 0x10;
        *(undefined4 *)(param_2[1] + iVar5 + 8) = 0;
        FUN_0c2de558(uVar4,*(undefined4 *)(param_2[1] + iVar5 + 0xc));
        uVar3 = uVar3 + 1;
        *(undefined4 *)(param_2[1] + iVar5 + 0xc) = 0;
        uVar2 = *param_2;
        uVar1 = param_2[1];
      } while (uVar3 < uVar2);
    }
    FUN_0c2de558(uVar4);
    param_2[1] = 0;
  }
  uVar1 = param_2[4];
  if (uVar1 != 0) {
    uVar2 = param_2[3];
    if (uVar2 != 0) {
      uVar3 = 0;
      do {
        FUN_0c2de558(uVar4,*(undefined4 *)(uVar1 + uVar3 * 4),param_3,uVar2,param_4);
        *(undefined4 *)(param_2[4] + uVar3 * 4) = 0;
        uVar2 = param_2[3];
        uVar3 = uVar3 + 1;
        uVar1 = param_2[4];
      } while (uVar3 < uVar2);
    }
    FUN_0c2de558(uVar4);
    param_2[4] = 0;
  }
  return;
}


