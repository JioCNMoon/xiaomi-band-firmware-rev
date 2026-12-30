// FUN_0c1ce0ec @ 0xc1ce0ec  (thumb)

undefined8 FUN_0c1ce0ec(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar2;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar3;
  int unaff_r9;
  undefined4 uVar4;
  int unaff_r10;
  
  puVar2 = (undefined4 *)(unaff_r5 + unaff_r6 * 8);
  uVar3 = *unaff_r7;
  uVar4 = unaff_r7[1];
  if (unaff_r10 == 1) {
    do {
      iVar1 = FUN_0c67e37c(uVar3,uVar4,*puVar2,puVar2[1]);
      if (iVar1 != 0) goto LAB_0c1ce116;
      unaff_r6 = unaff_r6 + 1;
      puVar2 = puVar2 + 2;
    } while (unaff_r9 != unaff_r6);
  }
  else {
    do {
      iVar1 = FUN_0c67e37c(*puVar2,puVar2[1],uVar3,uVar4);
      if (iVar1 != 0) goto LAB_0c1ce116;
      unaff_r6 = unaff_r6 + -1;
      puVar2 = puVar2 + -2;
    } while (unaff_r9 != unaff_r6);
  }
  if (unaff_r7[0x12] == -1) {
    return 0x100000000;
  }
LAB_0c1ce2dc:
  iVar1 = 0;
LAB_0c1cdefe:
  return CONCAT44(iVar1,unaff_r4);
LAB_0c1ce116:
  unaff_r4 = unaff_r6;
  if (unaff_r7[0x12] == -1) {
    if (unaff_r4 < 0) {
      return 0x100000000;
    }
    unaff_r4 = 1;
    iVar1 = unaff_r4;
    goto LAB_0c1cdefe;
  }
  goto LAB_0c1ce2dc;
}


