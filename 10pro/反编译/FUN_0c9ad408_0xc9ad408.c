// FUN_0c9ad408 @ 0xc9ad408  (thumb)

undefined4 FUN_0c9ad408(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar1 = (**(code **)(iRam200eb658 + 0x54))();
  iVar2 = iRam200eb658;
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined2 *)(iVar1 + 0x16);
  }
  if (iRam200eb658 == 0) {
LAB_0c9ad460:
    uRam2013ee58 = 0x6e;
    iVar2 = (**(code **)(iRam200eb658 + 0x54))(param_1);
    if (iVar2 == 0) {
      uRam2013ee5c = 0;
    }
    else {
      uRam2013ee5c = *(undefined4 *)(iVar2 + 0x14);
    }
    FUN_0c9ad2f8(0x2013ee58);
    return 1;
  }
  iVar1 = (**(code **)(iRam200eb658 + 8))(uVar3);
  if (iVar1 == 0) {
    if ((param_1 == 0) || (iVar2 = (**(code **)(iVar2 + 0x10))(param_1), iVar2 == 0))
    goto LAB_0c9ad460;
    iVar2 = func_0x0ca00c08(0x2013ee86,0,0x80,0x2013ee86,param_4);
    *(undefined2 *)(iVar2 + -2) = uVar3;
  }
  else {
    iVar2 = func_0x0ca00c08(0x2013ee86,0,0x80,0x2013ee86,param_4);
    *(undefined2 *)(iVar2 + -2) = uVar3;
    if (param_1 == 0) goto LAB_0c9ad442;
  }
  FUN_0c130ab8(0x2013ee86,param_1,0x80);
LAB_0c9ad442:
  FUN_0c981584(0x1f,0x2013ee84,0);
  return 0;
}


