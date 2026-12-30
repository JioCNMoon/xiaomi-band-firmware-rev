// FUN_0c3c82a8 @ 0xc3c82a8  (thumb)

void FUN_0c3c82a8(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  FUN_0c6aa434(unaff_r5[2],unaff_r5[3]);
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0;
  *(undefined4 *)(unaff_r7 + 0x50) = 0;
  *(undefined4 *)(unaff_r7 + 0x54) = 0;
  FUN_0c141fe0(0,unaff_r7 + 0x48);
  FUN_0c67ddfc(unaff_r5[4]);
  FUN_0c67ddfc(unaff_r5[3]);
  FUN_0c67ddfc(unaff_r5[2]);
  FUN_0c67e7f8(*unaff_r5,unaff_r5[1],1000,0);
  LE_Set_Resolvable_Private_Address_Timeout();
  if (*(int *)(unaff_r4 + 0x38) != 0) {
    piVar1 = (int *)FUN_0c39d68c();
    if (*piVar1 != 0) {
      iVar2 = func_0x0c4c9378(unaff_r5[2],unaff_r5[3],unaff_r5[4],*(undefined4 *)(unaff_r4 + 0x38),
                              *(undefined4 *)(unaff_r4 + 0x80));
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      *(undefined4 *)(unaff_r7 + 0x4c) = 0;
      *(undefined4 *)(unaff_r7 + 0x50) = 0;
      *(undefined4 *)(unaff_r7 + 0x54) = 0;
      FUN_0c141fe0(0,unaff_r7 + 0x48);
      FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x48));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x44));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x40));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x3c));
      FUN_0c67ddfc(unaff_r5[4]);
      FUN_0c67ddfc(unaff_r5[3]);
      FUN_0c67ddfc(unaff_r5[2]);
      FUN_0c67e7f8(*unaff_r5,unaff_r5[1],1000,0);
      LE_Set_Resolvable_Private_Address_Timeout();
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cb7c9cc,0x2cb7bbbc,iVar2);
      }
    }
  }
  uVar3 = *(int *)(unaff_r4 + 0x378) + 1;
  if (uVar3 < 0x7e) {
    *(uint *)(unaff_r4 + 0x378) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x378) = 0;
    FUN_0c3c6814();
  }
  return;
}


