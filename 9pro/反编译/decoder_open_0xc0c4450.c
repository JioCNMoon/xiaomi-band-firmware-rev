// decoder_open @ 0xc0c4450  (thumb)

undefined4 decoder_open(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined4 uVar4;
  int unaff_r7;
  int unaff_r10;
  uint uVar5;
  
  if (param_4 == 0) {
    iVar2 = *(int *)(unaff_r5 + 8) + unaff_r10;
    *(int *)(unaff_r7 + 0x3c) = iVar2;
    iVar2 = iVar2 + -8;
    for (uVar5 = 0; uVar5 < unaff_r6; uVar5 = uVar5 + 1) {
      *(int *)(unaff_r7 + 0x34) = iVar2;
      uVar4 = FUN_0c0b61da();
      *(undefined4 *)(unaff_r7 + 0x74) = uVar4;
      iVar2 = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x40);
    }
    for (uVar5 = 0; uVar5 < unaff_r4; uVar5 = uVar5 + 1) {
      uVar4 = FUN_0c0b61da();
      *(undefined4 *)(unaff_r7 + 0x74) = uVar4;
      iVar2 = func_0x0c06674e(*(undefined4 *)(unaff_r7 + 0x48),param_1);
      if (iVar2 == 0) goto LAB_0c0c4482;
    }
    if (unaff_r4 == uVar5) {
      unaff_r4 = unaff_r4 + 1 & 0xffff;
    }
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
  iVar3 = *(int *)(unaff_r7 + 0x44);
  piVar1 = *(int **)(unaff_r7 + 0x44);
  *(uint *)(iVar3 + 0xc) = unaff_r4 << 0x10;
  iVar3 = *(int *)(iVar3 + 0x8c);
  piVar1[1] = iVar2;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x74);
  if (*(int *)(unaff_r7 + 0x54) != 0) {
    iVar3 = *(int *)(unaff_r7 + 0x54);
  }
  *piVar1 = iVar3;
  return uVar4;
}


