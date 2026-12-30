// FUN_0c0be7f2 @ 0xc0be7f2  (thumb)

void FUN_0c0be7f2(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 100);
  if (param_2[1] != 0) {
    uVar2 = 0;
    while( true ) {
      if (*param_2 <= uVar2) break;
      FUN_0c0b66ba(uVar1,*(undefined4 *)(param_2[1] + uVar2 * 0x10 + 8));
      iVar3 = uVar2 * 0x10;
      *(undefined4 *)(param_2[1] + iVar3 + 8) = 0;
      FUN_0c0b66ba(uVar1,*(undefined4 *)(param_2[1] + iVar3 + 0xc));
      *(undefined4 *)(param_2[1] + iVar3 + 0xc) = 0;
      uVar2 = uVar2 + 1;
    }
    FUN_0c0b66ba();
    param_2[1] = 0;
  }
  if (param_2[4] != 0) {
    uVar2 = 0;
    while( true ) {
      if (param_2[3] <= uVar2) break;
      FUN_0c0b66ba(uVar1,*(undefined4 *)(param_2[4] + uVar2 * 4));
      *(undefined4 *)(param_2[4] + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
    }
    FUN_0c0b66ba();
    param_2[4] = 0;
  }
  return;
}


