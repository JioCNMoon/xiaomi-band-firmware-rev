// FUN_0c75e7c4 @ 0xc75e7c4  (thumb)

void FUN_0c75e7c4(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != 0x12) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x44);
  uRam2010d878 = FUN_0ca41974(0x2cc8a318);
  uRam200e2bc0 = FUN_0ca41974(0x2cc8a330);
  uRam200e2ba4 = uRam2010d878;
  uRam2010d87c = uRam200e2bc0;
  uRam2010d860 = FUN_0ca41974(0x2cc8a34c);
  uRam2010d864 = FUN_0ca41974(0x2cc8a36c);
  uRam2010d868 = FUN_0ca41974(0x2cc8a38c);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb390,0x2cc8a298,0x2cc52434);
  }
  else {
    iVar3 = *(int *)(iVar2 + 0xc);
    if (iVar3 != 0) {
      uVar1 = FUN_0ca41974(0x2cc8a3b0);
      FUN_0c5f97ec(iVar3,uVar1);
    }
    iVar3 = iRam2010d86c;
    if (iRam2010d86c != 0) {
      uVar1 = FUN_0ca41974(0x2cc8a3c8);
      func_0x0c595c20(iVar3,uVar1);
    }
    if (iRam2010d870 != 0) {
      func_0x0c595c20(iRam2010d870,uRam2010d868);
    }
    iVar2 = *(int *)(iVar2 + 0x28);
    if (iVar2 != 0) {
      uVar1 = FUN_0ca41974(0x2cc8a3b0);
      FUN_0c8755f8(iVar2,uVar1);
    }
    FUN_0ca4ef40(6,0,0x2cc89ab0,0x2cc87ddc,0x2cddb390);
  }
  return;
}


