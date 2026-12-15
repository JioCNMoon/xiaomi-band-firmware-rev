// FUN_0c643b38 @ 0xc643b38  (thumb)

void FUN_0c643b38(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = *(int *)(param_1 + 0x838);
  if (iVar2 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x840);
    uVar4 = *(undefined4 *)(param_1 + 0x844);
    iVar1 = FUN_0c8fadf4();
    iVar1 = iVar1 - *(int *)(param_1 + 0x848);
    FUN_0c8fa624(iVar2,iVar1,uVar3,uVar4,iVar1,3);
    *(undefined4 *)(param_1 + 0x838) = 0;
    *(undefined4 *)(param_1 + 0x83c) = 0;
    *(undefined4 *)(param_1 + 0x840) = 0;
    *(undefined4 *)(param_1 + 0x844) = 0;
    *(undefined4 *)(param_1 + 0x848) = 0;
    *(undefined4 *)(param_1 + 0x84c) = 0;
  }
  return;
}


