// FUN_0c1d7e00 @ 0xc1d7e00  (thumb)

int FUN_0c1d7e00(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_0c1d78e8(*param_1 + 8);
  if (iVar1 != 0) {
    uVar3 = FUN_0c1d7096(param_1,iVar1,0);
    uVar2 = FUN_0c1d70a2((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_1[1]);
    if (param_1[1] != 0) {
      FUN_0c1d7096(uVar2,param_1[1],iVar1);
    }
    param_1[1] = iVar1;
    if (param_1[2] == 0) {
      param_1[2] = iVar1;
    }
  }
  return iVar1;
}


