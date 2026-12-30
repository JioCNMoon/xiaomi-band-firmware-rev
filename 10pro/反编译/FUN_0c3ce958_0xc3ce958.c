// FUN_0c3ce958 @ 0xc3ce958  (thumb)

void FUN_0c3ce958(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  char cStack_c0;
  byte bStack_b1;
  undefined1 auStack_b0 [2];
  undefined2 uStack_ae;
  undefined2 uStack_aa;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  ushort uStack_88;
  byte bStack_80;
  float fStack_7c;
  undefined1 auStack_70 [8];
  undefined1 uStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined2 uStack_56;
  undefined2 uStack_54;
  char cStack_52;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  byte bStack_38;
  
  iVar7 = iRam2010b920;
  if (iRam2010b920 != 0) {
    iVar2 = FUN_0c3ce250(0x2cb7dd64,1);
    if (iVar2 < 0) {
      puVar8 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7de08,0x2cb7ce68,*puVar8);
    }
    else {
      iVar10 = 0;
      bStack_b1 = 0;
      func_0x0c4c8980(auStack_b0,0,0x40);
      iVar3 = FUN_0c11129c(iVar2,&bStack_b1,1);
      if (iVar3 == 1) {
        if (bStack_b1 != 0) {
          do {
            while( true ) {
              iVar6 = FUN_0c11129c(iVar2,auStack_b0,0x40);
              uVar12 = uStack_8c;
              iVar1 = iStack_90;
              uVar11 = uStack_94;
              iVar3 = iStack_98;
              if (iVar6 != 0x40) {
                puVar8 = (undefined4 *)FUN_0c1245bc();
                FUN_0c130d20(3,0x2cb7de28,0x2cb7ce68,iVar10,*puVar8);
                iVar7 = FUN_0c0f9e48(iVar2);
                if (-1 < iVar7) {
                  return;
                }
                goto LAB_0c3ceb24;
              }
              iVar6 = iStack_90 - ((uint)uStack_88 + iStack_98);
              if (cRam2010a15b == '\0') {
                cStack_c0 = '\0';
                fStack_7c = 0.0;
              }
              else {
                cStack_c0 = (0.0 < fStack_7c * 100.0) * (char)(int)(fStack_7c * 100.0);
              }
              func_0x0c4c8980(auStack_70,0,0x40);
              auStack_70[0] = 1;
              iStack_60 = iVar3;
              iStack_5c = iVar1;
              uStack_68 = *(undefined1 *)(iVar7 + 0xa4);
              uStack_56 = uStack_ae;
              uStack_54 = uStack_aa;
              uVar4 = (uint)bStack_80;
              bStack_38 = bStack_80;
              uStack_50 = uStack_a8;
              uStack_4c = uStack_a4;
              uStack_48 = uStack_a0;
              uStack_44 = uStack_9c;
              uVar15 = uVar4;
              iStack_64 = iVar6;
              cStack_52 = cStack_c0;
              FUN_0c130d20(6,0x2cb7de3c,0x2cb7ce68,iVar10,uStack_68,iVar6,iVar3,uVar11,iVar1,uVar12,
                           uVar4,uVar4);
              uVar11 = uStack_a8;
              uVar12 = uStack_a4;
              uVar13 = uStack_a0;
              uVar14 = uStack_9c;
              FUN_0c130d20(6,0x2cb7de64,0x2cb7ce68,uStack_ae,uStack_aa,cStack_52,uStack_a8,uStack_a4
                           ,uStack_a0,uStack_9c);
              uVar9 = (uint)uRam2cd46440;
              uVar5 = FUN_0c2297a0(*(undefined4 *)(iVar7 + 0x2c),auStack_70,uVar9);
              if (uVar5 != uVar9) break;
              func_0x0c4c8980(auStack_b0,0,0x40);
              iVar10 = iVar10 + 1;
              if ((int)(uint)bStack_b1 <= iVar10) goto LAB_0c3ceb6a;
            }
            puVar8 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(3,0x2cb7de9c,0x2cb7ce68,0xffffffff,*puVar8,*(undefined4 *)(iVar7 + 0x2c),
                         uVar11,uVar12,uVar13,uVar14,uVar4,uVar15);
            func_0x0c4c8980(auStack_b0,0,0x40);
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)(uint)bStack_b1);
        }
LAB_0c3ceb6a:
        iVar2 = FUN_0c0f9e48(iVar2);
        if (iVar2 < 0) {
          puVar8 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb742cc,0x2cb7ce68,*puVar8);
        }
        *(undefined1 *)(iVar7 + 0xa4) = 0;
        return;
      }
      puVar8 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7de18,0x2cb7ce68,*puVar8);
      iVar7 = FUN_0c0f9e48(iVar2);
      if (iVar7 < 0) {
LAB_0c3ceb24:
        puVar8 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb742cc,0x2cb7ce68,*puVar8);
      }
    }
  }
  return;
}


