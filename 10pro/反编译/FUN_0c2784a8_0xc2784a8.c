// FUN_0c2784a8 @ 0xc2784a8  (thumb)

undefined4 FUN_0c2784a8(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 in_r3;
  int unaff_r4;
  int *piVar4;
  int *unaff_r5;
  int unaff_r7;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *unaff_r11;
  
  *(undefined4 *)(unaff_r4 + 0x34) = in_r3;
  *(undefined2 *)(unaff_r7 + 0x1a) = *(undefined2 *)(unaff_r4 + 2);
  *(int *)(unaff_r7 + 0x1c) = unaff_r4 + 2;
  piVar5 = (int *)*unaff_r11;
  if (piVar5 != (int *)0x0) {
    iVar7 = *(int *)(unaff_r7 + 0x2c);
    *(int *)(unaff_r7 + 0x24) = unaff_r4;
    *(undefined4 **)(unaff_r7 + 0x2c) = unaff_r11;
    while( true ) {
      iVar1 = FUN_0c274978(*(undefined4 *)(unaff_r7 + 0x24),piVar5,iVar7,unaff_r7 + 0x3c);
      if (iVar7 == 0) {
        iVar7 = iVar1;
      }
      FUN_0c278ae8(piVar5[2]);
      piVar4 = (int *)*piVar5;
      piVar3 = (int *)piVar5[1];
      if (piVar3 == (int *)0x0) {
        **(int **)(unaff_r7 + 0x2c) = (int)piVar4;
      }
      else {
        *piVar3 = (int)piVar4;
      }
      iVar1 = *unaff_r5 + -1;
      iVar6 = unaff_r5[1] + -1 + (uint)(*unaff_r5 != 0);
      if (piVar4 == (int *)0x0) break;
      piVar4[1] = (int)piVar3;
      aod_alarm_cb(piVar5);
      *unaff_r5 = iVar1;
      unaff_r5[1] = iVar6;
      piVar5 = piVar4;
    }
    unaff_r4 = *(int *)(unaff_r7 + 0x24);
    *(int *)(unaff_r7 + 0x2c) = iVar7;
    **(int **)(unaff_r7 + 0x28) = (int)piVar3;
    aod_alarm_cb(piVar5);
    *unaff_r5 = iVar1;
    unaff_r5[1] = iVar6;
  }
  uVar2 = *(undefined4 *)(unaff_r7 + 0x20);
  **(undefined2 **)(unaff_r7 + 0x1c) = *(undefined2 *)(unaff_r7 + 0x1a);
  FUN_0c25fbfc(uVar2);
  if (*(int *)(unaff_r4 + 0x14) != 0) {
    FUN_0c26efec();
    FUN_0c26f06c(unaff_r4);
  }
  FUN_0c27ca04(unaff_r4);
  return *(undefined4 *)(unaff_r7 + 0x2c);
}


