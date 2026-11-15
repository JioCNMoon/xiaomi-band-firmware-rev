// on_create @ 0xc1beb14  (thumb)

void on_create(void)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int unaff_r4;
  undefined4 unaff_r5;
  ushort *puVar11;
  uint uVar12;
  int unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  ushort unaff_r9;
  uint uVar13;
  ushort unaff_r10;
  uint uVar14;
  char in_ZR;
  
  while ((((((in_ZR != '\0' && (iVar3 = FUN_0c1ba59e(unaff_r5,0x15,unaff_r7 + 7), iVar3 == 0)) &&
            (iVar3 = FUN_0c1ba59e(unaff_r5,0x14,unaff_r7 + 7), iVar3 == 0)) &&
           (((iVar3 = FUN_0c1ba59e(unaff_r5,10,unaff_r7 + 7), iVar3 == 0 &&
             (iVar3 = FUN_0c1ba59e(unaff_r5,0x6a,unaff_r7 + 7), iVar3 == 0)) &&
            ((iVar3 = FUN_0c1ba59e(unaff_r5,0x6b,unaff_r7 + 7), iVar3 == 0 &&
             ((iVar3 = FUN_0c1ba59e(unaff_r5,1,unaff_r7 + 7), iVar3 == 0 &&
              (iVar3 = FUN_0c1ba59e(unaff_r5,4,unaff_r7 + 7), iVar3 == 0)))))))) &&
          (iVar3 = FUN_0c1ba59e(unaff_r5,2,unaff_r7 + 7), iVar3 == 0)) &&
         (((((iVar3 = FUN_0c1ba59e(unaff_r5,3,unaff_r7 + 7), iVar3 == 0 &&
             (iVar3 = FUN_0c1ba59e(unaff_r5,5,unaff_r7 + 7), iVar3 == 0)) &&
            (iVar3 = FUN_0c1ba59e(unaff_r5,6,unaff_r7 + 7), iVar3 == 0)) &&
           ((iVar3 = FUN_0c1ba59e(unaff_r5,0x32,unaff_r7 + 7), iVar3 == 0 &&
            (iVar3 = FUN_0c1ba59e(unaff_r5,0x6d,unaff_r7 + 7), iVar3 == 0)))) &&
          (iVar3 = FUN_0c1ba59e(unaff_r5,0x6c,unaff_r7 + 7), iVar3 == 0))))) {
    iVar3 = FUN_0c1ba59e(unaff_r5,0x68,unaff_r7 + 7);
    if ((((iVar3 == 0) && (iVar3 = FUN_0c1ba59e(unaff_r5,0x69,unaff_r7 + 7), iVar3 == 0)) &&
        (((iVar3 = FUN_0c1ba59e(unaff_r5,0x6d,unaff_r7 + 7), iVar3 == 0 &&
          (((iVar3 = FUN_0c1ba59e(unaff_r5,0x6c,unaff_r7 + 7), iVar3 == 0 &&
            (iVar3 = FUN_0c1ba59e(unaff_r5,0x37,unaff_r7 + 7), iVar3 == 0)) &&
           (iVar3 = FUN_0c1ba59e(unaff_r5,0x38,unaff_r7 + 7), iVar3 == 0)))) &&
         (((iVar3 = FUN_0c1ba59e(unaff_r5,0x35,unaff_r7 + 7), iVar3 == 0 &&
           (iVar3 = FUN_0c1ba59e(unaff_r5,0x40,unaff_r7 + 7), iVar3 == 0)) &&
          (iVar3 = FUN_0c1ba59e(unaff_r5,0x45,unaff_r7 + 7), iVar3 == 0)))))) &&
       (((iVar3 = FUN_0c1ba59e(unaff_r5,0x41,unaff_r7 + 7), iVar3 == 0 &&
         (iVar3 = FUN_0c1ba59e(unaff_r5,0x42,unaff_r7 + 7), iVar3 == 0)) &&
        ((iVar3 = FUN_0c1ba59e(unaff_r5,0x43,unaff_r7 + 7), iVar3 == 0 &&
         (iVar3 = FUN_0c1ba59e(unaff_r5,0x49,unaff_r7 + 7), iVar3 == 0)))))) {
      if (unaff_r6 == 0) {
        unaff_r6 = 1;
      }
    }
    else {
      unaff_r6 = 2;
    }
    do {
      unaff_r8 = unaff_r8 + 1;
      if (((uint)*(ushort *)(unaff_r4 + 0x22) << 0x17) >> 0x1a <= unaff_r8) {
        if (unaff_r6 == 0) {
          return;
        }
        goto LAB_0c1bebfe;
      }
      iVar3 = *(int *)(unaff_r4 + 0xc) + unaff_r8 * 8;
    } while (((int)((uint)*(byte *)(iVar3 + 7) << 0x1e) < 0) ||
            (uVar1 = *(ushort *)(iVar3 + 4), ((unaff_r9 & uVar1) == 0) == ((unaff_r10 & uVar1) == 0)
            ));
    unaff_r5 = *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + unaff_r8 * 8);
    iVar3 = FUN_0c1ba59e(unaff_r5,0x10,unaff_r7 + 7);
    if ((iVar3 != 0) ||
       ((iVar3 = FUN_0c1ba59e(unaff_r5,0x11,unaff_r7 + 7), iVar3 != 0 ||
        (iVar3 = FUN_0c1ba59e(unaff_r5,0x12,unaff_r7 + 7), iVar3 != 0)))) break;
    iVar3 = FUN_0c1ba59e(unaff_r5,0x13,unaff_r7 + 7);
    in_ZR = iVar3 == 0;
  }
  unaff_r6 = 3;
