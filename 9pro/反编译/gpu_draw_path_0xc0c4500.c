// gpu_draw_path @ 0xc0c4500  (thumb)

undefined4 gpu_draw_path(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint unaff_r4;
  int unaff_r7;
  uint unaff_r10;
  
  do {
    uVar1 = FUN_0c0b61da();
    *(undefined4 *)(unaff_r7 + 0x74) = uVar1;
    iVar2 = func_0x0c06674e(*(undefined4 *)(unaff_r7 + 0x48));
    if (iVar2 == 0) goto LAB_0c0c4482;
    unaff_r10 = unaff_r10 + 1;
  } while (unaff_r10 < unaff_r4);
  if (unaff_r4 == unaff_r10) {
    unaff_r4 = unaff_r4 + 1 & 0xffff;
  }
LAB_0c0c4482:
  FUN_0c0b66ba();
  FUN_0c0b66ba();
  iVar2 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                    (*(undefined4 *)(unaff_r7 + 0x44),0x676c7966);
  if (((iVar2 != 0) &&
      (iVar2 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                         (*(undefined4 *)(unaff_r7 + 0x44),0x43464632), iVar2 != 0)) &&
     (iVar2 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                        (*(undefined4 *)(unaff_r7 + 0x44),0x43464620), iVar2 == 0)) {
    unaff_r4 = 0;
  }
  iVar2 = *(int *)(unaff_r7 + 0x4c);
  if ((int)unaff_r4 < *(int *)(unaff_r7 + 0x38)) {
    if (-1 < iVar2) {
      return 6;
    }
    unaff_r4 = 0;
  }
  iVar4 = *(int *)(unaff_r7 + 0x44);
  piVar3 = *(int **)(unaff_r7 + 0x44);
  *(uint *)(iVar4 + 0xc) = unaff_r4 << 0x10;
  iVar4 = *(int *)(iVar4 + 0x8c);
  piVar3[1] = iVar2;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x74);
  if (*(int *)(unaff_r7 + 0x54) != 0) {
    iVar4 = *(int *)(unaff_r7 + 0x54);
  }
  *piVar3 = iVar4;
  return uVar1;
}


