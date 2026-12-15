// FUN_0c9ffb90 @ 0xc9ffb90  (thumb)

undefined4 FUN_0c9ffb90(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_3 & 3) == 1) {
    iVar1 = FUN_0ca3e040(param_2);
    if (iVar1 < 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf8018,0x2ce25f88,param_2);
      uVar2 = 0xfffffffe;
    }
    else {
      uVar2 = 0;
      *(int *)(param_1 + 0x14) = iVar1;
    }
  }
  else {
    FUN_0ca4ef40(0xa03,0,0x2ccf74bc,0x2ce25f88);
    uVar2 = 0xfffffff3;
  }
  return uVar2;
}


