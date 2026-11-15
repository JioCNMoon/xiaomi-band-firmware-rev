//  @ 0xc441306  (thumb)

undefined4 FUN_0c441306(void)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  uint extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  uint uVar3;
  int iVar4;
  int unaff_r5;
  undefined4 *unaff_r7;
  uint uVar5;
  int unaff_r11;
  bool bVar6;
  undefined4 unaff_s16;
  undefined8 uVar7;
  ulonglong uVar8;
  
  if (unaff_r5 != 6) {
    iVar1 = func_0x0c152a68();
    if (-1 < iVar1) {
      if (iVar1 == 0) {
        uVar5 = *(uint *)(unaff_r11 + 0x14);
        if (uVar5 == 3) {
          func_0x0c16c7f8();
          uVar5 = extraout_r1_05;
        }
        else if (0xfffffff4 < uVar5) {
          **(int **)(unaff_r11 + 0x10) = **(int **)(unaff_r11 + 0x10) + 1;
        }
        if ((uVar5 != 6) && (iVar1 = func_0x0c16cb1c(), iVar1 == 0)) {
          func_0x0c14e63a(*(undefined4 *)(unaff_r11 + 0x28),0x7b);
          unaff_r7[2] = 0;
          unaff_r7[3] = 0;
          bVar6 = false;
          while( true ) {
            iVar2 = unaff_r7[0xf];
            iVar1 = unaff_r7[2];
            if ((int)((iVar1 - iVar2) - (uint)((uint)unaff_r7[3] < (uint)unaff_r7[0xe])) < 0 ==
                (SBORROW4(iVar1,iVar2) !=
                SBORROW4(iVar1 - iVar2,(uint)((uint)unaff_r7[3] < (uint)unaff_r7[0xe])))) break;
            func_0x0c14c0d0();
            uVar8 = func_0x0c1550e8();
            if ((int)(uVar8 >> 0x20) == 6) goto LAB_0c44161a;
            if (0xfffffff4ffffffff < uVar8) {
              *(int *)uVar8 = *(int *)uVar8 + 1;
            }
            func_0x0c154eb4();
            if (extraout_r1_06 == 6) goto LAB_0c44161a;
            func_0x0c175bc8();
            unaff_r7[1] = extraout_r1_07;
            if (extraout_r1_07 == 6) goto LAB_0c44161a;
            if (extraout_r1_07 != 3) {
              if (bVar6) {
                func_0x0c14e63a(*(undefined4 *)(unaff_r11 + 0x28),0x2c);
              }
              uVar7 = func_0x0c1567e4();
              iVar1 = (int)((ulonglong)uVar7 >> 0x20);
              *unaff_r7 = (int)uVar7;
              func_0x0c14c0d0();
              if (iVar1 == 6) {
                func_0x0c14c0d0();
                goto LAB_0c44161a;
              }
              func_0x0c14e7ae(*(undefined4 *)(unaff_r11 + 0x28),extraout_r1_08,unaff_r7[0xb],
                              unaff_r7[10]);
              func_0x0c14e7ae(*(undefined4 *)(unaff_r11 + 0x28),extraout_r1_09,*unaff_r7,iVar1);
              func_0x0c14e63a(*(undefined4 *)(unaff_r11 + 0x28),0x3a);
              func_0x0c14e7ae(*(undefined4 *)(unaff_r11 + 0x28),extraout_r1_10,unaff_r7[9],
                              unaff_r7[8]);
              iVar1 = FUN_0c4410fc();
              if (iVar1 != 0) goto LAB_0c44161a;
              bVar6 = true;
            }
            uVar5 = unaff_r7[3];
            unaff_r7[3] = uVar5 + 1;
            unaff_r7[2] = unaff_r7[2] + (uint)(0xfffffffe < uVar5);
          }
          if ((bVar6) && ((*(uint *)(*(int *)(unaff_r11 + 0x18) + 4) & 0x7fffffff) != 0)) {
            func_0x0c14e63a(*(undefined4 *)(unaff_r11 + 0x28),10);
            func_0x0c14e7ae(*(undefined4 *)(unaff_r11 + 0x28),extraout_r1_04,unaff_r7[4],unaff_s16);
          }
          func_0x0c14e63a(*(undefined4 *)(unaff_r11 + 0x28),0x7d);
          goto LAB_0c441384;
        }
      }
      else {
        iVar1 = func_0x0c16cb1c();
        if (iVar1 == 0) {
          func_0x0c14e63a(*(undefined4 *)(unaff_r11 + 0x28),0x5b);
          uVar5 = 0;
          iVar1 = 0;
          while( true ) {
            uVar3 = unaff_r7[0xe];
            iVar4 = unaff_r7[0xf];
            iVar2 = (iVar1 - iVar4) - (uint)(uVar5 < uVar3);
            if (iVar2 < 0 ==
                (SBORROW4(iVar1,iVar4) != SBORROW4(iVar1 - iVar4,(uint)(uVar5 < uVar3)))) break;
            if (uVar5 != 0 || iVar1 != 0) {
              func_0x0c14e63a(*(undefined4 *)(unaff_r11 + 0x28),0x2c);
              iVar2 = extraout_r1_01;
            }
            func_0x0c14e7ae(*(undefined4 *)(unaff_r11 + 0x28),iVar2,unaff_r7[0xb],unaff_r7[10]);
            uVar7 = func_0x0c1550e8();
            unaff_r7[3] = (int)uVar7;
            if ((int)((ulonglong)uVar7 >> 0x20) == 6) goto LAB_0c44161a;
            if (iVar1 != (int)uVar5 >> 0x1f) {
              func_0x0c48607c(uVar5,iVar1);
            }
            func_0x0c156776();
            if (extraout_r1_02 == 6) goto LAB_0c44161a;
            func_0x0c175bc8();
            unaff_r7[3] = extraout_r1_03;
            func_0x0c14c0d0();
            if ((unaff_r7[3] == 6) || (iVar2 = FUN_0c4410fc(), iVar2 != 0)) goto LAB_0c44161a;
            bVar6 = 0xfffffffe < uVar5;
            uVar5 = uVar5 + 1;
            iVar1 = iVar1 + (uint)bVar6;
          }
          if (((int)(uint)(uVar3 == 0) <= iVar4) &&
             (iVar1 = func_0x0c14aec4(*(undefined4 *)(unaff_r11 + 0x18),
                                      *(undefined4 *)(unaff_r11 + 0x1c)), iVar1 == 0)) {
            func_0x0c14e63a(*(undefined4 *)(unaff_r11 + 0x28),10);
            func_0x0c14e7ae(*(undefined4 *)(unaff_r11 + 0x28),extraout_r1,unaff_r7[4]);
          }
          func_0x0c14e63a(*(undefined4 *)(unaff_r11 + 0x28),0x5d);
LAB_0c441384:
          func_0x0c16dff0();
          func_0x0c14c0d0();
          if (extraout_r1_00 != 6) {
            func_0x0c14c0d0();
            func_0x0c14c0d0();
            func_0x0c14c0d0();
            func_0x0c14c0d0();
            func_0x0c14c0d0();
            func_0x0c14c0d0();
            goto LAB_0c4411e2;
          }
        }
      }
    }
  }
LAB_0c44161a:
  func_0x0c14c0d0();
  func_0x0c14c0d0();
  func_0x0c14c0d0();
  func_0x0c14c0d0();
  func_0x0c14c0d0();
  func_0x0c14c0d0();
  unaff_r7[5] = 0xffffffff;
LAB_0c4411e2:
  return unaff_r7[5];
}


