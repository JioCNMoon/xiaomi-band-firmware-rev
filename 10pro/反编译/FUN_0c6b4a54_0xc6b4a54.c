// FUN_0c6b4a54 @ 0xc6b4a54  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6b4d68) */

undefined4 FUN_0c6b4a54(void)

{
  ushort uVar1;
  float fVar2;
  uint *puVar3;
  uint uVar4;
  float *unaff_r4;
  float *pfVar5;
  float unaff_r6;
  float *pfVar6;
  char unaff_r7;
  float fVar7;
  int unaff_r8;
  int iVar8;
  float fVar9;
  float fVar10;
  float unaff_s16;
  undefined8 uVar11;
  float in_stack_00000004;
  float in_stack_00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  float in_stack_00000014;
  float in_stack_00000018;
  float in_stack_00000050;
  
  uVar11 = FUN_0c67e7f8();
  *(undefined8 *)(unaff_r4 + 0xb0) = uVar11;
  unaff_r4[0xae] = (float)((int)unaff_r4[0xae] + 1);
  uVar11 = FUN_0c67ddd8();
  uVar11 = fusion_center_subscribe_all
                     (unaff_r4[0xb6],unaff_r4[0xb7],(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  *(undefined8 *)(unaff_r4 + 0xb6) = uVar11;
  uVar11 = FUN_0c67ddfc();
  uVar11 = fusion_center_subscribe_all
                     (unaff_r4[0xb8],unaff_r4[0xb9],(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  fVar10 = in_stack_00000050;
  *(undefined8 *)(unaff_r4 + 0xb8) = uVar11;
  FUN_0c6b455c(0x2012a950);
  FUN_0c6b459c(uRam2012c570,0x2012a950,unaff_r4[0xae]);
  fRam2012c574 = ((float)(uint)fVar10 * 3.6) / (float)(uint)unaff_r4[0xae];
  if (((uint)unaff_r4[3] < 0x1e) ||
     ((unaff_r4[0x9e] != 0.0 &&
      ((float)(uint)unaff_r4[0xae] - *unaff_r4 < 5.0 != NAN((float)(uint)unaff_r4[0xae] - *unaff_r4)
      )))) goto LAB_0c6b4d5e;
  if ((0xa0 < (byte)(unaff_r7 - 0x3cU)) || (unaff_s16 < 6.0 != NAN(unaff_s16))) {
    return 3;
  }
  unaff_r4[0xa0] = (float)((int)unaff_r4[0xa0] + 1);
  *(char *)((int)unaff_r4 + (uint)*(ushort *)(unaff_r4 + 0x9d) % 0x78 + 0x10) = unaff_r7;
  FUN_0c6b4500();
  if ((((int)((uint)((float)(uint)unaff_r4[0xae] - *unaff_r4 < 10.0) << 0x1f) < 0) &&
      (fVar9 = unaff_r4[2], (uint)fVar9 < (uint)fVar10)) &&
     (fVar7 = unaff_r4[1], (uint)((uint)unaff_r6 <= (uint)fVar7) <= (uint)-unaff_r8)) {
    iVar8 = unaff_r8 - (uint)((uint)unaff_r6 < (uint)fVar7);
    fVar2 = (float)FUN_0c67e6cc((int)unaff_r6 - (int)fVar7,iVar8);
    if (20.0 < fVar2) goto LAB_0c6b4d78;
    FUN_0c67e7f8((int)unaff_r6 - (int)fVar7,iVar8,(int)fVar10 - (int)fVar9,0);
    fVar9 = (float)FUN_0c67e6cc();
  }
  else {
LAB_0c6b4d78:
    fVar9 = 0.0;
  }
  puVar3 = (uint *)unaff_r4[0x9b];
  uVar4 = *puVar3 + 1;
  puVar3[*puVar3 % 3 + 1] = (uint)unaff_s16;
  *puVar3 = uVar4;
  if (uVar4 == 0) {
    unaff_s16 = 0.0;
  }
  else if (2 < uVar4) {
    in_stack_00000014 = (float)puVar3[1];
    fVar7 = (float)puVar3[2];
    in_stack_00000018 = fVar7;
    if (in_stack_00000014 < fVar7 == (NAN(in_stack_00000014) || NAN(fVar7))) {
      in_stack_00000018 = in_stack_00000014;
    }
    if (in_stack_00000014 < fVar7 == (NAN(in_stack_00000014) || NAN(fVar7))) {
      in_stack_00000014 = fVar7;
    }
    if ((float)puVar3[3] <= in_stack_00000018) {
      in_stack_00000018 = (float)puVar3[3];
    }
    unaff_s16 = in_stack_00000018;
    if (in_stack_00000018 <= in_stack_00000014) {
      unaff_s16 = in_stack_00000014;
      in_stack_00000018 = in_stack_00000014;
    }
  }
  in_stack_00000004 = fVar9 * 15.0 * unaff_s16 + unaff_s16 * 3.33 + 3.5;
  FUN_0c6b40a2(unaff_r4[0x9a],&stack0x00000004);
  uVar1 = *(ushort *)(unaff_r4 + 0x9d);
  unaff_r4[(uint)uVar1 % 0x78 + 0x22] = in_stack_00000004;
  uVar4 = uVar1 + 1;
  *unaff_r4 = (float)(uint)unaff_r4[0xae];
  unaff_r4[1] = unaff_r6;
  unaff_r4[2] = fVar10;
  *(short *)(unaff_r4 + 0x9d) = (short)uVar4;
  unaff_r4[0x9e] = (float)((int)unaff_r4[0x9e] + 1);
  if (0x77 < (uVar4 & 0xffff)) {
    pfVar6 = unaff_r4 + 4;
    pfVar5 = unaff_r4 + 0x22;
    FUN_0c6b3ec4(pfVar6,pfVar5,0x78);
    FUN_0c6b3f70(unaff_r4[0x9c],pfVar6,pfVar5,0x78);
    in_stack_00000008 = 0.0;
    in_stack_00000010 = 0.0;
    FUN_0c6b4960(&stack0x00000008,&stack0x0000000c,pfVar6,0x78);
    FUN_0c6b4890(&stack0x00000010,&stack0x00000014,pfVar5,0x78);
    if ((((int)((uint)(in_stack_0000000c < 3.0) << 0x1f) < 0) &&
        ((int)((uint)(in_stack_00000014 < 2.0) << 0x1f) < 0)) &&
       ((fVar10 = unaff_r4[0xb2], fVar10 == 0.0 ||
        (((fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10) &&
          ((int)((uint)(in_stack_0000000c < unaff_r4[0xb3]) << 0x1f) < 0)) &&
         (in_stack_00000014 <= unaff_r4[0xb5])))))) {
      unaff_r4[0xb3] = in_stack_0000000c;
      unaff_r4[0xb5] = in_stack_00000014;
      unaff_r4[0xb2] = in_stack_00000008;
      unaff_r4[0xb4] = in_stack_00000010;
    }
    *(undefined2 *)(unaff_r4 + 0x9d) = 0;
  }
LAB_0c6b4d5e:
  unaff_r4[3] = (float)((int)unaff_r4[3] + 1);
  return 0;
}


