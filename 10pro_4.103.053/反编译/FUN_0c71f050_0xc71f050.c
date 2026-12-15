// FUN_0c71f050 @ 0xc71f050  (thumb)

void FUN_0c71f050(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 != 0x12) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc7f744,0x2cc7e328,0x2cdd72e0);
  if (iRam2010bd4c != 0) {
    iVar2 = *(int *)(iRam2010bd4c + 8);
    if (iVar2 != 0) {
      uVar1 = FUN_0ca41974(0x2cc7d908);
      FUN_0c5f97ec(iVar2,uVar1);
    }
    iVar2 = *(int *)(iRam2010bd4c + 0x18);
    if (iVar2 != 0) {
      uVar1 = FUN_0ca41974(0x2cc7f5f8);
      (*(code *)0x1c075625)(iVar2,uVar1);
      return;
    }
  }
  return;
}