LAB_0c1bebfe:
  uVar4 = func_0x0c1d9a5c(0x280);
  uVar13 = 0;
  unaff_r7[4] = uVar4;
  func_0x0c066740(uVar4,0x280);
  uVar4 = 0;
  *unaff_r7 = ~unaff_r7[5];
  while ((uVar13 < ((uint)*(ushort *)(unaff_r4 + 0x22) << 0x17) >> 0x1a && (uVar4 != 0x20))) {
    iVar3 = *(int *)(unaff_r4 + 0xc);
    iVar5 = iVar3 + uVar13 * 8;
    uVar14 = *(uint *)(iVar5 + 4) & 0xffff;
    unaff_r7[2] = *(uint *)(iVar5 + 4) & 0xffffff;
    if (((*unaff_r7 & uVar14) == 0) &&
       ((bVar2 = *(byte *)(iVar5 + 7), (bVar2 & 2) == 0 &&
        (iVar3 = FUN_0c1ba59e(*(undefined4 *)(iVar3 + uVar13 * 8),0x66,unaff_r7 + 7), iVar3 == 1))))
    {
      piVar7 = (int *)unaff_r7[7];
      unaff_r7[1] = unaff_r7[2] & 0xff0000;
      unaff_r7[2] = bVar2 & 2;
      while ((*(short *)(*piVar7 + unaff_r7[2]) != 0 && (uVar4 != 0x20))) {
        uVar8 = unaff_r7[4];
        for (uVar12 = 0; uVar4 != uVar12; uVar12 = uVar12 + 1) {
          if (((*(short *)(uVar8 + 8) == *(short *)(*piVar7 + unaff_r7[2])) &&
              (unaff_r7[1] == (*(uint *)(uVar8 + 4) & 0xff0000))) &&
             (uVar14 <= (*(uint *)(uVar8 + 4) & 0xffff))) goto LAB_0c1bedb0;
          uVar8 = uVar8 + 0x14;
        }
        iVar3 = uVar4 * 0x14;
        uVar8 = unaff_r7[4];
        uVar4 = uVar4 + 1;
        *(short *)(uVar8 + iVar3) = (short)piVar7[3];
        iVar3 = uVar8 + iVar3;
        uVar8 = unaff_r7[2];
        *(short *)(iVar3 + 2) = (short)piVar7[4];
        *(int *)(iVar3 + 0xc) = piVar7[2];
        *(undefined2 *)(iVar3 + 8) = *(undefined2 *)(*piVar7 + uVar8);
        *(int *)(iVar3 + 0x10) = piVar7[1];
        *(uint *)(iVar3 + 4) = *(uint *)(iVar5 + 4) & 0xffffff;
LAB_0c1bedb0:
        unaff_r7[2] = unaff_r7[2] + 2;
      }
    }
    uVar13 = uVar13 + 1;
  }
  puVar11 = (ushort *)unaff_r7[4];
  unaff_r7[2] = 0;
  do {
    if (uVar4 == unaff_r7[2]) {
      func_0x0c1d99dc(unaff_r7[4]);
      if (unaff_r6 == 1) {
        FUN_0c1bb38a();
      }
      else if (unaff_r6 == 3) {
        func_0x0c1c0bcc();
      }
      else {
        FUN_0c1bb38a();
        page_set_shown_state();
      }
      return;
    }
    uVar13 = *(uint *)(puVar11 + 2);
    *(byte *)(unaff_r4 + 0x22) = *(byte *)(unaff_r4 + 0x22) | 4;
    *(short *)(unaff_r4 + 0x20) = (short)unaff_r7[3];
    iVar3 = func_0x0c1c427c();
    *(short *)(unaff_r4 + 0x20) = (short)unaff_r7[5];
    iVar5 = func_0x0c1c427c();
    *(byte *)(unaff_r4 + 0x22) = *(byte *)(unaff_r4 + 0x22) & 0xfb;
    if (iVar3 != iVar5) {
      *(short *)(unaff_r4 + 0x20) = (short)unaff_r7[3];
      iVar3 = func_0x0c1c427c();
      *(short *)(unaff_r4 + 0x20) = (short)unaff_r7[5];
      puVar6 = (undefined4 *)func_0x0c1c30ba();
      func_0x0c1d9dd0(*puVar6,puVar11[4],iVar3);
      if ((puVar11[4] == 0xb) && ((iVar3 == 0x7fff || (iVar5 == 0x7fff)))) {
        iVar9 = (*(ushort *)(unaff_r4 + 0x18) + 1) - (uint)*(ushort *)(unaff_r4 + 0x14);
        iVar10 = (*(ushort *)(unaff_r4 + 0x1a) + 1) - (uint)*(ushort *)(unaff_r4 + 0x16);
        iVar9 = (int)(short)iVar9 - (iVar9 * 0x10000 >> 0x1f) >> 1;
        iVar10 = (int)(short)iVar10 - (iVar10 * 0x10000 >> 0x1f) >> 1;
        if (iVar3 == 0x7fff) {
          if (iVar9 < iVar10) {
            iVar3 = (int)(short)((short)iVar9 + 1);
            if (iVar5 == 0x7fff) goto LAB_0c1bee78;
          }
          else {
            iVar3 = (int)(short)((short)iVar10 + 1);
            if (iVar5 == 0x7fff) {
LAB_0c1bef0e:
              iVar5 = (int)(short)((short)iVar10 + 1);
            }
          }
        }
        else if (iVar5 == 0x7fff) {
          if (iVar10 <= iVar9) goto LAB_0c1bef0e;
LAB_0c1bee78:
          iVar5 = (int)(short)((short)iVar9 + 1);
        }
      }
      piVar7 = (int *)func_0x0c1d7e00(0x200bf300);
      if (piVar7 != (int *)0x0) {
        piVar7[3] = iVar3;
        piVar7[4] = iVar5;
        *piVar7 = unaff_r4;
        uVar1 = puVar11[4];
        unaff_r7[1] = (uint)piVar7;
        *(ushort *)(piVar7 + 1) = uVar1;
        piVar7[2] = uVar13 & 0xff0000;
        func_0x0c1d9218(unaff_r7 + 7);
        unaff_r7[7] = unaff_r7[1];
        unaff_r7[0x11] = 0xff;
        unaff_r7[8] = (uint)&UNK_0c244451;
        unaff_r7[9] = (uint)&UNK_0c24440b;
        unaff_r7[10] = (uint)&UNK_0c240e39;
        unaff_r7[0xf] = 0;
        unaff_r7[0x10] = 0;
        unaff_r7[0x12] = (uint)*puVar11;
        unaff_r7[0x13] = -(uint)puVar11[1];
        unaff_r7[0xe] = *(uint *)(puVar11 + 6);
        *(byte *)((int)unaff_r7 + 0x5e) = *(byte *)((int)unaff_r7 + 0x5e) & 0xfe;
        unaff_r7[0xd] = *(uint *)(puVar11 + 8);
        func_0x0c1dbb58(unaff_r7 + 7);
      }
    }
    puVar11 = puVar11 + 10;
    unaff_r7[2] = unaff_r7[2] + 1;
  } while( true );
}


