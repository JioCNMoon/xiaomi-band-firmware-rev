// FUN_0c31dd44 @ 0xc31dd44  (thumb)

int FUN_0c31dd44(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  byte bStack_19;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  iVar1 = FUN_0c317374(param_1,auStack_18,&bStack_19);
  if (iVar1 == 0) {
    if ((bStack_19 >> 3) - 6 < 2) {
      *param_1 = uStack_14;
      iVar1 = FUN_0c31dc8c(auStack_18,param_2);
    }
    else {
      iVar1 = 3;
    }
  }
  return iVar1;
}


