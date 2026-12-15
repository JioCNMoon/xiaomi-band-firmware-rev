// FUN_0cb25304 @ 0xcb25304  (thumb)

undefined4 FUN_0cb25304(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0cb29f90(0x154);
  if (iVar1 == 0) {
    uVar2 = 0x84200c03;
  }
  else {
    func_0x0cbbb510(iVar1,0,0x154);
    *(undefined4 *)(iVar1 + 8) = 0x2ce933f4;
    if (param_3 == 2) {
      FUN_0cb25044(iVar1 + 0x148,0,0,iVar1 + 0x14c,0,param_2);
      uVar3 = 0xcb250a9;
    }
    else {
      FUN_0cb25044(0,iVar1 + 0x148,0,0,iVar1 + 0x14c,param_2);
      uVar3 = 0xcb250f3;
    }
    uVar2 = 0;
    *(undefined4 *)(iVar1 + 0x150) = uVar3;
    *param_1 = iVar1;
  }
  return uVar2;
}


