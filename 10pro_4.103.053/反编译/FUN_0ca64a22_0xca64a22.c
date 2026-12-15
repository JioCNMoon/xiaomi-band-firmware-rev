// FUN_0ca64a22 @ 0xca64a22  (thumb)

undefined4 FUN_0ca64a22(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  char cVar14;
  uint uVar15;
  undefined8 uVar16;
  longlong lVar17;
  undefined8 uVar18;
  char cStack_109;
  int iStack_108;
  int iStack_104;
  undefined1 auStack_100 [12];
  code *pcStack_f4;
  code *pcStack_f0;
  undefined1 auStack_d8 [74];
  undefined1 auStack_8e [78];
  undefined8 uStack_40;
  int iStack_30;
  
  FUN_0ca1dfa4(0xca63e4d,0);
  uVar16 = (**(code **)(param_1 + 0x10))(param_1,*(code **)(param_1 + 0x10),0,0,2);
  iVar11 = (int)((ulonglong)uVar16 >> 0x20);
  uVar4 = (uint)uVar16;
  (**(code **)(param_1 + 0x10))(param_1,*(code **)(param_1 + 0x10),0,0,0);
  if (param_3 == 0) {
    param_3 = 1;
  }
  lVar17 = FUN_0ca9dcb8(uVar4,iVar11,param_3,0);
  uVar18 = CONCAT44(uRam20134c70._4_4_,(undefined4)uRam20134c70);
  iVar12 = (int)((ulonglong)lVar17 >> 0x20);
  uVar5 = (uint)lVar17;
  if (iVar12 < (int)(uint)(uVar5 == 0)) {
    uVar8 = 0xffffffea;
  }
  else {
    FUN_0ca4a2e4(auStack_100,param_1);
    uVar18 = CONCAT44(uRam20134c70._4_4_,(undefined4)uRam20134c70);
    if ((int)(uint)(uVar4 == 0) <= iVar11) {
      lVar1 = 0;
      do {
        while( true ) {
          iVar10 = (int)((ulonglong)lVar1 >> 0x20);
          uVar15 = (uint)lVar1;
          uRam20134c70 = uVar18;
          (*pcStack_f0)(auStack_100,pcStack_f0,uVar15,iVar10,0);
          uVar18 = (*pcStack_f4)(auStack_100,&iStack_108,8);
          if ((7 < (int)uVar18) && (iStack_108 == 0x434f5245)) break;
LAB_0ca64a98:
          iVar10 = iVar10 + (uint)CARRY4(uVar5,uVar15);
          uVar18 = uRam20134c70;
LAB_0ca64aa0:
          iVar10 = iVar12 + iVar10;
          uVar15 = uVar5 + uVar15;
          lVar1 = CONCAT44(iVar10,uVar15);
          if ((int)((iVar10 - iVar11) - (uint)(uVar15 < uVar4)) < 0 ==
              (SBORROW4(iVar10,iVar11) != SBORROW4(iVar10 - iVar11,(uint)(uVar15 < uVar4))))
          goto LAB_0ca64c26;
        }
        pcVar13 = &cStack_109;
        iVar6 = FUN_0ca648b4(auStack_100,(int)((ulonglong)uVar18 >> 0x20),(int)(lVar1 + 8),
                             (int)((ulonglong)(lVar1 + 8) >> 0x20),auStack_d8,pcVar13);
        iVar3 = iStack_30;
        iVar2 = iStack_104;
        cVar14 = cStack_109;
        if (iVar6 < 0) goto LAB_0ca64a98;
        puVar7 = (undefined4 *)FUN_0ca58054(0x160);
        if (puVar7 == (undefined4 *)0x0) {
          uVar8 = 0xfffffff4;
          uVar18 = uRam20134c70;
          goto LAB_0ca64c28;
        }
        func_0x0cbbb388(puVar7 + 8,auStack_d8,0xb0);
        *(longlong *)(puVar7 + 0x34) = lVar1;
        puVar7[0x36] = 1;
        FUN_0ca4ecfc(puVar7 + 0x47,param_4,0x40);
        uVar8 = 0x2ccce4c4;
        if (cVar14 != '\0') {
          uVar8 = 0x2ccfee18;
        }
        pcVar9 = (char *)(puVar7 + 0x37);
        FUN_0ca46938(pcVar9,0x40,0x2ccfee1c,iVar2,auStack_8e,pcVar13,uStack_40,uVar8);
        cVar14 = *(char *)(puVar7 + 0x37);
        pcVar13 = pcVar9;
        while (cVar14 != '\0') {
          while ((cVar14 != ' ' && (cVar14 != ':'))) {
            pcVar13 = pcVar13 + 1;
            cVar14 = *pcVar13;
            if (cVar14 == '\0') goto LAB_0ca64b9a;
          }
          *pcVar13 = '-';
          pcVar13 = pcVar13 + 1;
          cVar14 = *pcVar13;
        }
LAB_0ca64b9a:
        *puVar7 = pcVar9;
        puVar7[4] = iVar3;
        puVar7[5] = 0;
        *(undefined1 *)(puVar7 + 2) = 1;
        puVar7[3] = 0x180;
        puVar7[1] = 0x2ce283c0;
        FUN_0ca1deb8(puVar7);
        iVar10 = iStack_30 + 8U + uVar5;
        uVar18 = FUN_0ca9dcb8(iVar10 + -1,
                              (iVar12 + (uint)CARRY4(iStack_30 + 8U,uVar5)) - (uint)(iVar10 == 0),
                              uVar5,iVar12);
        lVar1 = lVar17 * CONCAT44((int)((ulonglong)uVar18 >> 0x20) - (uint)((int)uVar18 == 0),
                                  (int)uVar18 + -1) + lVar1;
        uVar15 = (uint)lVar1;
        if (iStack_104 + 1U <= uRam20134c68) {
          iVar10 = (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4(uVar5,uVar15);
          uVar18 = uRam20134c70;
          goto LAB_0ca64aa0;
        }
        lVar1 = lVar1 + lVar17;
        uVar15 = (uint)lVar1;
        iVar10 = (int)((ulonglong)lVar1 >> 0x20);
        uRam20134c68 = iStack_104 + 1U;
        uVar18 = uVar16;
        FUN_0ca9dcb8(uVar15,iVar10);
      } while ((int)((iVar10 - iVar11) - (uint)(uVar15 < uVar4)) < 0 !=
               (SBORROW4(iVar10,iVar11) != SBORROW4(iVar10 - iVar11,(uint)(uVar15 < uVar4))));
    }
LAB_0ca64c26:
    uVar8 = 0;
  }
LAB_0ca64c28:
  uRam20134c70._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  uRam20134c70._0_4_ = (undefined4)uVar18;
  return uVar8;
}


