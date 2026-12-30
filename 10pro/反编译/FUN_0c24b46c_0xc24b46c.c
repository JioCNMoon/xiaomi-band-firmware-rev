// FUN_0c24b46c @ 0xc24b46c  (thumb)

undefined4 FUN_0c24b46c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  undefined4 unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int *piVar8;
  int unaff_r11;
  byte in_CY;
  
  *(uint *)(unaff_r10 + 4) = *(int *)(unaff_r10 + 4) + (param_3 >> 0x1f) + (uint)in_CY;
  if (unaff_r6 == (int *)0x0) {
    if (param_3 != unaff_r8) {
      return 0x37;
    }
  }
  else {
    uVar3 = *(uint *)(unaff_r4 + 0xa0);
    uVar2 = *(uint *)(unaff_r7 + 8);
    *(uint *)(unaff_r4 + 0xa0) = uVar2 + uVar3;
    *(uint *)(unaff_r4 + 0xa4) = *(int *)(unaff_r4 + 0xa4) + (uint)CARRY4(uVar2,uVar3);
    FUN_0c25b0f8();
    iVar4 = *(int *)(unaff_r7 + 0x14);
    if (iVar4 != unaff_r8) {
      piVar8 = *(int **)(unaff_r7 + 0xc);
      iVar1 = FUN_0c240e68(piVar8);
      iVar5 = *(int *)(unaff_r7 + 4);
      unaff_r6[4] = *(int *)(unaff_r4 + 0xc08);
      iVar6 = *(int *)(unaff_r7 + 0x14);
      iVar7 = *(int *)(unaff_r4 + 0xc0c);
      *(undefined8 *)(unaff_r6 + 8) = *(undefined8 *)unaff_r6;
      unaff_r6[5] = iVar7;
      unaff_r6[10] = unaff_r4;
      unaff_r6[6] = unaff_r6[2];
      *(int **)(unaff_r4 + 0xc0c) = unaff_r6;
      *(undefined **)(unaff_r4 + 0xc08) = &UNK_0c30a43d;
      *unaff_r6 = unaff_r8 - iVar4;
      unaff_r6[1] = 0;
      unaff_r6[2] = iVar1 + iVar6;
      *(int *)(unaff_r4 + 0xa8) = iVar5 - unaff_r11;
      *(undefined4 *)(unaff_r4 + 0xac) = 0;
      iVar4 = piVar8[1];
      iVar1 = piVar8[2];
      iVar5 = piVar8[3];
      unaff_r6[0xf] = *piVar8;
      unaff_r6[0x10] = iVar4;
      unaff_r6[0x11] = iVar1;
      unaff_r6[0x12] = iVar5;
      *(undefined1 *)(unaff_r6 + 0xc) = 1;
      return unaff_r5;
    }
    *(undefined1 *)(unaff_r6 + 0xc) = 2;
  }
  FUN_0c240c54(*(undefined4 *)(unaff_r7 + 0xc));
  *(undefined4 *)(unaff_r4 + 0xa8) = 0;
  *(undefined4 *)(unaff_r4 + 0xac) = 0;
  return unaff_r5;
}


