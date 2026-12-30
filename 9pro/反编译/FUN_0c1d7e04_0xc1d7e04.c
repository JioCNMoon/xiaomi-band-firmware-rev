// FUN_0c1d7e04 @ 0xc1d7e04  (thumb)

int FUN_0c1d7e04(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined8 uVar3;
  
  iVar1 = FUN_0c1d78e8(*param_1 + 8);
  if (iVar1 != 0) {
    uVar3 = FUN_0c1d7096();
    uVar2 = FUN_0c1d70a2((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(unaff_r4 + 4));
    if (*(int *)(unaff_r4 + 4) != 0) {
      FUN_0c1d7096(uVar2,*(int *)(unaff_r4 + 4),iVar1);
    }
    *(int *)(unaff_r4 + 4) = iVar1;
    if (*(int *)(unaff_r4 + 8) == 0) {
      *(int *)(unaff_r4 + 8) = iVar1;
    }
  }
  return iVar1;
}


