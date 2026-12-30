// FUN_0c6aa064 @ 0xc6aa064  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6aa414) */
/* WARNING: Removing unreachable block (ram,0x0c6aa41c) */

undefined4 * FUN_0c6aa064(void)

{
  float fVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  ushort *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 extraout_s2;
  float extraout_s3;
  undefined8 uVar11;
  undefined8 uVar12;
  uint uStack00000048;
  undefined4 *in_stack_0000004c;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  float in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000094;
  undefined4 in_stack_00000098;
  undefined4 in_stack_0000009c;
  undefined4 in_stack_000000a0;
  undefined4 in_stack_000000a4;
  undefined4 in_stack_000000a8;
  float in_stack_000000ac;
  undefined4 in_stack_000000b0;
  undefined4 in_stack_000000b4;
  float in_stack_000000b8;
  undefined3 uStack000000bc;
  undefined4 in_stack_000000c0;
  undefined4 in_stack_000000c4;
  undefined4 in_stack_000000c8;
  float in_stack_000000cc;
  
  func_0x0c4c8980(&stack0x00000090);
  if (unaff_r4 == (ushort *)0x0) {
    uVar3 = 7;
  }
  else {
    uVar4 = (uint)*unaff_r4;
    if (uVar4 == 0xd0) {
LAB_0c6aa0f0:
      FUN_0c6a9ae4();
      if ((char)unaff_r4[0x138] != '\0') goto LAB_0c6aa072;
      uVar3 = 8;
    }
    else {
      if (uVar4 < 0xd1) {
        if ((uVar4 - 1 < 0xf) && ((int)((0x8076U >> (uVar4 & 0xff)) << 0x1f) < 0))
        goto LAB_0c6aa0f0;
      }
      else if (uVar4 == 0x2c6) {
        uVar6 = unaff_r5[4];
        uVar7 = unaff_r5[5];
        uVar11 = *(undefined8 *)(unaff_r5 + 4);
        uVar8 = unaff_r5[2];
        uVar9 = unaff_r5[3];
        uVar12 = *(undefined8 *)(unaff_r5 + 2);
        iVar2 = FUN_0c67e37c(uVar6,uVar7,0,0);
        if ((iVar2 != 0) && (iVar2 = FUN_0c67e37c(uVar8,uVar9,0,0), iVar2 != 0)) {
          _uStack000000bc = CONCAT13(2,uStack000000bc);
          FUN_0c36f218(2,0x2ccd0ff2,0x2ccd110f);
          goto LAB_0c6aa072;
        }
        uVar5 = unaff_r5[1];
        *(undefined4 *)(unaff_r4 + 0x134) = *unaff_r5;
        *(undefined4 *)(unaff_r4 + 0x136) = uVar5;
        uStack00000048 = uRam2012a8f8 + 1;
        if (uRam2012a8f8 < 4) {
          *(undefined4 *)(uRam2012a8f8 * 8 + 0x2012a928) = uVar6;
          *(undefined4 *)(uRam2012a8f8 * 8 + 0x2012a92c) = uVar7;
          *(undefined4 *)(uRam2012a8f8 * 8 + 0x2012a900) = uVar8;
          *(undefined4 *)(uRam2012a8f8 * 8 + 0x2012a904) = uVar9;
        }
        else {
          uVar4 = uRam2012a8f8 % 5;
          iVar2 = uVar4 * 8;
          *(undefined4 *)(iVar2 + 0x2012a928) = uVar6;
          *(undefined4 *)(iVar2 + 0x2012a92c) = uVar7;
          iVar2 = uVar4 * 8;
          *(undefined4 *)(iVar2 + 0x2012a900) = uVar8;
          *(undefined4 *)(iVar2 + 0x2012a904) = uVar9;
          uVar11 = fusion_center_subscribe_all(uRam2012a928,uRam2012a92c,uRam2012a930,uRam2012a934);
          uVar11 = fusion_center_subscribe_all
                             ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uRam2012a938,uRam2012a93c
                             );
          uVar11 = fusion_center_subscribe_all
                             ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uRam2012a940,uRam2012a944
                             );
          uVar11 = fusion_center_subscribe_all
                             ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uRam2012a948,uRam2012a94c
                             );
          uVar11 = _fusion_center_update_image
                             ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40140000);
          uVar12 = fusion_center_subscribe_all(uRam2012a900,uRam2012a904,uRam2012a908,uRam2012a90c);
          uVar12 = fusion_center_subscribe_all
                             ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam2012a910,uRam2012a914
                             );
          uVar12 = fusion_center_subscribe_all
                             ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam2012a918,uRam2012a91c
                             );
          uVar12 = fusion_center_subscribe_all
                             ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uRam2012a920,uRam2012a924
                             );
          uVar12 = _fusion_center_update_image
                             ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40140000);
          if (0xfffffffd < uStack00000048) {
            uStack00000048 = 5;
          }
        }
        uRam2012a8f8 = uStack00000048;
        FUN_0c67ddfc(unaff_r5[10]);
        FUN_0c67ddfc(unaff_r5[8]);
        FUN_0c67ddfc(unaff_r5[7]);
        FUN_0c67ddfc(unaff_r5[9]);
        FUN_0c67ddfc(unaff_r5[6]);
        FUN_0c36f218(2,0x2ccd0ff2,0x2ccd112b,*unaff_r5);
        in_stack_00000084 = 0;
        in_stack_0000008c = 0;
        in_stack_00000068 = *unaff_r5;
        in_stack_0000006c = unaff_r5[1];
        in_stack_00000070 = unaff_r5[7];
        uVar6 = FUN_0c67e49c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
        in_stack_00000074 = uVar6;
        uVar7 = FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
        in_stack_00000088 = *(float *)(unaff_r4 + 8) / 100.0;
        in_stack_0000007c = 0xbf800000;
        in_stack_00000080 = unaff_r5[9];
        in_stack_0000008c = CONCAT22(in_stack_0000008c._2_2_,*unaff_r4);
        in_stack_00000078 = uVar7;
        start_btmsg_client(unaff_r4 + 0x18);
        fVar10 = (float)FUN_0c6ab544(*(undefined4 *)(unaff_r4 + 0x80),&stack0x00000068);
        in_stack_00000090 = *unaff_r5;
        in_stack_00000094 = unaff_r5[1];
        in_stack_000000b8 = *(float *)(unaff_r4 + 0x104);
        in_stack_000000a8 = *(undefined4 *)(unaff_r4 + 0xfc);
        uVar4 = (uint)*unaff_r4;
        if ((uVar4 == 0x2c6) && ((int)((uint)(in_stack_000000b8 < fVar10) << 0x1f) < 0)) {
          in_stack_000000b8 = fVar10;
        }
        in_stack_000000b4 = *(undefined4 *)(unaff_r4 + 0x102);
        in_stack_000000c0 = *(undefined4 *)(unaff_r4 + 0x108);
        in_stack_000000c4 = *(undefined4 *)(unaff_r4 + 0x10a);
        in_stack_000000c8 = *(undefined4 *)(unaff_r4 + 0x10c);
        in_stack_000000cc = in_stack_000000b8;
        if ((uVar4 - 4 < 2) || (0x2c5 < uVar4)) {
          in_stack_000000cc = *(float *)(unaff_r4 + 0xec);
          if (0x2c5 < uVar4) goto LAB_0c6aa2f2;
LAB_0c6aa3f0:
          in_stack_000000b0 = *(undefined4 *)(unaff_r4 + 0x100);
          in_stack_000000ac = *(float *)(unaff_r4 + 0xfe);
        }
        else {
          if (uVar4 != 6) goto LAB_0c6aa3f0;
LAB_0c6aa2f2:
          in_stack_000000ac = extraout_s3;
          in_stack_000000b0 = extraout_s2;
          _in_stack_000000a0 = uVar11;
          _in_stack_00000098 = uVar12;
          iVar2 = FUN_0c6a8fd8(*(undefined4 *)(unaff_r4 + 0x82));
          uVar12 = _in_stack_00000098;
          uVar11 = _in_stack_000000a0;
          if (iVar2 == 0) {
            in_stack_000000c0 = 0;
            in_stack_000000ac = 0.0;
          }
        }
        fVar1 = in_stack_000000b8;
        if ((in_stack_000000b8 <= 0.01) || (in_stack_000000ac <= 0.01)) {
          in_stack_000000c0 = 0;
          in_stack_000000ac = 0.0;
        }
        _in_stack_00000098 = uVar12;
        _in_stack_000000a0 = uVar11;
        FUN_0c67ddfc(in_stack_000000ac);
        FUN_0c67ddfc(in_stack_000000c0);
        FUN_0c67ddfc(fVar10);
        FUN_0c67ddfc(fVar1);
        FUN_0c67e49c(in_stack_000000a0,in_stack_000000a4);
        FUN_0c67ddfc();
        FUN_0c67e49c(in_stack_00000098,in_stack_0000009c);
        FUN_0c67ddfc();
        FUN_0c67ddfc(uVar7);
        FUN_0c67ddfc(uVar6);
        FUN_0c36f218(1,0x2ccd0ff2,0x2ccd1163);
        start_btmsg_client(unaff_r4 + 0xf0,&stack0x00000090,0x40);
        goto LAB_0c6aa072;
      }
      uVar3 = 1;
    }
  }
  _uStack000000bc = CONCAT13(uVar3,uStack000000bc);
LAB_0c6aa072:
  *in_stack_0000004c = in_stack_00000090;
  in_stack_0000004c[1] = in_stack_00000094;
  *(undefined8 *)(in_stack_0000004c + 2) = _in_stack_00000098;
  *(undefined8 *)(in_stack_0000004c + 4) = _in_stack_000000a0;
  in_stack_0000004c[6] = in_stack_000000a8;
  in_stack_0000004c[7] = in_stack_000000ac;
  in_stack_0000004c[8] = in_stack_000000b0;
  in_stack_0000004c[9] = in_stack_000000b4;
  in_stack_0000004c[10] = in_stack_000000b8;
  in_stack_0000004c[0xb] = _uStack000000bc;
  in_stack_0000004c[0xc] = in_stack_000000c0;
  in_stack_0000004c[0xd] = in_stack_000000c4;
  in_stack_0000004c[0xe] = in_stack_000000c8;
  in_stack_0000004c[0xf] = in_stack_000000cc;
  return in_stack_0000004c;
}


