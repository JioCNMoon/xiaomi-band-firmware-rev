// FUN_0c876eb0 @ 0xc876eb0  (thumb)

undefined4 FUN_0c876eb0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  iVar3 = *param_2;
  if (iVar2 == iVar3 || iVar2 < iVar3) {
    if (iVar2 != iVar3) {
      return 0xffffffff;
    }
    iVar2 = param_1[1];
    iVar3 = param_2[1];
    if (iVar2 == iVar3 || iVar2 < iVar3) {
      if (iVar2 != iVar3) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
  }
  return 1;
}


