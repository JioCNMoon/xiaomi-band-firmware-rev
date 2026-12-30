// FUN_0c3cda04 @ 0xc3cda04  (thumb)

void FUN_0c3cda04(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *unaff_r4;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_0c3ca5ac(0xffffffff);
  if (unaff_r4[2] == 0x200d120c) {
    FUN_0c1d7f98(0x200d1210);
  }
  else {
    FUN_0c1d7f1e(0x200d1104,0x200d1210);
    unaff_r4[2] = 0x200d120c;
    sRam200d120e = sRam200d120e + *(short *)(unaff_r4 + 1);
    sRam200d1102 = sRam200d1102 - *(short *)(unaff_r4 + 1);
    sRam200d1100 = sRam200d1100 + -1;
  }
  for (piVar2 = (int *)unaff_r4[4]; (piVar2 != (int *)0x0 && (iVar3 = *piVar2, iVar3 != param_2));
      piVar2 = *(int **)((int)piVar2 + unaff_r4[3] + 4)) {
    if (iVar3 != iVar1) {
      if (iVar3 != 0) {
        FUN_0c3cd49c(iVar3);
        FUN_0c3c6ffc(iVar3);
      }
      FUN_0c3c77a8(*piVar2);
    }
  }
  (**(code **)(iRam200a1de8 + 0x2c))(*unaff_r4,0);
  return;
}


