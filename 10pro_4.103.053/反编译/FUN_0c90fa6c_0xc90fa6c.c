// FUN_0c90fa6c @ 0xc90fa6c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8dab80) */

int FUN_0c90fa6c(int *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  undefined4 *puVar15;
  int *piVar16;
  bool bVar17;
  undefined8 uVar18;
  int iStack_90;
  undefined *puStack_8c;
  undefined4 uStack_80;
  undefined4 uStack_70;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_28;
  int iStack_20;
  
  iVar14 = *param_1;
  FUN_0c280a18();
  iVar3 = norflash_calib_seq_pattern_valid_4();
  if (iVar3 != 2) {
    if (*(code **)(iVar14 + 0x68) != (code *)0x0) {
      (**(code **)(iVar14 + 0x68))(iVar14,1);
    }
    iVar4 = func_0x0c597748(iVar14);
    iVar3 = iRam2011a95c;
    if (iVar14 != iRam2011a9bc) {
      return iVar4;
    }
    iRam2011a9bc = 0;
    if (-1 < (int)(uRam2011a988 << 0x1d)) {
      return 0;
    }
    uVar12 = *(uint *)(iRam2011a95c + 0x14c);
    if (uVar12 != 0) {
      puVar15 = (undefined4 *)(iRam2011a95c + 0x148);
      puVar6 = puVar15;
      if (uVar12 != 1) {
        iVar14 = 0;
        uVar7 = 0;
        uVar5 = uVar12;
        do {
          uVar2 = uVar5 & 1;
          uVar5 = uVar5 >> 1;
          uVar7 = uVar2 | uVar7 << 1;
          iVar14 = iVar14 + 1;
        } while (uVar5 != 1);
        for (; iVar14 != 0; iVar14 = iVar14 + -1) {
          puVar6 = (undefined4 *)*puVar6;
          if ((int)(uVar7 << 0x1f) < 0) {
            puVar6 = puVar6 + 1;
          }
          uVar7 = uVar7 >> 1;
        }
      }
      *(uint *)(iRam2011a95c + 0x14c) = uVar12 - 1;
      piVar13 = (int *)*puVar6;
      *puVar6 = 0;
      iVar14 = iRam2011a990;
      if (piVar13 != (int *)0x2011a990) {
        *piVar13 = iRam2011a990;
        iVar4 = iRam2011a994;
        piVar13[1] = iRam2011a994;
        piVar13[2] = (int)piRam2011a998;
        if (iVar14 != 0) {
          *(int **)(iVar14 + 8) = piVar13;
          iVar4 = piVar13[1];
        }
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar13;
        }
        piVar16 = piRam2011a998;
        if (piRam2011a998 == (int *)0x0) {
          *(int **)(iVar3 + 0x148) = piVar13;
        }
        else {
          iVar3 = *piRam2011a998;
          if (iVar3 == 0x2011a990) {
            *piRam2011a998 = (int)piVar13;
          }
          if (iVar3 != 0x2011a990) {
            piVar16[1] = (int)piVar13;
          }
        }
        piVar16 = (int *)*piVar13;
        piVar8 = (int *)piVar13[1];
        if (piVar16 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
        uVar5 = piVar16[4];
        uVar12 = piVar13[4];
        uVar2 = piVar16[5];
        uVar7 = piVar13[5];
        uVar9 = (uVar2 - uVar7) - (uint)(uVar12 > uVar5);
        if (uVar7 < uVar2 || uVar2 - uVar7 < (uint)(uVar12 <= uVar5)) {
          if (uVar2 < uVar7 || uVar7 - uVar2 < (uint)(uVar5 <= uVar12)) {
            uVar10 = piVar13[9];
            uStack_28 = CONCAT44(uVar10,(undefined4)uStack_28);
            uVar11 = piVar16[9];
            uVar9 = (uVar11 - uVar10) - (uint)((uint)piVar13[8] > (uint)piVar16[8]);
            if (uVar11 <= uVar10 && (uint)((uint)piVar13[8] <= (uint)piVar16[8]) <= uVar11 - uVar10)
            goto LAB_0c280b9e;
          }
          piVar16 = piVar13;
          if (piVar8 == (int *)0x0) goto LAB_0c280b5a;
        }
        else {
LAB_0c280b9e:
          uVar12 = uVar5;
          uVar7 = uVar2;
          if (piVar8 == (int *)0x0) goto LAB_0c280b20;
        }
        do {
          uVar5 = piVar8[4];
          uVar9 = piVar8[5];
          if (uVar7 < uVar9 || uVar9 - uVar7 < (uint)(uVar12 <= uVar5)) {
            uVar2 = uVar7 - uVar9;
            bVar17 = uVar9 < uVar7;
            uVar9 = (uVar7 - uVar9) - (uint)(uVar5 > uVar12);
            if (bVar17 || uVar2 < (uVar5 <= uVar12)) {
              uVar12 = piVar8[9];
              uVar7 = piVar16[9];
              uVar9 = (uVar12 - uVar7) - (uint)((uint)piVar16[8] > (uint)piVar8[8]);
              if (uVar12 <= uVar7 && (uint)((uint)piVar16[8] <= (uint)piVar8[8]) <= uVar12 - uVar7)
              goto LAB_0c280b22;
            }
LAB_0c280b20:
            piVar8 = piVar16;
          }
LAB_0c280b22:
          if (piVar13 == piVar8) goto LAB_0c280b5a;
          FUN_0c280968(puVar15,piVar13,piVar8,uVar9);
          piVar16 = (int *)*piVar13;
          piVar8 = (int *)piVar13[1];
          if (piVar16 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
          if (piVar8 == (int *)0x0) goto LAB_0c280b5a;
          uVar12 = piVar13[4];
          piVar16 = piVar13;
          uVar7 = piVar13[5];
        } while( true );
      }
      if (*(int *)(iVar3 + 0x148) == 0x2011a990) {
        *(undefined4 *)(iVar3 + 0x148) = 0;
      }
LAB_0c280b76:
      if (-1 < (int)(uRam2011a988 << 0x1d)) {
        return 0;
      }
    }
    uVar12 = uRam2011a988 & 0xfffffffb;
    iVar3 = uRam2011a988 << 0x1c;
    uRam2011a988 = uVar12;
    if (iVar3 < 0) {
      *(int *)(iRam2011a95c + 4) = *(int *)(iRam2011a95c + 4) + -1;
    }
    return 0;
  }
  iStack_90 = iVar14;
  if ((*(char *)(iVar14 + 0x70) == '\x01') && ((*(byte *)(iVar14 + 0x71) & 0xfd) == 1)) {
    uRam2011a950 = 1;
    puStack_8c = &UNK_0c910121;
    func_0x0c595d30(&iStack_90);
  }
  else {
    if (*(short *)(iVar14 + 0x70) != 1) {
      iVar3 = func_0x0c597850(iVar14);
      func_0x0c595d30(&iStack_90);
      fStack_68 = (float)(longlong)iVar3;
      uStack_64 = 0xcf000000;
      uStack_5c = 200;
      uStack_80 = 0xc90fa31;
      uStack_60 = 0xc2c80000;
      puStack_8c = (undefined *)0xc90f55d;
      uStack_70 = 0x1c05e611;
      func_0x0c597680(&iStack_90);
      goto FUN_0c8daab8;
    }
    func_0x0c595d30(&iStack_90);
    puStack_8c = &UNK_0c910101;
  }
  fStack_68 = 0.0;
  uStack_5c = 0xaa;
  uStack_64 = 0xcf000000;
  uStack_60 = 0x432a0000;
  uStack_80 = 0xc90fa31;
  func_0x0c597680(&iStack_90);
FUN_0c8daab8:
  iVar3 = FUN_0c8fcb78();
  uVar18 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8);
  if ((iVar3 == 0) &&
     (uVar18 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8), cRam20117d59 == '\x02')) {
    if (cRam2ccda0b0 != '\0') {
      uStack_28 = 0x2ccda0b02ce005fc;
      FUN_0ca4ef40(6,0,0x2ccccf84,0x2cccc978);
    }
    uRam20117b73 = 1;
    FUN_0ca4ee20(0x20117cc4,0x2ccda0b0,0x21);
    uRam20117ce4 = 0;
    uRam20117ce8 = FUN_0c8facbc();
    uVar18 = FUN_0c8fad24();
    iRam20117be0 = uRam201179d8 + (uint)uVar18;
    iRam20117be4 = (int)((ulonglong)uVar18 >> 0x20) +
                   ((int)uRam201179d8 >> 0x1f) + (uint)CARRY4(uRam201179d8,(uint)uVar18);
    iVar3 = FUN_0c278a10(0x20117be8);
    cVar1 = cRam20117d59;
    uVar18 = uRam20117ce8;
    if (iVar3 == 0) {
      iRam201179e4 = iRam201179e4 + 1;
      uStack_28 = 0x2ccccc8c2ce00878;
      iStack_20 = iRam201179e4;
      FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978);
      if (iRam201179e4 == 1) {
        FUN_0c8d6d14(cVar1,2,uRam20117aa0);
      }
      FUN_0c2789f0(uRam20117810);
      uStack_28 = 0;
      iVar3 = FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam201179d8,(int)uRam201179d8 >> 0x1f);
      return iVar3;
    }
  }
  uRam20117ce8._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  uRam20117ce8._0_4_ = (undefined4)uVar18;
  return iVar3;
LAB_0c280b5a:
  iVar3 = piVar13[2];
  if (iVar3 == 0) goto LAB_0c280b76;
  uVar12 = piVar13[5];
  uVar7 = *(uint *)(iVar3 + 0x14);
  if (uVar7 < uVar12 || uVar12 - uVar7 < (uint)(*(uint *)(iVar3 + 0x10) <= (uint)piVar13[4])) {
    if (uVar7 <= uVar12 && (uint)((uint)piVar13[4] <= *(uint *)(iVar3 + 0x10)) <= uVar7 - uVar12)
    goto LAB_0c280b76;
    uVar12 = piVar13[9];
    uVar5 = *(uint *)(iVar3 + 0x24);
    bVar17 = *(uint *)(iVar3 + 0x20) <= (uint)piVar13[8];
    uVar7 = (uVar12 - uVar5) - (uint)!bVar17;
    if (uVar5 < uVar12 || uVar12 - uVar5 < (uint)bVar17) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar15,iVar3,piVar13,uVar7);
  goto LAB_0c280b5a;
}


