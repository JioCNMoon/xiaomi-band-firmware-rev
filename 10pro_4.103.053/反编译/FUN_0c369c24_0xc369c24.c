// FUN_0c369c24 @ 0xc369c24  (thumb)

undefined4 FUN_0c369c24(undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 < 1) {
    return 0xfffffffa;
  }
  uVar1 = FUN_0ca4803c(*param_3);
  if (uVar1 < 8) {
    if (*(int *)(uVar1 * 0x10 + 0x20102ee8) != 0) {
      iVar2 = FUN_0c34e8b4();
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0xfffffff7;
      }
      return uVar3;
    }
    FUN_0ca4ef40(6,0,0x2cc023b0,uVar1);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc0238c,uVar1);
  }
  return 0xfffffffc;
}


