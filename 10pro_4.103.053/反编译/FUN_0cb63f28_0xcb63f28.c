// FUN_0cb63f28 @ 0xcb63f28  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_0cb63f28(int param_1,int param_2,int param_3,int *param_4,ushort *param_5,ushort param_6)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  sbyte sVar7;
  byte bVar8;
  char *pcVar9;
  char cVar10;
  char *pcVar11;
  undefined4 uVar12;
  ushort *puVar13;
  ushort uVar14;
  uint uVar15;
  ushort *puVar16;
  byte bVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  undefined4 *puVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  ushort *puStack_94;
  ushort *puStack_8c;
  undefined4 uStack_88;
  
  iVar18 = param_3 - param_2;
  puStack_94 = (ushort *)*param_4;
  iVar2 = FUN_0ca4eea8(param_2,0x2cd1da38,iVar18);
  if (iVar2 == 0) goto LAB_0cb63f56;
  iVar2 = FUN_0ca4eea8(param_2,0x2cd1da4c,iVar18);
  if (iVar2 == 0) {
    FUN_0ca4ee80(param_1,0x2cd1da5c);
    if ((ushort *)((int)puStack_94 + 1) < param_5) {
      iVar2 = 0x200fbe00;
      uVar3 = 0;
      do {
        puVar13 = (ushort *)(iVar2 + 4);
        iVar2 = iVar2 + 0x18;
        if (*puVar13 == *puStack_94) {
          iVar2 = func_0x0cbbb1f8(param_1);
          func_0x0cbbb0c0(iVar2 + param_1,*(undefined4 *)(uVar3 * 0x18 + 0x200fbe00));
          goto LAB_0cb640b0;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uRam200f7ef8);
      if (*puStack_94 == 0) {
        FUN_0ca4ee80(param_1,0x2cd1da70);
      }
      else {
        FUN_0cb63350(param_1);
      }
    }
LAB_0cb640b0:
    FUN_0ca4ee80(param_1,0x2cbefbd8);
    goto LAB_0cb63f56;
  }
  func_0x0cbbb510(&puStack_8c,0,100);
  func_0x0cbbb388(&puStack_8c,param_2,iVar18);
  if (0x200f7efb < (iRam200f7eec + -1) * 0x10 + 0x200f7efcU) {
    puVar21 = (undefined4 *)0x200f7efc;
    do {
      iVar2 = FUN_0cb7237c(&puStack_8c,*puVar21);
      if (iVar2 == 0) {
        if ((*(byte *)(puVar21 + 1) < 2) &&
           (iVar2 = func_0x0cbbb1f8(param_1), *(char *)(iVar2 + param_1 + -1) != '\n')) {
          FUN_0ca4ee80(param_1,&cRam2ccf4404);
          FUN_0ca4ee80(param_1,0x2cbd8db4);
          iVar2 = func_0x0cbbb1f8(param_1);
          iVar2 = iVar2 + param_1;
        }
        else {
          FUN_0ca4ee80(param_1,0x2cbd8db4);
          iVar2 = func_0x0cbbb1f8(param_1);
          iVar2 = iVar2 + param_1;
        }
        goto LAB_0cb64002;
      }
      puVar21 = puVar21 + 4;
    } while (puVar21 <= (undefined4 *)((iRam200f7eec + -1) * 0x10 + 0x200f7efc));
  }
  FUN_0ca4ee80(param_1,0x2cbd8db4);
  iVar2 = func_0x0cbbb1f8(param_1);
  puVar21 = (undefined4 *)0x0;
  iVar2 = iVar2 + param_1;
LAB_0cb64002:
  func_0x0cbbb388(iVar2,param_2,iVar18);
  FUN_0ca4ee80(param_1,0x2cd054b0);
  uVar3 = FUN_0cb71e60(param_3);
  iVar2 = FUN_0ca4eea8(param_2,0x2cd1da78,iVar18);
  if (iVar2 == 0) {
    if ((short)*puStack_94 < 0) {
      uVar6 = 0x2cd1da88;
    }
    else {
      uVar6 = 0x2cd1da90;
    }
    FUN_0ca4ee80(param_1,uVar6);
    goto LAB_0cb6403c;
  }
  iVar2 = FUN_0ca4eea8(param_2,0x2cd1da9c,iVar18);
  if (iVar2 == 0) {
    bRam2014f520 = (byte)*puStack_94;
  }
  if (uVar3 == 0xfe) {
    iVar2 = func_0x0cbbb1f8(param_1);
    FUN_0ca468b8(iVar2 + param_1,0x2cd1daa8,(int)param_5 - (int)puStack_94);
    puVar13 = puStack_94;
    if (puStack_94 < param_5) {
      do {
        iVar2 = func_0x0cbbb1f8(param_1);
        puVar16 = (ushort *)((int)puVar13 + 1);
        FUN_0ca468b8(iVar2 + param_1,0x2cd1dac8,(byte)*puVar13);
        puVar13 = puVar16;
      } while (param_5 != puVar16);
    }
    iVar2 = FUN_0ca4eea8(param_2,0x2cd1dab4,iVar18);
    if ((((iVar2 == 0) || (iVar2 = FUN_0ca4eea8(param_2,0x2cd44180,iVar18), iVar2 == 0)) ||
        (iVar2 = FUN_0ca4eea8(param_2,0x2cd1dad0,iVar18), iVar2 == 0)) ||
       (iVar2 = FUN_0ca4eea8(param_2,0x2cd1dae4,iVar18), iVar2 == 0)) {
      if (iRam200f7ee8 << 0x1e < 0) {
        puStack_8c = (ushort *)0x0;
        uStack_88 = 0;
        FUN_0cb7314c(&puStack_8c,puStack_94,param_5);
        for (puVar13 = puStack_8c; puVar13 != (ushort *)0x0; puVar13 = *(ushort **)(puVar13 + -4)) {
          uVar6 = FUN_0cbb5f3c(1000);
          func_0x0cbbb510(uVar6,0,1000);
          FUN_0cb652d4(uVar6,puVar13);
          FUN_0cbb5f4c(uVar6);
        }
        FUN_0cb5fd30(&puStack_8c);
      }
    }
    else {
      iVar2 = FUN_0ca4eea8(param_2,0x2cd1db00,iVar18);
      if (iVar2 == 0) {
        FUN_0ca4ee80(param_1,&cRam2ccf4404);
        if (param_6 == 0x2041) {
          uVar14 = *puStack_94;
          puVar13 = puStack_94;
          if ((uVar14 & 0x100000000000000) != 0) {
            FUN_0ca4ee80(param_1,0x2cd1db0c);
            puStack_8c = puStack_94;
            uVar6 = func_0x0cbbb1f8(0x2cd1db18);
            uVar6 = func_0x0cbbb0f0(0x2cd1db18,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1db18,uVar6,&puStack_8c,(ushort *)((int)puStack_94 + 1),0);
            puStack_8c = (ushort *)((int)puStack_94 + 1);
            uVar6 = func_0x0cbbb1f8(0x2cd1db28);
            uVar6 = func_0x0cbbb0f0(0x2cd1db28,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1db28,uVar6,&puStack_8c,(ushort *)((int)puStack_94 + 3),0);
            puStack_8c = (ushort *)((int)puStack_94 + 3);
            uVar6 = func_0x0cbbb1f8(0x2cd1db3c);
            uVar6 = func_0x0cbbb0f0(0x2cd1db3c,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1db3c,uVar6,&puStack_8c,(ushort *)((int)puStack_94 + 5),0);
            puVar13 = (ushort *)((int)puStack_94 + 5);
          }
          if ((uVar14 & 0x400000000000000) != 0) {
            FUN_0ca4ee80(param_1,0x2cd1db50);
            puStack_8c = puVar13;
            uVar6 = func_0x0cbbb1f8(0x2cd1db18);
            uVar6 = func_0x0cbbb0f0(0x2cd1db18,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1db18,uVar6,&puStack_8c,(ushort *)((int)puVar13 + 1),0);
            puStack_8c = (ushort *)((int)puVar13 + 1);
            uVar6 = func_0x0cbbb1f8(0x2cd1db28);
            uVar6 = func_0x0cbbb0f0(0x2cd1db28,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1db28,uVar6,&puStack_8c,(ushort *)((int)puVar13 + 3),0);
            puStack_8c = (ushort *)((int)puVar13 + 3);
            uVar6 = func_0x0cbbb1f8(0x2cd1db3c);
            uVar6 = func_0x0cbbb0f0(0x2cd1db3c,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1db3c,uVar6,&puStack_8c,(byte *)((int)puVar13 + 5),0);
          }
        }
        else if (param_6 < 0x2042) {
          if (param_6 == 0x100b) {
            uVar3 = (uint)*(byte *)((int)puStack_94 + -1);
            puStack_8c = puStack_94;
            while (puVar13 = (ushort *)((int)puStack_8c + 1),
                  ((int)puStack_8c - (int)puStack_94 & 0xffU) < uVar3) {
              uVar6 = func_0x0cbbb1f8(0x2cd1dbe0);
              uVar6 = func_0x0cbbb0f0(0x2cd1dbe0,0x5b,uVar6);
              FUN_0cb63f28(param_1,0x2cd1dbe0,uVar6,&puStack_8c,puVar13,0);
              puStack_8c = puVar13;
            }
            puStack_8c = (ushort *)((int)puStack_94 + uVar3);
            bVar8 = *(byte *)((int)puStack_94 + uVar3);
            puVar13 = (ushort *)(uVar3 + 1 + (int)puStack_94);
            uVar6 = func_0x0cbbb1f8(0x2cd1dbf8);
            uVar6 = func_0x0cbbb0f0(0x2cd1dbf8,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1dbf8,uVar6,&puStack_8c,puVar13,0);
            puVar16 = puVar13 + (uint)bVar8 * 2;
            while (puVar13 != puVar16) {
              puStack_8c = puVar13;
              uVar6 = func_0x0cbbb1f8(0x2cd1dc20);
              uVar6 = func_0x0cbbb0f0(0x2cd1dc20,0x5b,uVar6);
              puVar13 = puVar13 + 2;
              FUN_0cb63f28(param_1,0x2cd1dc20,uVar6,&puStack_8c,puVar13,0);
            }
          }
          else {
            if (param_6 != 0x100d) goto LAB_0cb64a6a;
            bVar8 = *(byte *)((int)puStack_94 + -1);
            puVar16 = puStack_94 + bVar8;
            puVar13 = puStack_94;
            while (puVar16 != puVar13) {
              puStack_8c = puVar13;
              uVar6 = func_0x0cbbb1f8(0x2cd1dbe0);
              uVar6 = func_0x0cbbb0f0(0x2cd1dbe0,0x5b,uVar6);
              FUN_0cb63f28(param_1,0x2cd1dbe0,uVar6,&puStack_8c,(ushort *)((int)puVar13 + 1),0);
              puStack_8c = (ushort *)((int)puVar13 + 1);
              uVar6 = func_0x0cbbb1f8(0x2cd1dc3c);
              uVar6 = func_0x0cbbb0f0(0x2cd1dc3c,0x5b,uVar6);
              puVar13 = puVar13 + 1;
              FUN_0cb63f28(param_1,0x2cd1dc3c,uVar6,&puStack_8c,puVar13,0);
            }
            puVar13 = (ushort *)((uint)bVar8 * 2 + 1 + (int)puStack_94);
            uVar14 = *puVar16;
            puStack_8c = puVar16;
            uVar6 = func_0x0cbbb1f8(0x2cd1dbf8);
            uVar6 = func_0x0cbbb0f0(0x2cd1dbf8,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1dbf8,uVar6,&puStack_8c,puVar13,0);
            for (bVar8 = 0; bVar8 < (byte)uVar14; bVar8 = bVar8 + 1) {
              puStack_8c = puVar13;
              uVar6 = func_0x0cbbb1f8(0x2cd1dc20);
              uVar6 = func_0x0cbbb0f0(0x2cd1dc20,0x5b,uVar6);
              FUN_0cb63f28(param_1,0x2cd1dc20,uVar6,&puStack_8c,puVar13 + 2,0);
              puStack_8c = puVar13 + 2;
              uVar6 = func_0x0cbbb1f8(0x2cd1dc58);
              uVar6 = func_0x0cbbb0f0(0x2cd1dc58,0x5b,uVar6);
              puVar13 = (ushort *)((int)puVar13 + 5);
              FUN_0cb63f28(param_1,0x2cd1dc58,uVar6,&puStack_8c,puVar13,0);
            }
          }
        }
        else if (param_6 == 0x2043) {
          uVar14 = *puStack_94;
          puVar13 = puStack_94;
          if ((uVar14 & 0x100000000000000) != 0) {
            FUN_0ca4ee80(param_1,0x2cd1db0c);
            puStack_8c = puStack_94;
            uVar6 = func_0x0cbbb1f8(0x2cd1db28);
            uVar6 = func_0x0cbbb0f0(0x2cd1db28,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1db28,uVar6,&puStack_8c,puStack_94 + 1,0);
            puStack_8c = puStack_94 + 1;
            uVar6 = func_0x0cbbb1f8(0x2cd1db3c);
            uVar6 = func_0x0cbbb0f0(0x2cd1db3c,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1db3c,uVar6,&puStack_8c,puStack_94 + 2,0);
            puStack_8c = puStack_94 + 2;
            uVar6 = func_0x0cbbb1f8(0x2cd1db60);
            uVar6 = func_0x0cbbb0f0(0x2cd1db60,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1db60,uVar6,&puStack_8c,puStack_94 + 3,0);
            puStack_8c = puStack_94 + 3;
            uVar6 = func_0x0cbbb1f8(0x2cd1db7c);
            uVar6 = func_0x0cbbb0f0(0x2cd1db7c,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1db7c,uVar6,&puStack_8c,puStack_94 + 4,0);
            puStack_8c = puStack_94 + 4;
            uVar6 = func_0x0cbbb1f8(0x2cd1db98);
            uVar6 = func_0x0cbbb0f0(0x2cd1db98,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1db98,uVar6,&puStack_8c,puStack_94 + 5,0);
            puStack_8c = puStack_94 + 5;
            uVar6 = func_0x0cbbb1f8(0x2cd72638);
            uVar6 = func_0x0cbbb0f0(0x2cd72638,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd72638,uVar6,&puStack_8c,puStack_94 + 6,0);
            puStack_8c = puStack_94 + 6;
            uVar6 = func_0x0cbbb1f8(0x2cd1dbb0);
            uVar6 = func_0x0cbbb0f0(0x2cd1dbb0,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1dbb0,uVar6,&puStack_8c,puStack_94 + 7,0);
            puStack_8c = puStack_94 + 7;
            uVar6 = func_0x0cbbb1f8(0x2cd6ad60);
            uVar6 = func_0x0cbbb0f0(0x2cd6ad60,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd6ad60,uVar6,&puStack_8c,puStack_94 + 8,0);
            puVar13 = puStack_94 + 8;
          }
          if ((uVar14 & 0x200000000000000) != 0) {
            FUN_0ca4ee80(param_1,0x2cd1dbc4);
            puStack_8c = puVar13;
            uVar6 = func_0x0cbbb1f8(0x2cd1db28);
            uVar6 = func_0x0cbbb0f0(0x2cd1db28,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1db28,uVar6,&puStack_8c,puVar13 + 1,0);
            puStack_8c = puVar13 + 1;
            uVar6 = func_0x0cbbb1f8(0x2cd1db3c);
            uVar6 = func_0x0cbbb0f0(0x2cd1db3c,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1db3c,uVar6,&puStack_8c,puVar13 + 2,0);
            puStack_8c = puVar13 + 2;
            uVar6 = func_0x0cbbb1f8(0x2cd1db60);
            uVar6 = func_0x0cbbb0f0(0x2cd1db60,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1db60,uVar6,&puStack_8c,puVar13 + 3,0);
            puStack_8c = puVar13 + 3;
            uVar6 = func_0x0cbbb1f8(0x2cd1db7c);
            uVar6 = func_0x0cbbb0f0(0x2cd1db7c,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1db7c,uVar6,&puStack_8c,puVar13 + 4,0);
            puStack_8c = puVar13 + 4;
            uVar6 = func_0x0cbbb1f8(0x2cd1db98);
            uVar6 = func_0x0cbbb0f0(0x2cd1db98,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1db98,uVar6,&puStack_8c,puVar13 + 5,0);
            puStack_8c = puVar13 + 5;
            uVar6 = func_0x0cbbb1f8(0x2cd72638);
            uVar6 = func_0x0cbbb0f0(0x2cd72638,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd72638,uVar6,&puStack_8c,puVar13 + 6,0);
            puStack_8c = puVar13 + 6;
            uVar6 = func_0x0cbbb1f8(0x2cd1dbb0);
            uVar6 = func_0x0cbbb0f0(0x2cd1dbb0,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1dbb0,uVar6,&puStack_8c,puVar13 + 7,0);
            puStack_8c = puVar13 + 7;
            uVar6 = func_0x0cbbb1f8(0x2cd6ad60);
            uVar6 = func_0x0cbbb0f0(0x2cd6ad60,0x5b,uVar6);
            puVar13 = puVar13 + 8;
            FUN_0cb63f28(param_1,0x2cd6ad60,uVar6,&puStack_8c,puVar13,0);
          }
          if ((uVar14 & 0x400000000000000) != 0) {
            FUN_0ca4ee80(param_1,0x2cd1dbd0);
            puStack_8c = puVar13;
            uVar6 = func_0x0cbbb1f8(0x2cd1db28);
            uVar6 = func_0x0cbbb0f0(0x2cd1db28,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1db28,uVar6,&puStack_8c,puVar13 + 1,0);
            puStack_8c = puVar13 + 1;
            uVar6 = func_0x0cbbb1f8(0x2cd1db3c);
            uVar6 = func_0x0cbbb0f0(0x2cd1db3c,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1db3c,uVar6,&puStack_8c,puVar13 + 2,0);
            puStack_8c = puVar13 + 2;
            uVar6 = func_0x0cbbb1f8(0x2cd1db60);
            uVar6 = func_0x0cbbb0f0(0x2cd1db60,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1db60,uVar6,&puStack_8c,puVar13 + 3,0);
            puStack_8c = puVar13 + 3;
            uVar6 = func_0x0cbbb1f8(0x2cd1db7c);
            uVar6 = func_0x0cbbb0f0(0x2cd1db7c,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1db7c,uVar6,&puStack_8c,puVar13 + 4,0);
            puStack_8c = puVar13 + 4;
            uVar6 = func_0x0cbbb1f8(0x2cd1db98);
            uVar6 = func_0x0cbbb0f0(0x2cd1db98,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1db98,uVar6,&puStack_8c,puVar13 + 5,0);
            puStack_8c = puVar13 + 5;
            uVar6 = func_0x0cbbb1f8(0x2cd72638);
            uVar6 = func_0x0cbbb0f0(0x2cd72638,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd72638,uVar6,&puStack_8c,puVar13 + 6,0);
            puStack_8c = puVar13 + 6;
            uVar6 = func_0x0cbbb1f8(0x2cd1dbb0);
            uVar6 = func_0x0cbbb0f0(0x2cd1dbb0,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd1dbb0,uVar6,&puStack_8c,puVar13 + 7,0);
            puStack_8c = puVar13 + 7;
            uVar6 = func_0x0cbbb1f8(0x2cd6ad60);
            uVar6 = func_0x0cbbb0f0(0x2cd6ad60,0x5b,uVar6);
            FUN_0cb63f28(param_1,0x2cd6ad60,uVar6,&puStack_8c,puVar13 + 8,0);
          }
        }
        else {
LAB_0cb64a6a:
          iVar2 = func_0x0cbbb1f8(param_1);
          FUN_0ca468b8(iVar2 + param_1,0x2cd1dc7c,param_6);
        }
        FUN_0ca4ee80(param_1,&cRam2ccf4404);
      }
    }
    goto LAB_0cb6407e;
  }
  if (uVar3 == 0xff) goto LAB_0cb6407e;
  if (puVar21 == (undefined4 *)0x0) goto LAB_0cb6403c;
  uVar15 = (uint)*(byte *)(puVar21 + 1);
  switch(uVar15) {
  case 0:
  case 2:
    if ((puVar21[2] != 0) && (iVar2 = *param_4, (int)uVar3 <= (int)param_5 - iVar2)) {
      if (uVar3 != 0) {
        if (uVar3 < 5) {
          uVar15 = 0;
          uVar19 = 0;
          do {
            pbVar1 = (byte *)(iVar2 + uVar15);
            uVar20 = uVar15 & 0x1f;
            uVar15 = uVar15 + 1;
            uVar19 = uVar19 + ((uint)*pbVar1 << (uVar20 << 3));
          } while (uVar3 != (uVar15 & 0xff));
          uVar20 = 0;
          iVar18 = 0;
          uVar15 = (uVar3 - 1 & 0xff) + 1;
          iVar2 = iVar2 + uVar15;
code_r0x0cb64198:
          do {
            uVar3 = uVar19;
            if (uVar20 != 0) {
              do {
                uVar4 = FUN_0cb63ed4(puVar21);
                if (uVar20 == uVar4) {
                  uVar4 = FUN_0cb72084(puVar21);
                  if ((uVar4 == 5) || ((uVar4 & 3) == 0)) {
                    uVar4 = FUN_0cb63e78(puVar21);
                    if (uVar4 == 0) {
                      iVar18 = FUN_0cb63458(param_1,puVar21,uVar19);
                      goto code_r0x0cb6464e;
                    }
                    bVar22 = false;
                  }
                  else {
                    uVar4 = FUN_0cb63ed4(puVar21 + 4);
                    bVar22 = uVar20 == uVar4;
                    uVar4 = FUN_0cb63e78(puVar21);
                    if (uVar4 == 0) goto code_r0x0cb64634;
                  }
                  if (-1 < (int)(uVar4 << 0x1f)) goto code_r0x0cb6461a;
                  uVar3 = uVar4 & uVar19;
                  goto code_r0x0cb64634;
                }
                uVar4 = FUN_0cb72084(puVar21);
                puVar21 = puVar21 + 4;
              } while ((uVar4 != 5) && ((uVar4 & 3) != 0));
              uVar4 = FUN_0cb63e78(0);
              if ((uVar4 != 0) && ((uVar4 & 1) == 0)) {
                bVar22 = true;
                puVar21 = (undefined4 *)0x0;
code_r0x0cb6461a:
                bVar8 = 0;
                uVar3 = uVar4;
                do {
                  uVar3 = uVar3 >> 1;
                  bVar8 = bVar8 + 1;
                } while (-1 < (int)(uVar3 << 0x1f));
                uVar3 = (uVar4 & uVar19) >> (uint)bVar8;
                if (puVar21 != (undefined4 *)0x0) {
code_r0x0cb64634:
                  iVar18 = FUN_0cb63458(param_1,puVar21,uVar3);
                  if (bVar22) goto code_r0x0cb641f6;
                }
              }
code_r0x0cb6464e:
              *param_4 = iVar2;
              if (iVar18 != 0) {
code_r0x0cb649f2:
                FUN_0ca4ee80(param_1,0x2cd1dd2c);
              }
              goto code_r0x0cb649fa;
            }
            uVar4 = FUN_0cb63e78(puVar21);
            if (uVar4 != 0) {
              if ((int)(uVar4 << 0x1f) < 0) {
                sVar7 = 0;
              }
              else {
                sVar7 = 0;
                uVar3 = uVar4;
                do {
                  uVar3 = uVar3 >> 1;
                  sVar7 = sVar7 + 1;
                } while (-1 < (int)(uVar3 << 0x1f));
              }
              uVar3 = (uVar19 & uVar4) >> sVar7;
            }
            uVar12 = *puVar21;
            uVar6 = func_0x0cbbb1f8(uVar12);
            iVar18 = func_0x0cbbb0f0(uVar12,0x5d,uVar6);
            if ((iVar18 != 0) && (*(char *)(iVar18 + -1) == 'J')) {
              uVar20 = uVar3;
            }
            iVar18 = FUN_0cb63458(param_1,puVar21,uVar3);
code_r0x0cb641f6:
            if (iVar18 != 0) {
              if (((uVar3 == uVar19) || (uVar3 = FUN_0cb72084(puVar21), uVar3 == 5)) ||
                 ((uVar3 & 3) == 0)) {
                *param_4 = iVar2;
                goto code_r0x0cb649f2;
              }
              puVar21 = puVar21 + 4;
              FUN_0ca4ee80(param_1,0x2cd1dc8c);
              goto code_r0x0cb64198;
            }
            uVar3 = FUN_0cb72084(puVar21);
            if ((uVar3 == 5) || ((uVar3 & 3) == 0)) goto code_r0x0cb65154;
            puVar21 = puVar21 + 4;
          } while( true );
        }
        if (puStack_94 < param_5) {
          uVar15 = (uVar3 - 1 & 0xff) + 1;
          goto code_r0x0cb64054;
        }
      }
      goto LAB_0cb6407e;
    }
    break;
  case 1:
    iVar2 = FUN_0ca4eea8(param_2,0x2cd1dcb0,iVar18);
    if (iVar2 == 0) {
      if (bRam2014f520 == 0) {
        uVar6 = func_0x0cbbb1f8(0x2cd1dcc8);
        func_0x0cbbb510(&puStack_8c,0,100);
        func_0x0cbbb388(&puStack_8c,0x2cd1dcc8,uVar6);
        if (0x200f7efb < (iRam200f7eec + -1) * 0x10 + 0x200f7efcU) {
          puVar21 = (undefined4 *)0x200f7efc;
          do {
            iVar2 = FUN_0cb7237c(&puStack_8c,*puVar21);
            if (iVar2 == 0) goto code_r0x0cb643b8;
            puVar21 = puVar21 + 4;
          } while (puVar21 <= (undefined4 *)((iRam200f7eec + -1) * 0x10 + 0x200f7efc));
        }
        puVar21 = (undefined4 *)0x0;
      }
      else {
        do {
          uVar12 = *puVar21;
          uVar6 = func_0x0cbbb1f8(uVar12);
          iVar2 = func_0x0cbbb0f0(uVar12,0x2c,uVar6);
          uVar15 = 0;
          pcVar9 = (char *)(iVar2 + 1);
          cVar10 = *(char *)(iVar2 + 1);
          while (cVar10 != ',') {
            iVar2 = FUN_0cb71ed4();
            uVar15 = uVar15 * 10 + iVar2;
            pcVar9 = pcVar9 + 1;
            cVar10 = *pcVar9;
          }
          pcVar9 = pcVar9 + 1;
          uVar6 = func_0x0cbbb1f8(pcVar9);
          pcVar5 = (char *)func_0x0cbbb0f0(pcVar9,0x5d,uVar6);
          if (pcVar9 < pcVar5) {
            uVar19 = 0;
            do {
              pcVar11 = pcVar9 + 1;
              iVar2 = FUN_0cb71ed4(*pcVar9);
              uVar19 = iVar2 + uVar19 * 10;
              pcVar9 = pcVar11;
            } while (pcVar5 != pcVar11);
            uVar15 = uVar19 / uVar15 & 0xff;
          }
          else {
            uVar15 = 0;
          }
          if (bRam2014f520 == uVar15) goto code_r0x0cb643b8;
          puVar21 = puVar21 + 4;
          iVar2 = FUN_0cb7237c(0x2cd1dcb0,*puVar21);
        } while (iVar2 == 0);
        if (bRam2014f520 != uVar15) break;
      }
    }
code_r0x0cb643b8:
    bVar8 = bRam2014f520;
    iVar2 = FUN_0cbb5f3c(600);
    func_0x0cbbb510(iVar2,0,600);
    FUN_0ca4ee80(iVar2,0x2cbd8db4);
    FUN_0cb7219c(iVar2,puVar21);
    FUN_0ca4ee80(iVar2,0x2cbefbd8);
    uVar15 = FUN_0cb720cc(puVar21);
    iVar18 = func_0x0cbbb1f8(iVar2);
    FUN_0ca468b8(iVar18 + iVar2,0x2cd1dcd8,uVar15);
    FUN_0cb5f93c(0x2cc057a0,0x2cd1dcec,iVar2);
    bVar17 = 0;
    do {
      uVar19 = (uint)bVar17;
      if (uVar15 <= uVar19) break;
      func_0x0cbbb510(iVar2,0,600);
      iVar18 = func_0x0cbbb1f8(iVar2);
      FUN_0ca468b8(iVar18 + iVar2,0x2cd1dcf4,uVar19,bVar8);
      FUN_0cb63458(iVar2,puVar21,*(byte *)((int)puStack_94 + uVar19));
      FUN_0cb5f93c(0,0,iVar2);
      puVar21 = puVar21 + 4;
      if ((undefined4 *)((iRam200f7eec + -1) * 0x10 + 0x200f7efc) < puVar21) break;
      iVar18 = FUN_0cb72084(puVar21);
      bVar17 = bVar17 + 1;
    } while (-1 < iVar18 << 0x1f);
    FUN_0cbb5f4c(iVar2);
    break;
  case 3:
    switch(uVar3) {
    case 1:
      iVar2 = FUN_0ca4eea8(param_2,0x2cbc3178,iVar18);
      if ((iVar2 == 0) || (iVar2 = FUN_0ca4eea8(param_2,0x2cd1dd10,iVar18), iVar2 == 0)) {
        uVar14 = *puStack_94;
        iVar2 = func_0x0cbbb1f8(param_1);
        FUN_0ca468b8(iVar2 + param_1,0x2cc8e008,(int)(char)(byte)uVar14);
        puStack_94 = (ushort *)((int)puStack_94 + 1);
      }
      else {
        iVar2 = func_0x0cbbb1f8(param_1);
        FUN_0ca468b8(iVar2 + param_1,0x2cd1dd28,(byte)*puStack_94);
        if (puStack_94 < param_5) {
          uVar15 = 1;
          goto code_r0x0cb64054;
        }
      }
      break;
    case 2:
      iVar2 = func_0x0cbbb1f8(param_1);
      FUN_0ca468b8(iVar2 + param_1,0x2cd1dd30,*puStack_94);
      if (param_5 <= puStack_94) break;
      uVar15 = 2;
      goto code_r0x0cb64054;
    default:
      iVar2 = FUN_0ca4eea8(param_2,0x2cd1dab4,iVar18);
      if ((((iVar2 == 0) || (iVar2 = FUN_0ca4eea8(param_2,0x2cd1dad0,iVar18), iVar2 == 0)) ||
          (iVar2 = FUN_0ca4eea8(param_2,0x2cd1dae4,iVar18), iVar2 == 0)) &&
         (iRam200f7ee8 << 0x1e < 0)) {
        puStack_8c = (ushort *)0x0;
        uStack_88 = 0;
        FUN_0cb7314c(&puStack_8c,puStack_94,(byte *)((int)puStack_94 + uVar3));
        for (puVar13 = puStack_8c; puVar13 != (ushort *)0x0; puVar13 = *(ushort **)(puVar13 + -4)) {
          uVar6 = FUN_0cbb5f3c(1000);
          func_0x0cbbb510(uVar6,0,1000);
          FUN_0cb652d4(uVar6,puVar13);
          FUN_0cbb5f4c(uVar6);
        }
        FUN_0cb5fd30(&puStack_8c);
      }
      goto LAB_0cb6403c;
    case 4:
      iVar2 = func_0x0cbbb1f8(param_1);
      FUN_0ca468b8(iVar2 + param_1,0x2cd1dd38,*(undefined4 *)puStack_94);
      if (param_5 <= puStack_94) break;
      goto code_r0x0cb64050;
    case 6:
      iVar2 = func_0x0cbbb1f8(param_1);
      FUN_0ca468b8(iVar2 + param_1,0x2cd1d764,*(byte *)((int)puStack_94 + 5),(byte)puStack_94[2],
                   *(byte *)((int)puStack_94 + 3),(byte)puStack_94[1],*(byte *)((int)puStack_94 + 1)
                   ,(byte)*puStack_94);
      puStack_94 = puStack_94 + 3;
    }
    goto LAB_0cb6407e;
  case 4:
    iVar2 = func_0x0cbbb1f8(param_1);
    func_0x0cbbb0c0(iVar2 + param_1,puStack_94);
    puStack_94 = (ushort *)((int)puStack_94 + uVar3);
    break;
  case 5:
    uVar23 = FUN_0cb721dc(puVar21);
    iVar2 = FUN_0cb720cc(puVar21);
    if (iVar2 == 1) {
      uVar14 = (ushort)(byte)*puStack_94;
    }
    else {
      uVar14 = *puStack_94;
    }
    iVar2 = FUN_0ca9d8dc((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x47ae147b,0x3ff47ae1);
    if (iVar2 != 0) {
      uVar23 = 0x4094000000000000;
    }
    iVar2 = func_0x0cbbb1f8(param_1);
    uVar24 = FUN_0ca9d318(uVar14);
    FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar23,
                 (int)((ulonglong)uVar23 >> 0x20));
    FUN_0ca468b8(param_1 + iVar2,0x2cd1dc90,uVar14);
  }
LAB_0cb6403c:
  if ((puStack_94 < param_5) && (uVar15 = uVar3 - 1 & 0xff, uVar3 != 0)) {
code_r0x0cb64050:
    uVar15 = uVar15 + 1;
code_r0x0cb64054:
    puVar16 = (ushort *)((int)puStack_94 + (uVar15 & 0xff));
    puVar13 = puStack_94;
    do {
      iVar2 = func_0x0cbbb1f8(param_1);
      puStack_94 = (ushort *)((int)puVar13 + 1);
      FUN_0ca468b8(iVar2 + param_1,0x2cd1dac8,(byte)*puVar13);
      if (param_5 <= puStack_94) break;
      puVar13 = puStack_94;
    } while (puStack_94 != puVar16);
  }
LAB_0cb6407e:
  iVar2 = func_0x0cbbb1f8(param_1);
  if (*(char *)(iVar2 + param_1 + -1) == ',') {
    iVar2 = func_0x0cbbb1f8(param_1);
    *(undefined1 *)(iVar2 + param_1 + -1) = 0x5d;
  }
  else {
    FUN_0ca4ee80(param_1,0x2cbefbd8);
  }
  *param_4 = (int)puStack_94;
LAB_0cb63f56:
  iVar2 = func_0x0cbbb1f8(param_1);
  if (*(char *)(iVar2 + param_1 + -1) == '\n') {
    return iVar2 + param_1;
  }
  iVar2 = func_0x0cbbb1f8();
  pcVar9 = (char *)(param_1 + iVar2);
  if (cRam2ccf4404 != '\0') {
    pcVar5 = &cRam2ccf4404;
    pcVar11 = pcVar9;
    cVar10 = cRam2ccf4404;
    do {
      pcVar9 = pcVar11 + 1;
      *pcVar11 = cVar10;
      pcVar5 = pcVar5 + 1;
      cVar10 = *pcVar5;
      pcVar11 = pcVar9;
    } while (cVar10 != '\0');
  }
  *pcVar9 = '\0';
  return param_1;
code_r0x0cb65154:
  *param_4 = iVar2;
code_r0x0cb649fa:
  if (puStack_94 < param_5) goto code_r0x0cb64054;
  goto LAB_0cb6407e;
}


