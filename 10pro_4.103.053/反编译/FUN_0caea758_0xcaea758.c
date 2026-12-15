// FUN_0caea758 @ 0xcaea758  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0caea92a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0caea758(float param_1)

{
  uint uVar1;
  byte bVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  char cVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  uint in_fpscr;
  undefined8 uVar15;
  undefined1 auStack_398 [848];
  undefined1 *puStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  float fStack_30;
  int iStack_2c;
  
  if ((((*(byte *)(iRam2013f26c + 0x658) == 1) ||
       ((1 < *(byte *)(iRam2013f26c + 0x658) &&
        (uVar1 = in_fpscr & 0xfffffff | (uint)(param_1 < 200.0) << 0x1f |
                 (uint)(param_1 == 200.0) << 0x1e, in_fpscr = uVar1 | (uint)NAN(param_1) << 0x1c,
        bVar2 = (byte)(uVar1 >> 0x18),
        !(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))))) &&
      (*(char *)(iRam2013f26c + 0x659) == '\0')) && (*(char *)(iRam2013f26c + 0x618) == '\0')) {
    fVar3 = 100000.0;
    for (cVar12 = '\0'; (int)cVar12 < (int)(uint)*(byte *)(iRam2013f26c + 0x658);
        cVar12 = cVar12 + '\x01') {
      iVar11 = cVar12 * 0x18;
      uVar15 = *(undefined8 *)(iRam2013f26c + iVar11 + 0x628);
      uVar8 = (undefined4)((ulonglong)*(undefined8 *)(iRam2013f26c + 0x100) >> 0x20);
      FUN_0caed990((int)*(undefined8 *)(iRam2013f26c + 0x100),uVar8,
                   (int)*(undefined8 *)(iRam2013f26c + 0xf8),
                   (int)((ulonglong)*(undefined8 *)(iRam2013f26c + 0xf8) >> 0x20),(int)uVar15,
                   (int)((ulonglong)uVar15 >> 0x20),
                   (int)*(undefined8 *)(iRam2013f26c + iVar11 + 0x620),&uStack_40,&uStack_3c);
      iVar6 = FUN_0cae9f08(uStack_40,uVar8,*(undefined4 *)(iRam2013f26c + iVar11 + 0x630),
                           iRam2013f26c + 0x5c8);
      iVar4 = iRam2013f26c;
      if (iVar6 != 0) {
        uVar8 = 0x4f5;
LAB_0caea958:
        FUN_0caed17c(2,iVar6,uVar8);
        return iVar6;
      }
      iVar9 = iRam2013f26c + 0x118;
      puVar13 = (undefined8 *)(iRam2013f26c + 0x5c8);
      FUN_0cae9ed8((int)*puVar13,iVar9,iRam2013f26c + 400,*(undefined1 *)(iRam2013f26c + 0x464));
      puStack_48 = auStack_38;
      iStack_2c = iVar6;
      func_0x0cbbb388(auStack_398,iVar9,0x350);
      iVar6 = FUN_0caea5d8(*(undefined4 *)puVar13,*(undefined4 *)(iVar4 + 0x5cc),
                           *(undefined4 *)(iVar4 + 0x5d0),*(undefined4 *)(iVar4 + 0x5d4));
      fVar5 = fStack_30;
      iVar4 = iRam2013f26c;
      if (iVar6 != 0) {
        uVar8 = 0x4fa;
        goto LAB_0caea958;
      }
      puVar13 = (undefined8 *)(iRam2013f26c + 0x5c8);
      iVar9 = iRam2013f26c;
      iVar6 = FUN_0cae9fe8((int)*puVar13,iRam2013f26c + 0x118,iRam2013f26c + 400,
                           *(undefined1 *)(iRam2013f26c + 0x464));
      if (iVar6 != 0) {
        uVar8 = 0x4fe;
        goto LAB_0caea958;
      }
      uVar1 = in_fpscr & 0xfffffff;
      in_fpscr = uVar1 | (uint)(fVar5 < 9.0) << 0x1f | (uint)(fVar5 == 9.0) << 0x1e |
                 (uint)(9.0 <= fVar5) << 0x1d;
      if ((((int)in_fpscr < 0) &&
          (uVar1 = uVar1 | (uint)(fVar3 < fVar5) << 0x1f | (uint)(fVar3 == fVar5) << 0x1e,
          in_fpscr = uVar1 | (uint)(NAN(fVar3) || NAN(fVar5)) << 0x1c, bVar2 = (byte)(uVar1 >> 0x18)
          , !(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) &&
         ((char)iStack_2c < '\x03')) {
        *(undefined1 *)(iVar9 + 0x659) = 1;
        *(undefined1 *)(iVar9 + 0x618) = 5;
        *(undefined4 *)(iVar9 + 0x600) = uStack_40;
        iVar11 = iVar11 + iVar9;
        *(undefined4 *)(iVar9 + 0x604) = uStack_3c;
        uVar14 = *(undefined4 *)(iVar11 + 0x630);
        *(undefined4 *)(iVar9 + 0x610) = uVar14;
        *(float *)(iVar9 + 0x614) = fVar5;
        uVar8 = *(undefined4 *)(iVar4 + 0x5cc);
        uVar7 = *(undefined4 *)(iVar4 + 0x5d0);
        uVar10 = *(undefined4 *)(iVar4 + 0x5d4);
        *(undefined4 *)(iVar9 + 0x598) = *(undefined4 *)puVar13;
        *(undefined4 *)(iVar9 + 0x59c) = uVar8;
        *(undefined4 *)(iVar9 + 0x5a0) = uVar7;
        *(undefined4 *)(iVar9 + 0x5a4) = uVar10;
        uVar8 = *(undefined4 *)(iVar4 + 0x5dc);
        uVar7 = *(undefined4 *)(iVar4 + 0x5e0);
        uVar10 = *(undefined4 *)(iVar4 + 0x5e4);
        *(undefined4 *)(iVar9 + 0x5a8) = *(undefined4 *)(iVar4 + 0x5d8);
        *(undefined4 *)(iVar9 + 0x5ac) = uVar8;
        *(undefined4 *)(iVar9 + 0x5b0) = uVar7;
        *(undefined4 *)(iVar9 + 0x5b4) = uVar10;
        uVar8 = *(undefined4 *)(iVar4 + 0x5ec);
        uVar7 = *(undefined4 *)(iVar4 + 0x5f0);
        uVar10 = *(undefined4 *)(iVar4 + 0x5f4);
        *(undefined4 *)(iVar9 + 0x5b8) = *(undefined4 *)(iVar4 + 0x5e8);
        *(undefined4 *)(iVar9 + 0x5bc) = uVar8;
        *(undefined4 *)(iVar9 + 0x5c0) = uVar7;
        *(undefined4 *)(iVar9 + 0x5c4) = uVar10;
        uVar15 = FUN_0ca9d35c(uVar14);
        FUN_0ca9d40c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x20000000,0x4166c16c);
        uRam2013f278 = FUN_0ca9d96c();
        FUN_0ca9d40c(*(undefined4 *)(iVar11 + 0x628),*(undefined4 *)(iVar11 + 0x62c),0x20000000,
                     0x4166c16c);
        uRam2013f270 = FUN_0ca9d96c();
        FUN_0ca9d40c(*(undefined4 *)(iVar11 + 0x620),*(undefined4 *)(iVar11 + 0x624),0x20000000,
                     0x4166c16c);
        uRam2013f274 = FUN_0ca9d96c();
        fVar3 = fVar5;
      }
    }
  }
  return 0;
}


