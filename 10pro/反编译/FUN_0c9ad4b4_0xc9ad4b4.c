// FUN_0c9ad4b4 @ 0xc9ad4b4  (thumb)

undefined4 FUN_0c9ad4b4(int param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  
  iVar2 = iRam200eb658;
  sVar3 = *(short *)(param_1 + 6);
  iVar4 = *(int *)(param_1 + 0x10);
  if (iRam200eb658 == 0) {
LAB_0c9ad510:
    if ((sVar3 == 0) &&
       (((*(int *)(param_1 + 0x10) == 0 ||
         (iVar2 = (**(code **)(iRam200eb658 + 0x54))(), iVar2 == 0)) ||
        (sVar3 = *(short *)(iVar2 + 0x16), sVar3 == 0)))) {
      FUN_0c130d20(3,0x2ccac834,0x2cc0574c,0x2cdbb470);
      return 0;
    }
    FUN_0c9ac65c(*(undefined1 *)(param_1 + 8));
    (**(code **)(iRam200eb688 + 0x18))
              (sVar3,*(undefined4 *)(param_1 + 0xc),param_1 + 0x14,param_1 + 0x20);
    FUN_0c9ac678();
    return 1;
  }
  iVar1 = (**(code **)(iRam200eb658 + 8))(sVar3);
  if (iVar1 == 0) {
    if ((iVar4 == 0) || (iVar2 = (**(code **)(iVar2 + 0x10))(iVar4), iVar2 == 0)) {
      sVar3 = *(short *)(param_1 + 6);
      goto LAB_0c9ad510;
    }
    iVar2 = func_0x0ca00c08(0x2013ee86,0,0x80);
    *(short *)(iVar2 + -2) = sVar3;
  }
  else {
    iVar2 = func_0x0ca00c08(0x2013ee86,0,0x80);
    *(short *)(iVar2 + -2) = sVar3;
    if (iVar4 == 0) goto LAB_0c9ad4f2;
  }
  FUN_0c130ab8(0x2013ee86,iVar4,0x80);
LAB_0c9ad4f2:
  FUN_0c981584(0x1f,0x2013ee84,0);
  return 0;
}


