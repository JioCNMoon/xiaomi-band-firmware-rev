// FUN_0c1f0b48 @ 0xc1f0b48  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1f0d72) */
/* WARNING: Removing unreachable block (ram,0x0c1f0d80) */

undefined8 FUN_0c1f0b48(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int extraout_r1;
  uint uVar2;
  int *piVar3;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  uint unaff_r11;
  bool bVar4;
  undefined8 uVar5;
  
  do {
    if (param_3 != 0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 3;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      if ((int)unaff_r11 < 0) {
        FUN_0c67ddb8();
      }
      uVar5 = FUN_0c1df45c();
      if ((int)uVar5 < 0) {
        if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x34)) &&
           (iVar1 = **(int **)(unaff_r7 + 0x28) + -1, **(int **)(unaff_r7 + 0x28) = iVar1, iVar1 < 1
           )) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),(int)((ulonglong)uVar5 >> 0x20),
                       *(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x34));
        }
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = 6;
      }
LAB_0c1f0bf2:
      if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x5c)) &&
         (iVar1 = **(int **)(unaff_r7 + 0x58) + -1, **(int **)(unaff_r7 + 0x58) = iVar1, iVar1 < 1))
      {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
      }
      if ((0xfffffff4 < *(uint *)(unaff_r7 + 100)) &&
         (iVar1 = **(int **)(unaff_r7 + 0x60) + -1, **(int **)(unaff_r7 + 0x60) = iVar1, iVar1 < 1))
      {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
      }
      return CONCAT44(*(undefined4 *)(unaff_r7 + 0x34),*(undefined4 *)(unaff_r7 + 0x28));
    }
    if (unaff_r10 != (int)unaff_r11 >> 0x1f) {
      FUN_0c67de50();
    }
    iVar1 = FUN_0c1c9408();
    if (iVar1 < 0) {
LAB_0c1f0bb8:
      if (unaff_r8 != 3) {
        FUN_0c1ca420();
      }
      uVar2 = *(uint *)(unaff_r7 + 0x34);
      if (0xfffffff4 < uVar2) {
        piVar3 = *(int **)(unaff_r7 + 0x28);
        iVar1 = *piVar3;
        *piVar3 = iVar1 + -1;
        if (iVar1 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar2,piVar3,uVar2);
        }
      }
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 6;
      goto LAB_0c1f0bf2;
    }
    bVar4 = 0xfffffffe < unaff_r11;
    unaff_r11 = unaff_r11 + 1;
    unaff_r10 = unaff_r10 + (uint)bVar4;
    FUN_0c1ccf80();
    if (extraout_r1 == 6) goto LAB_0c1f0bb8;
    param_3 = *(int *)(unaff_r7 + 0x3c);
    *(int *)(unaff_r7 + 0x24) = param_3;
  } while( true );
}


