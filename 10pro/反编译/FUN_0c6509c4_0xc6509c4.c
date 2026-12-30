// FUN_0c6509c4 @ 0xc6509c4  (thumb)

void FUN_0c6509c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (iRam20126c78 != 0) {
    FUN_0c21b874(iRam20126c78,0xc710599,param_3,param_4,param_4);
    param_4 = 0;
    iRam20126c78 = 0;
  }
  if (iRam20126c74 != 0) {
    FUN_0c21b874(iRam20126c74,0xc710599,param_3,param_4,uVar1);
    iRam20126c74 = 0;
  }
  if (iRam20126c7c != 0) {
    uVar1 = FUN_0c64b180();
    FUN_0c2f140c(uVar1,iRam20126c7c);
    iRam20126c7c = 0;
  }
  return;
}


