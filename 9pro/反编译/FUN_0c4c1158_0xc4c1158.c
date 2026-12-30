// FUN_0c4c1158 @ 0xc4c1158  (thumb)

undefined4 FUN_0c4c1158(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (iRam200ee210 == 0) {
    uVar1 = 0xfffffffe;
  }
  else {
    if (param_1 == 3) {
      iRam200ee214 = *param_2;
      if (iRam200ee214 != 1) {
        iRam200ee214 = 0;
      }
      FUN_0c4c0c90(5,0,0,iRam200ee214,param_4);
    }
    uVar1 = 1;
  }
  return uVar1;
}


