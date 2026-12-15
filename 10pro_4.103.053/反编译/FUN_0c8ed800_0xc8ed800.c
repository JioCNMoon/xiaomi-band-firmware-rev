// FUN_0c8ed800 @ 0xc8ed800  (thumb)

undefined8 FUN_0c8ed800(int *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  longlong lVar13;
  undefined8 uVar14;
  longlong lVar15;
  longlong lVar16;
  int iStack_74;
  byte bStack_69;
  undefined8 uStack_68;
  undefined1 auStack_5c [48];
  
  lVar13 = FUN_0c8fad8c();
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || ((char)param_1[1] == '\0')) {
    FUN_0ca4ef40(3,0,0x2ccd1690,0x2ccd0ed4,0x2ce022a4);
    return 1;
  }
  uStack_68 = FUN_0ca4fa14(0);
  FUN_0ca52f8c(&uStack_68,auStack_5c);
  bStack_69 = 0;
  uVar10 = (uint)*(byte *)(param_1 + 1);
  uStack_68 = 0;
  if (uVar10 != 0) {
    iVar7 = *param_1;
    iVar4 = (short)(ushort)*(byte *)(param_1 + 1) * 0x34 + iVar7;
    do {
      piVar8 = (int *)(iVar7 + 0x30);
      iVar7 = iVar7 + 0x34;
      if (*piVar8 == 0) {
        FUN_0ca4ef40(3,0,0x2ccd16bc,0x2ccd0ed4,0x2ce022a4);
        return 1;
      }
    } while (iVar4 != iVar7);
  }
  bVar1 = *(byte *)((int)param_1 + 5);
  if (4 < bVar1) {
    FUN_0ca4ef40(3,0,0x2ccd16ec,0x2ccd0ed4,0x2ce022a4);
    return 1;
  }
  if (bVar1 == 2) {
    if ((*(byte *)((int)param_1 + 6) & 0x7f) == 0) {
      FUN_0ca4ef40(3,0,0x2ccd171c,0x2ccd0ed4,0x2ce022a4);
      return 1;
    }
    iStack_74 = ps_record_2(1,uVar10 << 4);
    if (iStack_74 == 0) goto LAB_0c8edb4e;
  }
  else {
    iStack_74 = ps_record_2(1,uVar10 << 4);
    if (iStack_74 == 0) goto LAB_0c8edb4e;
    if (bVar1 == 0) {
      if (uVar10 == 0) {
LAB_0c8edab0:
        FUN_0ca4ef40(3,0,0x2ccd1744,0x2ccd0ed4,0x2ce022a4);
        return 3;
      }
      bVar12 = true;
      uVar10 = 0;
      bVar11 = false;
      iVar4 = iStack_74;
      do {
        lVar15 = FUN_0ca532a0(uVar10 * 0x34 + *param_1);
        iVar7 = (int)((ulonglong)lVar15 >> 0x20);
        uVar9 = (uint)lVar15;
        lVar16 = FUN_0ca532a0(auStack_5c);
        iVar5 = (int)((ulonglong)lVar16 >> 0x20);
        uVar6 = (uint)lVar16;
        if ((int)((iVar7 - iVar5) - (uint)(uVar9 < uVar6)) < 0 ==
            (SBORROW4(iVar7,iVar5) != SBORROW4(iVar7 - iVar5,(uint)(uVar9 < uVar6)))) {
          if (bVar11) {
            bVar11 = true;
            bVar12 = false;
          }
          else {
            lVar15 = lVar15 - lVar16;
            iVar7 = (int)((ulonglong)lVar15 >> 0x20);
            if (lVar15 == 0) {
              bVar11 = true;
              bVar12 = false;
              bStack_69 = (byte)uVar10;
              uStack_68 = 0;
            }
            else if (((uint)uStack_68 == 0 && uStack_68._4_4_ == 0) ||
                    (bVar12 = (uint)lVar15 < (uint)uStack_68,
                    (int)((iVar7 - uStack_68._4_4_) - (uint)bVar12) < 0 !=
                    (SBORROW4(iVar7,uStack_68._4_4_) !=
                    SBORROW4(iVar7 - uStack_68._4_4_,(uint)bVar12)))) {
              bVar12 = false;
              bStack_69 = (byte)uVar10;
              uStack_68 = lVar15;
            }
            else {
              bVar12 = false;
            }
          }
        }
        else {
          FUN_0ca4ef40(3,0,0x2ccd1618,0x2ccd0ed4,0x2ce022c4,uVar6,uVar9);
          *(undefined1 *)(iVar4 + 8) = 1;
        }
        uVar10 = uVar10 + 1;
        iVar4 = iVar4 + 0x10;
      } while ((uVar10 & 0xff) < (uint)*(byte *)(param_1 + 1));
      if (bVar12) goto LAB_0c8edab0;
    }
  }
  puVar3 = (undefined4 *)ps_record_2(1,0x98);
  if (puVar3 != (undefined4 *)0x0) {
    iVar4 = ps_record_2(1,8);
    puVar3[0x1c] = iVar4;
    uVar2 = uRam200fdf10;
    if (iVar4 != 0) {
      *puVar3 = 5;
      puVar3[1] = 0;
      puVar3[2] = puVar3;
      FUN_0c2809d0(uVar2,puVar3 + 2);
      puVar3[0x1a] = 0x20118208;
      puVar3[0x1b] = puRam2011820c;
      *puRam2011820c = puVar3 + 0x1a;
      piVar8 = (int *)puVar3[0x1c];
      iVar4 = *param_1;
      puRam2011820c = puVar3 + 0x1a;
      piVar8[1] = param_1[1];
      *piVar8 = iVar4;
      *(undefined2 *)(puVar3 + 0x1f) = 0xffff;
      puVar3[0x1d] = iStack_74;
      bVar1 = *(byte *)(param_1 + 1);
      *(undefined1 *)(puVar3 + 0x24) = 2;
      piVar8 = (int *)puVar3[0x1c];
      iVar4 = FUN_0ca57fd4((uint)bVar1 * 0x34);
      *piVar8 = iVar4;
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2ccd15c4,0x2ccd0ed4,0x2ce022a4);
        FUN_0ca4ef40(6,0,0x2ccd1234,0x2ccd0ed4,0x2ce023d0);
        piVar8 = (int *)puVar3[0x1c];
        if (piVar8 != (int *)0x0) {
          if ((*(char *)(puVar3 + 0x24) == '\x02') && (*piVar8 != 0)) {
            FUN_0ca57f88();
            *piVar8 = 0;
          }
          FUN_0ca57f88(puVar3[0x1c]);
        }
        if (puVar3[0x1d] != 0) {
          FUN_0ca57f88();
        }
        FUN_0ca57f88(puVar3);
        return 2;
      }
      func_0x0c595e30(iVar4,*param_1,(uint)bVar1 * 0x34);
      if (*(char *)((int)param_1 + 5) == '\0') {
        uVar6 = (uint)*(byte *)(piVar8 + 1);
        uVar10 = (uint)bStack_69;
        uVar9 = 0;
        if (uVar6 != 0) {
          do {
            bVar11 = uVar10 == uVar9;
            uVar9 = uVar9 + 1;
            if (bVar11) break;
          } while (uVar6 != uVar9);
        }
      }
      else {
        FUN_0c8eb908(puVar3,auStack_5c,&uStack_68,&bStack_69,0);
        uVar10 = (uint)bStack_69;
      }
      uVar9 = (uint)uStack_68;
      *(longlong *)(puVar3 + 0x20) =
           lVar13 + CONCAT44((uStack_68._4_4_ +
                             ((((uStack_68._4_4_ << 5 | (uint)uStack_68 >> 0x1b) - uStack_68._4_4_)
                              - (uint)((uint)uStack_68 * 0x20 < (uint)uStack_68)) * 4 |
                             (uint)uStack_68 * 0x1f >> 0x1e) +
                             (uint)CARRY4((uint)uStack_68 * 0x7c,(uint)uStack_68)) * 8 |
                             (uint)uStack_68 * 0x7d >> 0x1d,(uint)uStack_68 * 1000);
      uVar14 = FUN_0c8ec5f8(puVar3);
      FUN_0ca4ef40(6,0,0x2ccd1588,0x2ccd0ed4,0x2ce022a4,uVar10,uVar14,2,uVar9);
      return uVar14;
    }
    FUN_0ca57f88(puVar3);
  }
LAB_0c8edb4e:
  FUN_0ca4ef40(3,0,0x2ccd15c4,0x2ccd0ed4,0x2ce022a4);
  return 2;
}


