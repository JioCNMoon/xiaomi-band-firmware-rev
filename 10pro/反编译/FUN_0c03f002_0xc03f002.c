// FUN_0c03f002 @ 0xc03f002  (thumb)

undefined4 FUN_0c03f002(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 *puVar4;
  float *in_r3;
  float fVar5;
  undefined4 *puVar6;
  float *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar7;
  uint unaff_r8;
  float unaff_r9;
  float extraout_s12;
  float in_s12;
  float extraout_s13;
  float in_s13;
  float fVar8;
  
  do {
    fVar8 = *(float *)(unaff_r7 + -4);
    iVar7 = unaff_r7;
    if ((unaff_r6 == 0) && (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8))) {
      *unaff_r4 = unaff_r9;
      fVar8 = unaff_r4[1];
      fVar3 = unaff_r4[2];
      fVar5 = unaff_r4[3];
      *in_r3 = *unaff_r4;
      in_r3[1] = fVar8;
      in_r3[2] = fVar3;
      in_r3[3] = fVar5;
      in_r3[4] = unaff_r4[4];
      unaff_r6 = 2;
      unaff_r4[5] = *(float *)(unaff_r7 + -4);
      unaff_r4 = unaff_r4 + 10;
    }
    else {
      *unaff_r4 = fVar8;
      unaff_r6 = unaff_r6 + 1;
      unaff_r4 = in_r3;
    }
    do {
      unaff_r7 = iVar7 + 0x14;
      if (unaff_r8 <= iVar7 + 0x10U) {
        if (unaff_r6 == 0) {
LAB_0c03ef28:
          puVar6 = (undefined4 *)0x200c8b18;
          puVar4 = (undefined4 *)(unaff_r5 + 0x14fc);
          do {
            uVar1 = *puVar6;
            uVar2 = puVar6[1];
            puVar6 = puVar6 + 2;
            *puVar4 = uVar1;
            puVar4[1] = uVar2;
            puVar4 = puVar4 + 2;
          } while (puVar6 != (undefined4 *)0x200c8b40);
          unaff_r6 = 8;
        }
        else {
LAB_0c03efa8:
          if (unaff_r4[-5] != 1.0) {
            *unaff_r4 = unaff_r4[-5];
            unaff_r4[1] = unaff_r4[-4];
            unaff_r4[2] = unaff_r4[-3];
            unaff_r4[3] = unaff_r4[-2];
            unaff_r6 = unaff_r6 + 1;
            unaff_r4[4] = unaff_r4[-1];
            *unaff_r4 = 1.0;
          }
        }
        *(int *)(unaff_r5 + 0x14f8) = unaff_r6;
        return 0;
      }
      if (unaff_r6 == 0x102) goto LAB_0c03efa8;
      fVar8 = *(float *)(iVar7 + 0x10);
      if ((int)((uint)(fVar8 < in_s13) << 0x1f) < 0) goto LAB_0c03ef28;
      iVar7 = unaff_r7;
      in_s13 = fVar8;
    } while (((int)((uint)(fVar8 < 0.0) << 0x1f) < 0) ||
            (fVar8 != in_s12 && fVar8 < in_s12 == (NAN(fVar8) || NAN(in_s12))));
    FUN_0c03c798(unaff_r7,unaff_r4 + 1);
    in_r3 = unaff_r4 + 5;
    in_s12 = extraout_s12;
    in_s13 = extraout_s13;
  } while( true );
}


