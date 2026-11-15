/* sport_csv_file_read @ 0xc5a3b48 */

void sport_csv_file_read(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar9;
  int unaff_r9;
  int iVar10;
  undefined4 unaff_r10;
  int *unaff_r11;
  
  do {
    func_0x0c4c91dc(unaff_r10,1,0x123,unaff_r6 - param_3);
    while( true ) {
      do {
        iVar7 = *unaff_r11;
        uVar1 = func_0x0c4c9514(*(undefined4 *)(unaff_r7 + 0x1c));
        uVar2 = uRam0c5a33ec;
        iVar6 = *(int *)(unaff_r7 + 0x18);
        iVar8 = iVar6 + 10;
        *(undefined4 *)(iVar7 + iVar8 * 4) = uVar1;
        uVar1 = *(undefined4 *)(*unaff_r11 + iVar8 * 4);
        uVar2 = func_0x0c3ff8d0(uVar2);
        *(undefined2 *)(unaff_r7 + 0x58) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x5a) = 0xff;
        func_0x0c4c912c(uVar1,uVar2,*(undefined4 *)(unaff_r7 + 0x58),uRam0c5a33e4);
        uVar1 = *(undefined4 *)(*unaff_r11 + iVar8 * 4);
        uVar2 = func_0x0c3ff8d0(uRam0c5a33ec);
        *(undefined2 *)(unaff_r7 + 0x54) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x56) = 0xff;
        func_0x0c4c912c(uVar1,uVar2,*(undefined4 *)(unaff_r7 + 0x54),uRam0c5a33f0);
        uVar1 = *(undefined4 *)(*unaff_r11 + iVar8 * 4);
        uVar2 = func_0x0c3ff8d0(uRam0c5a33ec);
        *(undefined2 *)(unaff_r7 + 0x50) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x52) = 0xff;
        func_0x0c4c912c(uVar1,uVar2,*(undefined4 *)(unaff_r7 + 0x50),uRam0c5a33e4);
        uVar9 = *(undefined4 *)(*unaff_r11 + iVar8 * 4);
        uVar3 = func_0x0c3ff8d0(uRam0c5a33f4);
        uVar1 = uRam0c5a33fc;
        uVar2 = uRam0c5a33f8;
        *(undefined2 *)(unaff_r7 + 0x4c) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x4e) = 0xff;
        uVar2 = func_0x0c125ca8(uVar1,uVar2,unaff_r9);
        func_0x0c4c912c(uVar9,uVar3,*(undefined4 *)(unaff_r7 + 0x4c),uVar2);
        iVar4 = *unaff_r11;
        iVar7 = iVar4 + *(int *)(unaff_r7 + 0xc);
        *(int *)(*(int *)(iVar7 + 0x28) + 0x18) = unaff_r9;
        if (iVar6 == 0) {
          func_0x0c4c91dc(*(undefined4 *)(iVar4 + 0x10),2,0,0);
        }
        else {
          func_0x0c4c8f44(*(undefined4 *)(iVar7 + 0x10),
                          *(undefined4 *)(iVar4 + (*(int *)(unaff_r7 + 0x18) + 3) * 4),0xe,0);
        }
        iVar7 = *unaff_r11 + *(int *)(unaff_r7 + 0xc);
        func_0x0c4c8f44(*(undefined4 *)(iVar7 + 0x28),*(undefined4 *)(iVar7 + 0x10),0xe,0);
        iVar4 = *piRam0c5a34b0;
        iVar7 = iVar4;
        if (2 < iVar4) {
          iVar7 = 3;
        }
        if (*(uint *)(unaff_r7 + 0x18) < iVar7 - 1U) {
          uVar2 = func_0x0c4c8234(*(undefined4 *)(unaff_r7 + 0x1c),0);
          func_0x0c3ff808();
          func_0x0c4c867c(uVar2,0x128,1);
          *(undefined2 *)(unaff_r7 + 0x48) = 0x2626;
          *(undefined1 *)(unaff_r7 + 0x4a) = 0x26;
          func_0x0c4c8d0c(uVar2,*(undefined4 *)(unaff_r7 + 0x48),0);
          func_0x0c4c8f44(uVar2,*(undefined4 *)(*unaff_r11 + iVar8 * 4),0xe,0);
          iVar4 = *piRam0c5a3b70;
        }
        iVar7 = *(int *)(unaff_r7 + 0x18) + 1;
        *(int *)(unaff_r7 + 0x18) = iVar7;
        if ((iVar4 <= iVar7) || (iVar7 == 3)) {
          uVar1 = *(undefined4 *)(unaff_r7 + 8);
          iVar7 = *unaff_r11;
          uVar2 = func_0x0c4c8dac(*(undefined4 *)(unaff_r7 + 0x1c),0);
          *(undefined4 *)(iVar7 + 0x3c) = uVar2;
          func_0x0c4c89b4(*(undefined4 *)(*unaff_r11 + 0x3c),2);
          func_0x0c4c7ff4(*(undefined4 *)(*unaff_r11 + 0x3c),uRam0c5a34b4);
          func_0x0c4c8444(*(undefined4 *)(*unaff_r11 + 0x3c),uRam0c5a34b8,7,uVar1);
          func_0x0c4c8f44(*(undefined4 *)(*unaff_r11 + 0x3c),
                          *(undefined4 *)(*unaff_r11 + (*piRam0c5a34b0 + 3) * 4),0xe,0);
          return;
        }
        iVar6 = *(int *)(unaff_r7 + 0x18);
        iVar7 = *unaff_r11;
        *(int *)(unaff_r7 + 0x24) = iVar6 * 0x15c + *piRam0c5a3038;
        uVar2 = func_0x0c566a98(*(undefined4 *)(unaff_r7 + 0x1c));
        iVar4 = *unaff_r11 + iVar6 * 4;
        *(undefined4 *)(iVar7 + (iVar6 + 4) * 4) = uVar2;
        uVar2 = *(undefined4 *)(iVar4 + 0x10);
        iVar7 = iVar6 * 4;
        *(int *)(unaff_r7 + 0x10) = iVar6 + 4;
        *(int *)(unaff_r7 + 0xc) = iVar7;
        uVar2 = func_0x0c98aa34(uVar2);
        *(undefined4 *)(iVar4 + 0x1c) = uVar2;
        iVar6 = iVar6 + 6;
        *(int *)(unaff_r7 + 0x2c) = iVar6 * 4;
        func_0x0c4c91b4(*(undefined4 *)(*unaff_r11 + iVar6 * 4 + 4),0);
        uVar2 = *(undefined4 *)(*unaff_r11 + iVar7 + 0x10);
        uVar1 = *(undefined4 *)(*unaff_r11 + iVar7 + 0x1c);
        *(undefined2 *)(unaff_r7 + 200) = 0x2750;
        *(undefined1 *)(unaff_r7 + 0xca) = 0xff;
        func_0x0c566200(uVar2,uVar1,*(undefined4 *)(unaff_r7 + 200));
        func_0x0c4c8f44(*(undefined4 *)(*unaff_r11 + iVar7 + 0x1c),
                        *(undefined4 *)(*unaff_r11 + iVar7 + 0x10),1,0x14);
        iVar4 = iVar6 * 4;
        func_0x0c98ac20(*(undefined4 *)(*unaff_r11 + iVar4 + 4),2,0,9);
        func_0x0c98aed0(*(undefined4 *)(*unaff_r11 + iVar4 + 4),2,0);
        func_0x0c98aed0(*(undefined4 *)(*unaff_r11 + iVar4 + 4),1,0);
        func_0x0c4c89b4(*(undefined4 *)(*unaff_r11 + iVar4 + 4),0x80000);
        func_0x0c4c8444(*(undefined4 *)(*unaff_r11 + iVar4 + 4),uRam0c5a304c,0x1d,
                        *(undefined4 *)(unaff_r7 + 0x24));
        func_0x0c4c8f64(*(undefined4 *)(*unaff_r11 + iVar4 + 4),10,0x50000);
        uVar2 = *(undefined4 *)(*unaff_r11 + iVar4 + 4);
        func_0x0c4c8584(uVar2,10,0x20000);
        func_0x0c4c8324(uVar2,10,0x20000);
        func_0x0c4c867c(*(undefined4 *)(*unaff_r11 + iVar4 + 4),0x104,0x8c);
        uVar2 = *(undefined4 *)(*unaff_r11 + iVar4 + 4);
        *(undefined2 *)(unaff_r7 + 0x88) = 0x2750;
        *(undefined1 *)(unaff_r7 + 0x8a) = 0xff;
        uVar2 = func_0x0c98e060(uVar2,*(undefined4 *)(unaff_r7 + 0x88),1);
        unaff_r9 = 0;
        iVar7 = *unaff_r11;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar2;
        func_0x0c98ab2c(*(undefined4 *)(iVar7 + iVar4 + 4),0x618);
        iVar7 = 1000;
        iVar4 = 0;
        *(int *)(unaff_r7 + 4) = iVar6;
        do {
          iVar6 = 0;
          *(int *)(unaff_r7 + 0x20) = iVar4 << 3;
          *(int *)(unaff_r7 + 0x34) = iVar4;
          do {
            uVar5 = 0;
            iVar4 = *(int *)(unaff_r7 + 0x20);
            iVar8 = *(int *)(unaff_r7 + 0x24);
            *(int *)(unaff_r7 + 0x28) = iVar6;
            do {
              iVar10 = uVar5 + iVar6 * 0x20;
              if ((int)((*(uint *)(iVar8 + (iVar4 + iVar6 + 6) * 4 + 4) >> (uVar5 & 0xff)) << 0x1f)
                  < 0) {
                func_0x0c98e2ec(*(undefined4 *)(*unaff_r11 + *(int *)(unaff_r7 + 0x2c) + 4),
                                *(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34),
                                iVar10);
                if (iVar10 <= iVar7) {
                  iVar7 = iVar10;
                }
                if (unaff_r9 < iVar10) {
                  unaff_r9 = iVar10;
                }
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 != 0x20);
            iVar6 = *(int *)(unaff_r7 + 0x28) + 1;
          } while (iVar6 != 8);
          iVar4 = *(int *)(unaff_r7 + 0x34) + 1;
        } while (iVar4 != 10);
        iVar8 = *(int *)(unaff_r7 + 4);
        uVar5 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 10);
        iVar4 = iVar7;
        iVar6 = unaff_r9;
        if (*(int *)(unaff_r7 + 0x14) == 1) {
          if ((int)uVar5 < iVar7) {
            iVar4 = uVar5 - 5;
          }
        }
        else if (unaff_r9 < (int)uVar5) {
          iVar6 = uVar5 + 5;
        }
        func_0x0c130d74(6,uRam0c5a33d8,uRam0c5a33d4,uRam0c5a33d0);
        func_0x0c98ac20(*(undefined4 *)(*unaff_r11 + iVar8 * 4 + 4),1,iVar4,iVar6);
        func_0x0c98ad60(*(undefined4 *)(*unaff_r11 + iVar8 * 4 + 4),0);
        iVar8 = *(int *)(unaff_r7 + 0x10);
        uVar2 = func_0x0c4c8dac(*(undefined4 *)(*unaff_r11 + iVar8 * 4),0);
        func_0x0c4c7ff4(uVar2,uRam0c5a33dc);
        func_0x0c4c91dc(uVar2,1,0xb,0x10);
        uVar2 = *(undefined4 *)(*unaff_r11 + iVar8 * 4);
        *(int *)(unaff_r7 + 0x10) = iVar8;
        uVar2 = func_0x0c4c8dac(uVar2,0);
        func_0x0c4c7ff4(uVar2,uRam0c5a33dc);
        func_0x0c4c91dc(uVar2,1,0x11e,0x10);
        iVar8 = func_0x0c3ff8d0(uRam0c5a33e0);
        *(undefined2 *)(unaff_r7 + 0x74) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x76) = 0xff;
        iVar10 = (int)((iVar6 - (uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 10)) * 0x82) /
                 (iVar6 - iVar4) + 0x15;
        uVar2 = *(undefined4 *)(*unaff_r11 + *(int *)(unaff_r7 + 0x10) * 4);
        unaff_r6 = iVar10 - *(int *)(iVar8 + 0xc) / 2;
        *(int *)(unaff_r7 + 0x30) = iVar10;
        *(int *)(unaff_r7 + 0x34) = iVar6 - iVar4;
        uVar2 = func_0x0c4c8234(uVar2,0);
        func_0x0c4c867c(uVar2,0x10c,2);
        func_0x0c4c87c4(uVar2,1,0);
        func_0x0c4c7b64(uVar2,*(undefined4 *)(unaff_r7 + 0x74),0);
        func_0x0c4c91dc(uVar2,1,0x10,*(undefined4 *)(unaff_r7 + 0x30));
        uVar2 = func_0x0c4c8f84(*(undefined4 *)(*unaff_r11 + *(int *)(unaff_r7 + 0x10) * 4));
        *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
        func_0x0c4c8ecc(uVar2,iVar8,0);
        func_0x0c4c8db4(uVar2,uRam0c5a33e4,*(undefined1 *)(*(int *)(unaff_r7 + 0x24) + 10));
        func_0x0c4c91dc(uVar2,1,0x123,unaff_r6);
        *(undefined2 *)(unaff_r7 + 0x80) = 0x9999;
        *(undefined1 *)(unaff_r7 + 0x82) = 0x99;
        func_0x0c4c8ac4(uVar2,*(undefined4 *)(unaff_r7 + 0x80),0);
        if (*(int *)(unaff_r7 + 0x14) == 1) {
          iVar4 = -(*(int *)(iVar8 + 0xc) / 2);
          *(int *)(unaff_r7 + 0x30) = iVar4 + 0x15;
          *(int *)(unaff_r7 + 0x34) =
               ((iVar6 - iVar7) * 0x82) / *(int *)(unaff_r7 + 0x34) + 0x15 + iVar4;
        }
        else {
          iVar10 = *(int *)(unaff_r7 + 0x34);
          iVar4 = -(*(int *)(iVar8 + 0xc) / 2);
          *(int *)(unaff_r7 + 0x34) = iVar4 + 0x97;
          *(int *)(unaff_r7 + 0x30) = ((iVar6 - unaff_r9) * 0x82) / iVar10 + 0x15 + iVar4;
        }
        iVar4 = *(int *)(unaff_r7 + 0x10);
        uVar2 = func_0x0c4c8f84(*(undefined4 *)(*unaff_r11 + iVar4 * 4));
        func_0x0c4c8ecc(uVar2,iVar8,0);
        func_0x0c4c8db4(uVar2,uRam0c5a33e4,unaff_r9);
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar2;
        func_0x0c4c91dc(uVar2,1,0x123,*(undefined4 *)(unaff_r7 + 0x30));
        unaff_r10 = func_0x0c4c8f84(*(undefined4 *)(*unaff_r11 + iVar4 * 4));
        func_0x0c4c8ecc(unaff_r10,iVar8,0);
        func_0x0c4c8db4(unaff_r10,uRam0c5a33e4,iVar7);
        func_0x0c4c91dc(unaff_r10,1,0x123,*(undefined4 *)(unaff_r7 + 0x34));
        *(undefined2 *)(unaff_r7 + 0x78) = 0x263c;
        *(undefined1 *)(unaff_r7 + 0x7a) = 0xff;
        func_0x0c4c8ac4(*(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)(unaff_r7 + 0x78),0);
        *(undefined2 *)(unaff_r7 + 0x5c) = 0x263c;
        *(undefined1 *)(unaff_r7 + 0x5e) = 0xff;
        func_0x0c4c8ac4(unaff_r10,*(undefined4 *)(unaff_r7 + 0x5c),0);
        iVar4 = *(int *)(unaff_r7 + 0x30);
        func_0x0c130d74(6,uRam0c5a33e8,uRam0c5a33d4,uRam0c5a33d0);
        param_3 = *(int *)(iVar8 + 0xc);
        if ((iVar4 - param_3 < unaff_r6) && (unaff_r6 < iVar4 + param_3)) {
          uVar5 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 10);
          if ((int)uVar5 < unaff_r9) {
            func_0x0c4c91dc(*(undefined4 *)(unaff_r7 + 0x28),1,0x123);
            param_3 = *(int *)(iVar8 + 0xc);
          }
          else if (unaff_r9 < (int)uVar5) {
            func_0x0c4c91dc(*(undefined4 *)(unaff_r7 + 0x2c),1,0x123,unaff_r6 + param_3);
            param_3 = *(int *)(iVar8 + 0xc);
          }
          else {
            func_0x0c4c89b4(*(undefined4 *)(unaff_r7 + 0x2c),1);
            param_3 = *(int *)(iVar8 + 0xc);
          }
        }
      } while ((unaff_r6 <= *(int *)(unaff_r7 + 0x34) - param_3) ||
              (*(int *)(unaff_r7 + 0x34) + param_3 <= unaff_r6));
      uVar5 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 10);
      if ((int)uVar5 < iVar7) break;
      if (iVar7 < (int)uVar5) {
        func_0x0c4c91dc(*(undefined4 *)(unaff_r7 + 0x28),1,0x123);
      }
      else {
        func_0x0c4c89b4(unaff_r10,1);
      }
    }
  } while( true );
}

