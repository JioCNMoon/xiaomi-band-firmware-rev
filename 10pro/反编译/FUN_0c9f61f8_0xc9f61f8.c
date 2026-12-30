// FUN_0c9f61f8 @ 0xc9f61f8  (thumb)

void FUN_0c9f61f8(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  int unaff_r9;
  
  while (iVar3 = iRam200eb94c, iVar2 = iRam200eb95c, uVar1 = uRam20141111, param_1 != 0) {
    unaff_r4 = *(int *)(unaff_r4 + 4);
    if (unaff_r4 == unaff_r8) goto joined_r0x0c9f6184;
    unaff_r9 = unaff_r4 + 8;
    param_1 = func_0x0ca00a48(unaff_r9);
  }
  if (unaff_r4 != 0) {
    FUN_0c130ab8(unaff_r5 + 200,unaff_r9,0x40);
    iVar3 = iRam200eb94c;
    iVar2 = iRam200eb95c;
    uVar1 = uRam20141111;
  }
joined_r0x0c9f6184:
  for (; iRam200eb94c = iVar3, uRam20141111 = uVar1, iVar2 != 0x200eb958;
      iVar2 = *(int *)(iVar2 + 4)) {
    while (*(code **)(iVar2 + 0x48) == (code *)0x0) {
      iVar2 = *(int *)(iVar2 + 4);
      if (iVar2 == 0x200eb958) goto LAB_0c9f619e;
    }
    (**(code **)(iVar2 + 0x48))(uVar1,0x200eb970);
    iVar3 = iRam200eb94c;
    uVar1 = uRam20141111;
  }
LAB_0c9f619e:
  if (iVar3 != 0x200eb948) {
    do {
      iVar2 = func_0x0ca00a48(iVar3 + 0x48,unaff_r5 + 8);
      if ((iVar2 == 0) && (*(code **)(iVar3 + 0x88) != (code *)0x0)) {
        (**(code **)(iVar3 + 0x88))(uVar1);
      }
      iVar3 = *(int *)(iVar3 + 4);
    } while (iVar3 != 0x200eb948);
  }
  return;
}


