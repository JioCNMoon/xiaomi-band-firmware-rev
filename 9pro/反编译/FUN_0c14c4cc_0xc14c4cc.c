// FUN_0c14c4cc @ 0xc14c4cc  (thumb)

void FUN_0c14c4cc(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_3 + 0x30) != 0) {
    FUN_0c14c1a0();
    param_2 = extraout_r1;
  }
  iVar2 = *(int *)(param_3 + 0x28);
  if (iVar2 != 0) {
    iVar3 = *(int *)(param_3 + 0x2c);
    if (iVar3 != 0) {
      for (iVar1 = 0; iVar1 < *(int *)(iVar2 + 0x44); iVar1 = iVar1 + 1) {
        FUN_0c14c3ec(param_1,*(undefined4 *)(iVar3 + iVar1 * 4));
      }
      FUN_0c14ad54(param_1,iVar3);
      param_2 = extraout_r1_00;
    }
    FUN_0c14c1a0(param_1,param_2,iVar2,0xfffffffe);
  }
  return;
}


