// FUN_0c732b18 @ 0xc732b18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c732b18(undefined4 param_1,undefined4 param_2,undefined4 param_3,ushort *param_4,
                 undefined4 param_5,char *param_6)

{
  char cVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined2 uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  byte bVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  ushort *puVar21;
  uint uVar22;
  ushort *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  int iVar26;
  undefined4 *puVar27;
  bool bVar28;
  uint uStack_3c;
  ushort *puStack_38;
  undefined2 uStack_34;
  byte bStack_32;
  ushort *puStack_30;
  undefined4 uStack_2c;
  
  if (-1 < iRam200e1c0c << 0x1e) {
    return;
  }
  iVar13 = clear_realtime_tw_hidden();
  cVar1 = *param_6;
  uVar16 = 0;
  do {
    uVar22 = uVar16;
    uVar16 = uVar22 + 1 & 0xff;
    if (*(char *)(uVar22 * 0x14 + 0x200e5344) == cVar1) {
      iVar14 = func_0x0c4c85b0(iVar13);
      FUN_0c12a83c(iVar14 + iVar13,0x2cc2ce04,cVar1,*(undefined4 *)(uVar22 * 0x14 + 0x200e5340));
      break;
    }
  } while (uVar16 < *_FUN_0c732cd4);
  switch(param_3) {
  case 0x42:
    puStack_30 = param_4;
    FUN_0c72f218(iVar13,0x2cc2c970,0x2cc2c976,&puStack_30,(byte *)((int)param_4 + 1),0);
    iVar14 = func_0x0c4c85b0(iVar13);
    FUN_0c12a83c(iVar14 + iVar13,0x2cc2ce14,param_4[1]);
    puStack_30 = param_4 + 2;
    FUN_0c72f218(iVar13,0x2cc67d48,0x2cc67d4c,&puStack_30,(byte *)((int)param_4 + 5),0);
    puStack_30 = *(ushort **)(param_4 + 3);
    uStack_2c = CONCAT22(CONCAT11(uStack_2c._3_1_,*(byte *)((int)param_4 + 5)),param_4[5]);
    FUN_0c72e628(iVar13,0x2cc2ce20,&puStack_30);
    puStack_38 = param_4 + 6;
    FUN_0c72f218(iVar13,0x2cc2cd90,0x2cc2cd9d,&puStack_38,param_4 + 7,0);
    puStack_38 = param_4 + 7;
    FUN_0c72f218(iVar13,0x2cc2ce28,0x2cc2ce36,&puStack_38,param_4 + 8,0);
    puStack_38 = param_4 + 8;
    FUN_0c72f218(iVar13,0x2cc64818,0x2cc6482b,&puStack_38,param_4 + 9,0);
    puStack_38 = param_4 + 9;
    FUN_0c72f218(iVar13,0x2cc643fc,0x2cc64411,&puStack_38,(byte *)((int)param_4 + 0x13),0);
    break;
  case 0x43:
    FUN_0c7329e0(iVar13,param_1,param_4);
    break;
  case 0x44:
    puStack_30 = param_4;
    FUN_0c72f218(iVar13,0x2cc2c970,0x2cc2c976,&puStack_30,(byte *)((int)param_4 + 1),0);
    iVar14 = func_0x0c4c85b0(iVar13);
    FUN_0c12a83c(iVar14 + iVar13,0x2cc2ce14,param_4[1]);
    puStack_30 = param_4 + 2;
    FUN_0c72f218(iVar13,0x2cc2cd90,0x2cc2cd9d,&puStack_30,param_4 + 3,0);
    puStack_30 = param_4 + 3;
    FUN_0c72f218(iVar13,0x2cc2ce28,0x2cc2ce36,&puStack_30,param_4 + 4,0);
    puStack_30 = param_4 + 4;
    FUN_0c72f218(iVar13,0x2cc64818,0x2cc6482b,&puStack_30,param_4 + 5,0);
    break;
  case 0x45:
    puStack_30 = param_4;
    FUN_0c72f218(iVar13,0x2cc2c970,0x2cc2c976,&puStack_30,(byte *)((int)param_4 + 1),0);
    iVar14 = func_0x0c4c85b0(iVar13);
    FUN_0c12a83c(iVar14 + iVar13,0x2cc2ce14,param_4[1]);
    puStack_30 = param_4 + 2;
    FUN_0c72f218(iVar13,0x2cc2ce3c,0x2cc2ce47,&puStack_30,param_4 + 6,0);
    break;
  case 0x46:
    iVar14 = func_0x0c4c85b0(iVar13);
    FUN_0c12a83c(iVar14 + iVar13,0x2cc2ce14,*param_4);
    puStack_30 = param_4 + 1;
    FUN_0c72f218(iVar13,0x2cc2ce4c,0x2cc2ce59,&puStack_30,param_4 + 5,0);
    puStack_30 = param_4 + 5;
    FUN_0c72f218(iVar13,0x2cc2ce60,0x2cc2ce75,&puStack_30,param_4 + 6,0);
    break;
  default:
    FUN_0c730308(iVar13,*(undefined4 *)(uVar22 * 0x14 + 0x200e5348),param_6 + 2,
                 param_6 + 2 + (byte)param_6[1],param_3);
    break;
  case 0x4e:
    uStack_3c = (uint)*(byte *)((int)param_4 + 1);
    iVar14 = func_0x0c4c85b0(iVar13);
    FUN_0c12a83c(iVar14 + iVar13,0x2cc2cdc0,(byte)*param_4);
    puVar21 = param_4 + 1;
    if (((byte)*param_4 != 0) && (0x17 < uStack_3c)) {
      bVar17 = 0;
      while (uVar16 = (uint)*(byte *)((int)puVar21 + 0x17), uVar16 + 0x17 < uStack_3c) {
        bStack_32 = (byte)puVar21[1];
        puStack_38 = *(ushort **)((int)puVar21 + 3);
        uStack_34 = *(undefined2 *)((int)puVar21 + 7);
        FUN_0c72e628(iVar13,0,&puStack_38);
        iVar14 = func_0x0c4c85b0(iVar13);
        *(undefined2 *)(iVar13 + iVar14) = uRam2cb32300;
        uVar2 = *puVar21;
        uVar22 = (uint)uVar2;
        FUN_0c12a83c(iVar14 + 1 + iVar13,0x2cc2ce7c,uVar22);
        if ((int)(uVar22 << 0x1b) < 0) {
          iVar14 = func_0x0c4c85b0(iVar13);
          uVar15 = uRam2cc2ce94;
          *(undefined4 *)(iVar13 + iVar14) = uRam2cc2ce90;
          *(undefined4 *)(iVar13 + iVar14 + 4) = uVar15;
          uVar12 = uRam2cc2ceec;
          uVar11 = uRam2cc2cee8;
          uVar10 = uRam2cc2cee4;
          uVar9 = uRam2cc2cee0;
          uVar8 = uRam2cc2cedc;
          uVar7 = uRam2cc2ced8;
          uVar3 = uRam2cc2ced0;
          uVar6 = uRam2cc2cecc;
          uVar5 = uRam2cc2cec8;
          uVar4 = uRam2cc2cec4;
          uVar20 = uRam2cc2cec0;
          uVar19 = uRam2cc2cea4;
          uVar18 = uRam2cc2cea0;
          uVar15 = uRam2cc2ce9c;
          iVar14 = iVar14 + 7;
          switch(uVar22) {
          case 0x10:
            puVar25 = (undefined4 *)0x2cc2cea8;
code_r0x0c733294:
            iVar26 = iVar13 + iVar14;
            uVar15 = puVar25[1];
            uVar18 = puVar25[2];
            uVar19 = puVar25[3];
            *(undefined4 *)(iVar13 + iVar14) = *puVar25;
            *(undefined4 *)(iVar26 + 0xc) = uVar19;
            uVar3 = *(undefined1 *)(puVar25 + 4);
            *(undefined4 *)(iVar26 + 4) = uVar15;
            *(undefined4 *)(iVar26 + 8) = uVar18;
            *(undefined1 *)(iVar26 + 0x10) = uVar3;
            break;
          default:
            *(undefined4 *)(iVar13 + iVar14) = uRam2cc2cef0;
            break;
          case 0x12:
            iVar26 = iVar13 + iVar14;
            *(undefined4 *)(iVar13 + iVar14) = uRam2cc2cee0;
            *(undefined4 *)(iVar26 + 4) = uVar10;
            *(undefined4 *)(iVar26 + 8) = uVar11;
            *(undefined2 *)(iVar26 + 0xc) = uVar12;
            break;
          case 0x13:
            *(undefined4 *)(iVar13 + iVar14) = uRam2cc2cec8;
            *(undefined4 *)(iVar13 + iVar14 + 4) = uVar6;
            *(undefined1 *)(iVar13 + iVar14 + 8) = uVar3;
            break;
          case 0x15:
            iVar26 = iVar13 + iVar14;
            *(undefined4 *)(iVar13 + iVar14) = uRam2cc2ce98;
            *(undefined4 *)(iVar26 + 4) = uVar15;
            *(undefined4 *)(iVar26 + 8) = uVar18;
            *(undefined4 *)(iVar26 + 0xc) = uVar19;
            break;
          case 0x1a:
            iVar26 = iVar13 + iVar14;
            *(undefined4 *)(iVar13 + iVar14) = uRam2cc2ced4;
            *(undefined4 *)(iVar26 + 4) = uVar7;
            *(undefined4 *)(iVar26 + 0xc) = uVar9;
            uVar12 = uRam2cc2ceec;
            uVar18 = uRam2cc2cee8;
            uVar15 = uRam2cc2cee4;
            *(undefined4 *)(iVar26 + 8) = uVar8;
            *(undefined4 *)(iVar26 + 0x10) = uVar15;
            *(undefined4 *)(iVar26 + 0x14) = uVar18;
            *(undefined2 *)(iVar26 + 0x18) = uVar12;
            break;
          case 0x1b:
            iVar26 = iVar13 + iVar14;
            *(undefined4 *)(iVar13 + iVar14) = uRam2cc2cebc;
            uVar15 = uRam2cc2cecc;
            *(undefined4 *)(iVar26 + 0xc) = uVar5;
            uVar3 = uRam2cc2ced0;
            *(undefined4 *)(iVar26 + 4) = uVar20;
            *(undefined4 *)(iVar26 + 8) = uVar4;
            *(undefined4 *)(iVar26 + 0x10) = uVar15;
            *(undefined1 *)(iVar26 + 0x14) = uVar3;
          }
        }
        else {
          if ((int)(uVar22 << 0x1f) < 0) {
            iVar14 = func_0x0c4c85b0(iVar13);
            uVar3 = uRam2cc2cf00;
            uVar18 = uRam2cc2cefc;
            uVar15 = uRam2cc2cef8;
            iVar26 = iVar13 + iVar14;
            *(undefined4 *)(iVar13 + iVar14) = uRam2cc2cef4;
            *(undefined4 *)(iVar26 + 4) = uVar15;
            *(undefined4 *)(iVar26 + 8) = uVar18;
            *(undefined1 *)(iVar26 + 0xc) = uVar3;
          }
          if ((int)(uVar22 << 0x1e) < 0) {
            iVar14 = func_0x0c4c85b0(iVar13);
            uVar15 = uRam2cc2cf08;
            *(undefined4 *)(iVar13 + iVar14) = uRam2cc2cf04;
            iVar14 = iVar14 + iVar13;
            *(undefined4 *)(iVar14 + 4) = uVar15;
            uVar3 = uRam2cc2cf0e;
            *(undefined2 *)(iVar14 + 8) = uRam2cc2cf0c;
            *(undefined1 *)(iVar14 + 10) = uVar3;
          }
          if ((int)(uVar22 << 0x1d) < 0) {
            iVar14 = func_0x0c4c85b0(iVar13);
            uVar12 = uRam2cc2cf18;
            uVar15 = uRam2cc2cf14;
            *(undefined4 *)(iVar13 + iVar14) = uRam2cc2cf10;
            *(undefined4 *)(iVar14 + iVar13 + 4) = uVar15;
            *(undefined2 *)(iVar14 + iVar13 + 8) = uVar12;
          }
          if ((int)(uVar22 << 0x1c) < 0) {
            iVar14 = func_0x0c4c85b0(iVar13);
            uVar12 = uRam2cc2cf24;
            uVar15 = uRam2cc2cf20;
            *(undefined4 *)(iVar13 + iVar14) = uRam2cc2cf1c;
            *(undefined4 *)(iVar14 + iVar13 + 4) = uVar15;
            *(undefined2 *)(iVar14 + iVar13 + 8) = uVar12;
          }
          iVar14 = func_0x0c4c85b0(iVar13);
          uVar18 = uRam2cc2cf30;
          uVar15 = uRam2cc2cf2c;
          iVar26 = iVar13 + iVar14;
          uVar22 = uVar22 & 0x60;
          *(undefined4 *)(iVar13 + iVar14) = uRam2cc2cf28;
          *(undefined4 *)(iVar26 + 8) = uVar18;
          uVar3 = uRam2cc2cf34;
          *(undefined4 *)(iVar26 + 4) = uVar15;
          *(undefined1 *)(iVar26 + 0xc) = uVar3;
          uVar20 = uRam2cc2cf50;
          uVar19 = uRam2cc2cf4c;
          uVar18 = uRam2cc2cf48;
          uVar15 = uRam2cc2cf3c;
          if (uVar22 == 0x40) {
            puVar24 = (undefined4 *)0x2cc2cf64;
            puVar25 = (undefined4 *)(iVar13 + iVar14 + 0xc);
            do {
              puVar27 = puVar25 + 4;
              uVar15 = *puVar24;
              uVar18 = puVar24[1];
              uVar19 = puVar24[2];
              uVar20 = puVar24[3];
              bVar28 = puVar24 != (undefined4 *)0x2cc2cf74;
              puVar24 = puVar24 + 4;
              *puVar25 = uVar15;
              puVar25[1] = uVar18;
              puVar25[2] = uVar19;
              puVar25[3] = uVar20;
              puVar25 = puVar27;
            } while (bVar28);
            *(undefined1 *)puVar27 = *(undefined1 *)puVar24;
          }
          else if (uVar22 < 0x41) {
            if ((uVar2 & 0x60) == 0) {
              iVar26 = iVar13 + iVar14 + 0xc;
              *(undefined4 *)(iVar13 + iVar14 + 0xc) = uRam2cc2cf38;
              uVar12 = uRam2cc2cf40;
              *(undefined4 *)(iVar26 + 4) = uVar15;
              *(undefined2 *)(iVar26 + 8) = uVar12;
            }
            else {
              iVar26 = iVar13 + iVar14 + 0xc;
              *(undefined4 *)(iVar13 + iVar14 + 0xc) = uRam2cc2cf44;
              *(undefined4 *)(iVar26 + 4) = uVar18;
              *(undefined4 *)(iVar26 + 8) = uVar19;
              *(undefined4 *)(iVar26 + 0xc) = uVar20;
              uVar12 = uRam2cc2cf60;
              uVar18 = uRam2cc2cf5c;
              uVar15 = uRam2cc2cf58;
              *(undefined4 *)(iVar26 + 0x10) = uRam2cc2cf54;
              *(undefined4 *)(iVar26 + 0x14) = uVar15;
              *(undefined4 *)(iVar26 + 0x18) = uVar18;
              *(undefined2 *)(iVar26 + 0x1c) = uVar12;
            }
          }
          else if (uVar22 == 0x60) {
            puVar25 = (undefined4 *)0x2cc2cf88;
            iVar14 = iVar14 + 0xc;
            goto code_r0x0c733294;
          }
        }
        iVar14 = func_0x0c4c85b0(iVar13);
        *(undefined4 *)(iVar13 + iVar14) = uRam2cc81d14;
        puStack_30 = (ushort *)((int)puVar21 + 9);
        FUN_0c72f218(iVar13,0x2cc2cf9c,0x2cc2cfa7,&puStack_30,puVar21 + 5,0);
        puStack_30 = puVar21 + 5;
        FUN_0c72f218(iVar13,0x2cc2cfac,0x2cc2cfb9,&puStack_30,(ushort *)((int)puVar21 + 0xb),0);
        puStack_30 = (ushort *)((int)puVar21 + 0xb);
        FUN_0c72f218(iVar13,0x2cc2cfc0,0x2cc2cfcf,&puStack_30,puVar21 + 6,0);
        puStack_30 = puVar21 + 6;
        FUN_0c72f218(iVar13,0x2cc2cfd4,0x2cc2cfdc,&puStack_30,(byte *)((int)puVar21 + 0xd),0);
        iVar14 = func_0x0c4c85b0(iVar13);
        FUN_0c12a83c(iVar14 + iVar13,0x2cc2cfe0,(int)(char)*(byte *)((int)puVar21 + 0xd));
        puStack_30 = puVar21 + 7;
        FUN_0c72f218(iVar13,_FUN_0c7330ac + -0x1d,_FUN_0c7330ac,&puStack_30,puVar21 + 8,0);
        puStack_30 = puVar21 + 8;
        FUN_0c72f218(iVar13,0x2cc2d010,0x2cc2d023,&puStack_30,(ushort *)((int)puVar21 + 0x11),0);
        puStack_30 = (ushort *)((int)puVar21 + 0x11);
        FUN_0c72f218(iVar13,0x2cc2d028,0x2cc2d036,&puStack_30,(byte *)((int)puVar21 + 0x17),0);
        if (iRam200e1c0c << 0x1e < 0) {
          puStack_30 = (ushort *)0x0;
          uStack_2c = 0;
          FUN_0c73f130(&puStack_30,puVar21 + 0xc,(byte *)((int)puVar21 + uVar16 + 0x18));
          for (puVar23 = puStack_30; puVar23 != (ushort *)0x0; puVar23 = *(ushort **)(puVar23 + -4))
          {
            uVar15 = ctrl_data_init(1000);
            func_0x0c4c8980(uVar15,0,1000);
            FUN_0c730454(uVar15,puVar23);
            status_init(uVar15);
          }
          reset_setting(&puStack_30);
        }
        uStack_3c = (uStack_3c - 0x18) - uVar16 & 0xff;
        bVar17 = bVar17 + 1;
        puVar21 = (ushort *)((int)puVar21 + uVar16 + 0x18);
        if (((byte)*param_4 <= bVar17) || (uStack_3c < 0x18)) goto code_r0x0c733204;
      }
      iVar14 = func_0x0c4c85b0(iVar13);
      FUN_0c12a83c(iVar14 + iVar13,0x2cc2cdec,uVar16);
    }
code_r0x0c733204:
    FUN_0c72a930(0x2cb5acfc,0x2cc2d03c,iVar13);
    return;
  case 0x50:
    puStack_30 = param_4;
    FUN_0c72f218(iVar13,0x2cc2d04c,0x2cc2d057,&puStack_30,param_4 + 1,0);
    puStack_30 = param_4 + 1;
    FUN_0c72f218(iVar13,0x2cc2cfd4,0x2cc2cfdc,&puStack_30,(byte *)((int)param_4 + 3),0);
    iVar14 = func_0x0c4c85b0(iVar13);
    FUN_0c12a83c(iVar14 + iVar13,0x2cc2cfe0,(int)(char)*(byte *)((int)param_4 + 3));
    puStack_30 = param_4 + 2;
    FUN_0c72f218(iVar13,0x2cc7e268,0x2cc7e270,&puStack_30,(ushort *)((int)param_4 + 5),0);
    puStack_30 = (ushort *)((int)param_4 + 5);
    FUN_0c72f218(iVar13,0x2cc2d05c,0x2cc2d067,&puStack_30,param_4 + 3,0);
    puStack_30 = param_4 + 3;
    FUN_0c72f218(iVar13,0x2cc52458,0x2cc52463,&puStack_30,(byte *)((int)param_4 + 7),0);
    if (iRam200e1c0c << 0x1e < 0) {
      puStack_30 = (ushort *)0x0;
      uStack_2c = 0;
      FUN_0c73f130(&puStack_30,param_4 + 4,(byte *)((int)(param_4 + 4) + (uint)(byte)param_4[3]));
      for (puVar21 = puStack_30; puVar21 != (ushort *)0x0; puVar21 = *(ushort **)(puVar21 + -4)) {
        uVar15 = ctrl_data_init(1000);
        func_0x0c4c8980(uVar15,0,1000);
        FUN_0c730454(uVar15,puVar21);
        status_init(uVar15);
      }
      reset_setting(&puStack_30);
    }
    FUN_0c72a930(0x2cb5acfc,0x2cc2d06c,iVar13);
    return;
  }
  FUN_0c72a930(0x2cb5acfc,0x2cc2d07c,iVar13);
  return;
}


