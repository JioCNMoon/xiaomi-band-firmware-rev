// FUN_0c37da78 @ 0xc37da78  (thumb)

undefined4 FUN_0c37da78(undefined4 param_1,short *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  bool bVar19;
  int iStack_70;
  uint uStack_6c;
  undefined2 uStack_68;
  undefined1 uStack_66;
  undefined1 uStack_65;
  int iStack_64;
  undefined2 uStack_60;
  undefined2 uStack_5e;
  undefined2 uStack_5c;
  undefined2 uStack_5a;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined2 uStack_52;
  undefined4 auStack_50 [11];
  
  uVar11 = (uint)*(byte *)((int)param_2 + 1);
  FUN_0c130d20(6,0x2cb742dc,0x2cb73c60,(char)*param_2,uVar11);
  if (*param_2 == 0x2908) {
    uVar14 = (uint)(ushort)param_2[8];
    iVar15 = *(int *)(param_2 + 10);
    if (uVar14 == 0) {
      FUN_0c130d20(3,0x2cb74200,0x2cb73c60,0,uVar11);
    }
    else {
      iStack_70 = 0;
      uStack_6c = 0;
      iVar5 = FUN_0c5fadc8(&iStack_70,&uStack_6c);
      if (iVar5 == 0) {
        uVar11 = uStack_6c / 0x4a8;
        FUN_0c130d20(6,0x2cb74318,0x2cb73c60,uVar11,uVar14);
        func_0x0c4c8980(auStack_50,0,0x28);
        puVar7 = (undefined4 *)(iVar15 + uVar14 * 0x28);
        do {
          uVar2 = uVar14;
          uVar14 = uVar2 - 1;
          uVar8 = uRam2cd453e4;
          if ((puVar7 != (undefined4 *)0x28) && (*(char *)((int)puVar7 + -0xe) != '\0')) {
            puVar4 = auStack_50;
            puVar18 = puVar7 + -10;
            do {
              puVar17 = puVar18;
              puVar16 = puVar4;
              uVar8 = puVar17[1];
              uVar10 = puVar17[2];
              uVar12 = puVar17[3];
              puVar18 = puVar17 + 4;
              *puVar16 = *puVar17;
              puVar16[1] = uVar8;
              puVar16[2] = uVar10;
              puVar16[3] = uVar12;
              puVar4 = puVar16 + 4;
            } while (puVar18 != puVar7 + -2);
            uVar8 = puVar17[5];
            puVar16[4] = *puVar18;
            puVar16[5] = uVar8;
            uVar1 = *(undefined1 *)((int)puVar7 + -2);
            iVar5 = puVar7[-6];
            iVar9 = puVar7[-5];
            FUN_0c130d20(7,0x2cb74338,0x2cb73c60,uVar14,puVar7[-7],iVar5,iVar9,
                         *(undefined1 *)(puVar7 + -4),*(undefined1 *)((int)puVar7 + -0xf),puVar7[-3]
                         ,puVar7[-2],*(undefined1 *)(puVar7 + -1),*(undefined1 *)((int)puVar7 + -3),
                         uVar1);
            iVar15 = uVar11 - 1;
            uVar8 = uRam2cd453e4;
            if (uVar11 - 1 != -1) {
              do {
                iVar3 = iStack_70;
                iVar13 = iStack_70 + iVar15 * 0x4a8;
                iVar6 = FUN_0c5fb620(iVar13);
                if (((iVar6 != 0) && (iVar5 == *(int *)(iVar13 + 8))) &&
                   (iVar9 == *(int *)(iVar13 + 0xc))) {
                  *(undefined1 *)(iVar13 + 0x12) = uVar1;
                  FUN_0c130d20(7,0x2cb743ac,0x2cb73c60,iVar15,
                               *(undefined4 *)(iVar3 + iVar15 * 0x4a8),*(undefined4 *)(iVar13 + 4),
                               iVar5,iVar9,*(undefined1 *)(iVar13 + 0x10),
                               *(undefined1 *)(iVar13 + 0x11),*(undefined2 *)(iVar13 + 0x16),
                               *(undefined4 *)(iVar13 + 0x18),*(undefined1 *)(iVar13 + 0x15),uVar1);
                  uVar8 = uRam2cd453e4;
                  break;
                }
                bVar19 = iVar15 != 0;
                iVar15 = iVar15 + -1;
                uVar8 = uRam2cd453e4;
              } while (bVar19);
            }
          }
          puVar7 = puVar7 + -10;
          uRam2cd453e4 = uVar8;
        } while (uVar14 != 0);
        iVar15 = FUN_0c110a98(uVar8,6,0x1b6);
        if (iVar15 < 0) {
          aod_alarm_cb(iStack_70);
          puVar7 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb74424,0x2cb73c60,uVar8,*puVar7);
        }
        else {
          uStack_66 = 0;
          uStack_65 = 0;
          uStack_68 = 0x4955;
          uStack_60 = 0;
          uStack_52 = 0;
          uStack_5e = 0;
          uStack_5c = 0;
          uStack_5a = 0;
          uStack_58._0_2_ = 0;
          uStack_58._2_2_ = 0;
          uStack_54 = 0;
          iStack_64 = uVar2 - 2;
          FUN_0c36f560();
          uVar8 = FUN_0c36f580();
          uStack_5c = 0;
          uStack_5a = 0x4a8;
          uStack_60 = (undefined2)uVar8;
          uStack_5e = (undefined2)((uint)uVar8 >> 0x10);
          uStack_65 = 0x15;
          uStack_58 = uVar11;
          uStack_66 = FUN_0c5fa91c();
          iVar5 = FUN_0c112640(iVar15,&uStack_68,0x18);
          if (iVar5 == 0x18) {
            uVar11 = FUN_0c112640(iVar15,iStack_70,uStack_6c);
            if (uVar11 == uStack_6c) {
              FUN_0c0f9e48(iVar15);
              aod_alarm_cb(iStack_70);
              dynamic_cast(param_1);
              FUN_0c130d20(6,0x2cb74484,0x2cb73c60);
              return 0;
            }
            FUN_0c0f9e48(iVar15);
            aod_alarm_cb(iStack_70);
            puVar7 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(3,0x2cb74464,0x2cb73c60,*puVar7);
          }
          else {
            FUN_0c0f9e48(iVar15);
            aod_alarm_cb(iStack_70);
            puVar7 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(3,0x2cb74440,0x2cb73c60,*puVar7);
          }
        }
      }
      else {
        FUN_0c130d20(3,0x2cb742f8,0x2cb73c60,iVar5,uVar11);
      }
    }
  }
  return 0xffffffff;
}


