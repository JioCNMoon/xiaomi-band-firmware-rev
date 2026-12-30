// FUN_0c03f020 @ 0xc03f020  (thumb)

undefined4 FUN_0c03f020(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float *unaff_r4;
  int unaff_r5;
  float *unaff_r6;
  int iVar5;
  int unaff_r7;
  int iVar6;
  uint unaff_r8;
  float unaff_r9;
  float *in_r12;
  float extraout_s12;
  float in_s12;
  float fVar7;
  float extraout_s13;
  float in_s13;
  
  do {
    *unaff_r6 = *in_r12;
    iVar5 = 2;
    unaff_r4[5] = *(float *)(unaff_r7 + -4);
    unaff_r4 = unaff_r4 + 10;
LAB_0c03f032:
    do {
      iVar6 = unaff_r7;
      unaff_r7 = iVar6 + 0x14;
      if (unaff_r8 <= iVar6 + 0x10U) {
        if (iVar5 == 0) {
LAB_0c03ef28:
          puVar4 = (undefined4 *)0x200c8b18;
          puVar3 = (undefined4 *)(unaff_r5 + 0x14fc);
          do {
            uVar1 = *puVar4;
            uVar2 = puVar4[1];
            puVar4 = puVar4 + 2;
            *puVar3 = uVar1;
            puVar3[1] = uVar2;
            puVar3 = puVar3 + 2;
          } while (puVar4 != (undefined4 *)0x200c8b40);
          iVar5 = 8;
        }
        else {
LAB_0c03efa8:
          if (unaff_r4[-5] != 1.0) {
            *unaff_r4 = unaff_r4[-5];
            unaff_r4[1] = unaff_r4[-4];
            unaff_r4[2] = unaff_r4[-3];
            unaff_r4[3] = unaff_r4[-2];
            iVar5 = iVar5 + 1;
            unaff_r4[4] = unaff_r4[-1];
            *unaff_r4 = 1.0;
          }
        }
        *(int *)(unaff_r5 + 0x14f8) = iVar5;
        return 0;
      }
      if (iVar5 == 0x102) goto LAB_0c03efa8;
      fVar7 = *(float *)(iVar6 + 0x10);
      if ((int)((uint)(fVar7 < in_s13) << 0x1f) < 0) goto LAB_0c03ef28;
      in_s13 = fVar7;
    } while (((int)((uint)(fVar7 < 0.0) << 0x1f) < 0) ||
            (fVar7 != in_s12 && fVar7 < in_s12 == (NAN(fVar7) || NAN(in_s12))));
    FUN_0c03c798(unaff_r7,unaff_r4 + 1);
    fVar7 = *(float *)(iVar6 + 0x10);
    in_s12 = extraout_s12;
    in_s13 = extraout_s13;
    if ((iVar5 != 0) || (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7))) {
      *unaff_r4 = fVar7;
      iVar5 = iVar5 + 1;
      unaff_r4 = unaff_r4 + 5;
      goto LAB_0c03f032;
    }
    *unaff_r4 = unaff_r9;
    in_r12 = unaff_r4 + 4;
    unaff_r4[5] = *unaff_r4;
    unaff_r4[6] = unaff_r4[1];
    unaff_r4[7] = unaff_r4[2];
    unaff_r4[8] = unaff_r4[3];
    unaff_r6 = unaff_r4 + 9;
  } while( true );
}


