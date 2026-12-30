// FUN_0c24b484 @ 0xc24b484  (thumb)

void FUN_0c24b484(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *piVar6;
  int unaff_r11;
  
  *(uint *)(unaff_r4 + 0xa0) = param_3 + param_4;
  *(uint *)(unaff_r4 + 0xa4) = *(int *)(unaff_r4 + 0xa4) + (uint)CARRY4(param_3,param_4);
  FUN_0c25b0f8();
  iVar2 = *(int *)(unaff_r7 + 0x14);
  if (iVar2 == unaff_r8) {
    *(undefined1 *)(unaff_r6 + 0xc) = 2;
    FUN_0c240c54(*(undefined4 *)(unaff_r7 + 0xc));
    *(undefined4 *)(unaff_r4 + 0xa8) = 0;
    *(undefined4 *)(unaff_r4 + 0xac) = 0;
  }
  else {
    piVar6 = *(int **)(unaff_r7 + 0xc);
    iVar1 = FUN_0c240e68(piVar6);
    iVar3 = *(int *)(unaff_r7 + 4);
    unaff_r6[4] = *(int *)(unaff_r4 + 0xc08);
    iVar4 = *(int *)(unaff_r7 + 0x14);
    iVar5 = *(int *)(unaff_r4 + 0xc0c);
    *(undefined8 *)(unaff_r6 + 8) = *(undefined8 *)unaff_r6;
    unaff_r6[5] = iVar5;
    unaff_r6[10] = unaff_r4;
    unaff_r6[6] = unaff_r6[2];
    *(int **)(unaff_r4 + 0xc0c) = unaff_r6;
    *(undefined **)(unaff_r4 + 0xc08) = &UNK_0c30a43d;
    *unaff_r6 = unaff_r8 - iVar2;
    unaff_r6[1] = 0;
    unaff_r6[2] = iVar1 + iVar4;
    *(int *)(unaff_r4 + 0xa8) = iVar3 - unaff_r11;
    *(undefined4 *)(unaff_r4 + 0xac) = 0;
    iVar2 = piVar6[1];
    iVar1 = piVar6[2];
    iVar3 = piVar6[3];
    unaff_r6[0xf] = *piVar6;
    unaff_r6[0x10] = iVar2;
    unaff_r6[0x11] = iVar1;
    unaff_r6[0x12] = iVar3;
    *(undefined1 *)(unaff_r6 + 0xc) = 1;
  }
  return;
}


