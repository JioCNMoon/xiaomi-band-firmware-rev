// FUN_0c82fc5c @ 0xc82fc5c  (thumb)

void FUN_0c82fc5c(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  bool bVar2;
  int iVar3;
  undefined2 *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  char cVar11;
  byte *pbVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined2 *puVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  int iStack_7c;
  undefined2 *puStack_78;
  int *piStack_74;
  undefined2 *puStack_70;
  int *piStack_6c;
  undefined1 *puStack_68;
  int iStack_64;
  char *pcStack_60;
  undefined1 *puStack_5c;
  uint uStack_58;
  undefined2 *puStack_54;
  undefined4 uStack_50;
  undefined *puStack_4c;
  undefined *puStack_48;
  undefined *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar20 = &uStack_88;
  puVar19 = &uStack_88;
  if ((param_1 == 0) || (param_2 == 0)) {
    uStack_88 = 0x2cded504;
    FUN_0ca4ef40(3,0,0x2ccb29b8,0x2ccb1358);
    return;
  }
  uStack_88 = 0x2cded504;
  FUN_0ca4ef40(6,0,0x2ccb29dc,0x2ccb1358);
  iRam201158f0 = FUN_0c827008();
  uRam200ea004 = 0;
  uRam201158f8 = 0x2ccb29a0;
  iRam200e9ff4 = param_3;
  iRam200e9ff8 = param_1;
  if ((param_3 == 0) || (iVar3 = func_0x0c597068(param_3), iVar3 == 0)) {
    iVar3 = *(int *)(param_3 + 0x18);
    iVar7 = iRam200e9ff4;
  }
  else {
    func_0x0c595e50(iRam200e9ff4,0xc82f825,0x8027,0);
    iVar3 = *(int *)(param_3 + 0x18);
    iVar7 = iRam200e9ff4;
  }
  iRam200e9ff4 = iVar7;
  if (iVar3 == 0) {
    uStack_88 = 0x2cded504;
    uStack_84 = 0x2ccefb70;
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358);
    return;
  }
  iRam200ea000 = *(int *)(iVar3 + 0xc);
  *(undefined4 *)(param_3 + 0x18) = 0;
  uStack_58 = FUN_0c8acc68(iVar7);
  iVar3 = (**(code **)(iRam200eb21c + 0x14))();
  if (iVar3 == 0) {
    uStack_88 = 0x2cded4d0;
    FUN_0ca4ef40(4,0,0x2ccb2a04,0x2ccb1358);
  }
  else {
    puVar4 = (undefined2 *)func_0x0c596660(iVar3 << 1);
    if (puVar4 == (undefined2 *)0x0) {
      uStack_88 = 0x2cded4d0;
      FUN_0ca4ef40(4,0,0x2ccb2a24,0x2ccb1358);
      puVar20 = &uStack_88;
    }
    else {
      iVar3 = (**(code **)(iRam200eb21c + 0x20))(puVar4,iVar3 << 1,4);
      if (iVar3 == 0) {
        uStack_88 = 0x2cded4d0;
        FUN_0ca4ef40(4,0,0x2ccb2a04,0x2ccb1358);
        puVar19 = &uStack_88;
      }
      else {
        piStack_74 = (int *)0x1;
        puVar15 = puVar4 + iVar3;
        iStack_7c = param_2;
        puStack_78 = puVar4;
        puStack_54 = puVar4;
        do {
          uVar1 = *puStack_54;
          puStack_54 = puStack_54 + 1;
          iVar3 = (**(code **)(iRam200eb21c + 0x80))(uVar1);
          if (iVar3 != 0) {
            piVar5 = (int *)func_0x0c596660(iVar3 << 2);
            puVar4 = puStack_78;
            param_2 = iStack_7c;
            if (piVar5 == (int *)0x0) {
              *puVar19 = 0x2cded4d0;
              FUN_0ca4ef40(4,0,0x2ccb2a24,0x2ccb1358);
              break;
            }
            uVar6 = (**(code **)(iRam200eb21c + 0x84))(puStack_54[-1],piVar5,iVar3);
            if ((uVar6 == 0) ||
               (iStack_64 = (**(code **)(iRam200eb21c + 4))(puStack_54[-1]), iStack_64 == 0)) {
              func_0x0c596b38(piVar5);
            }
            else {
              iVar3 = -(uVar6 + 7 & 0xfffffff8);
              puStack_5c = (undefined1 *)((int)puVar19 + iVar3 + 8);
              func_0x0c595e00(puStack_5c,0,uVar6);
              uVar17 = 0;
              bVar2 = true;
              puStack_70 = puVar15;
              piStack_6c = piVar5;
              puStack_68 = (undefined1 *)puVar19;
              do {
                piVar13 = piVar5 + 1;
                pbVar12 = (byte *)*piVar5;
                if ((((pbVar12 == (byte *)0x0) || (*pbVar12 != uStack_58)) ||
                    (puStack_5c[uVar17] != '\0')) ||
                   (iVar7 = (**(code **)(pbVar12 + 0x38))(), iVar7 == 0)) {
LAB_0c82fde4:
                  uVar17 = uVar17 + 1;
                }
                else {
                  iVar16 = *piVar5;
                  iVar7 = FUN_0c8d2b40();
                  if (iVar7 != 0) {
                    iVar7 = iVar7 + 8;
                    iVar8 = func_0x0c597140(iVar7,0x2ccb2a48);
                    if ((((iVar8 != 0) && (iVar8 = func_0x0c597140(iVar7,0x2ccb2a58), iVar8 != 0))
                        || (2 < *(int *)(iVar16 + 4) - 0x2895U)) &&
                       (((iVar8 = func_0x0c597140(iVar7,0x2ccb2a48), iVar8 == 0 ||
                         (iVar7 = func_0x0c597140(iVar7,0x2ccb2a58), iVar7 == 0)) ||
                        (*(int *)(iVar16 + 4) - 0x2895U < 3)))) goto LAB_0c82fde4;
                  }
                  puStack_5c[uVar17] = 1;
                  pcStack_60 = (char *)func_0x0c5971d0(0x200e9fe8);
                  func_0x0c595e00(pcStack_60,0,0x2c);
                  switch(*(undefined1 *)*piVar5) {
                  case 1:
                    cVar11 = '\0';
                    break;
                  default:
                    *(undefined4 *)((int)puVar19 + iVar3) = 0x2cded4b8;
                    FUN_0ca4ef40(3,0,0x2ccb2a68,0x2ccb1358);
                  case 2:
                    cVar11 = '\x02';
                    break;
                  case 4:
                    cVar11 = '\x03';
                    break;
                  case 8:
                    cVar11 = '\x04';
                    break;
                  case 9:
                    cVar11 = '\x05';
                  }
                  pcVar10 = pcStack_60;
                  pcStack_60[8] = cVar11;
                  uVar9 = (**(code **)(*piVar5 + 0x38))(0);
                  *(undefined4 *)(pcVar10 + 0x14) = uVar9;
                  uVar9 = (**(code **)(*piVar5 + 0x3c))(0);
                  *(undefined4 *)(pcVar10 + 0x18) = uVar9;
                  *(int *)(pcVar10 + 0xc) = *piVar5;
                  pcVar10[0x10] = '\0';
                  pcVar10[0x11] = '\0';
                  pcVar10[0x12] = '\0';
                  pcVar10[0x13] = '\0';
                  uVar9 = (**(code **)(iStack_64 + 0x24))(iStack_64);
                  *(undefined4 *)(pcVar10 + 4) = uVar9;
                  if (bVar2) {
                    cVar11 = '\x02' - (char)piStack_74;
                  }
                  else {
                    cVar11 = '\0';
                  }
                  uVar18 = uVar17 + 1;
                  *pcStack_60 = cVar11;
                  uVar17 = uVar18;
                  if (uStack_58 == 1) {
                    piVar5 = piVar13;
                    piStack_74 = piVar13;
                    if (uVar6 <= (uVar18 & 0xffff)) {
                      piStack_74 = (int *)0x0;
                      break;
                    }
                    do {
                      uStack_80 = uVar17;
                      pcVar10 = (char *)*piVar5;
                      if ((((pcVar10 != (char *)0x0) && (*pcVar10 == '\x01')) &&
                          (puStack_5c[uVar18] == '\0')) &&
                         (iVar7 = (**(code **)(pcVar10 + 0x38))(0), iVar7 != 0)) {
                        uVar14 = *(undefined4 *)(pcStack_60 + 0x14);
                        uVar9 = (**(code **)(*piVar5 + 0x38))(0);
                        iVar7 = func_0x0c597140(uVar14,uVar9);
                        pcVar10 = pcStack_60;
                        piVar13 = piStack_74;
                        uVar17 = uStack_80;
                        if (iVar7 == 0) {
                          puStack_5c[uVar18] = 1;
                          cVar11 = pcStack_60[8];
                          if (cVar11 == '\0') {
                            cVar11 = '\x01';
                          }
                          pcStack_60[8] = cVar11;
                          uVar9 = (**(code **)(*piVar5 + 0x38))(0);
                          *(undefined4 *)(pcVar10 + 0x24) = uVar9;
                          uVar9 = (**(code **)(*piVar5 + 0x3c))(0);
                          *(undefined4 *)(pcVar10 + 0x28) = uVar9;
                          *(int *)(pcVar10 + 0x1c) = *piVar5;
                          pcVar10[0x20] = '\0';
                          pcVar10[0x21] = '\0';
                          pcVar10[0x22] = '\0';
                          pcVar10[0x23] = '\0';
                          break;
                        }
                      }
                      uVar18 = uVar18 + 1;
                      piVar13 = piStack_74;
                      piVar5 = piVar5 + 1;
                      uVar17 = uStack_80;
                    } while ((uVar18 & 0xffff) < uVar6);
                  }
                  bVar2 = false;
                  piStack_74 = (int *)0x0;
                }
                piVar5 = piVar13;
              } while (uVar6 != uVar17);
              puVar19 = (undefined4 *)puStack_68;
              puVar15 = puStack_70;
              func_0x0c596b38(piStack_6c);
            }
          }
          param_2 = iStack_7c;
          puVar4 = puStack_78;
        } while (puStack_54 != puVar15);
      }
      func_0x0c596b38(puVar4);
      puVar20 = puVar19;
    }
  }
  iVar3 = FUN_0c889960(param_2);
  uVar9 = FUN_0ca41974(uRam201158f8);
  *puVar20 = 0;
  iVar7 = FUN_0c889fb8(iVar3,uVar9,1);
  if (iVar7 != 0) {
    FUN_0c8357d8(*(undefined4 *)(iVar7 + 0x38));
  }
  puStack_4c = &UNK_0c8303fd;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_3c = 0xc82f815;
  uStack_38 = 0xc82f815;
  uStack_34 = 0xc82f815;
  uStack_50 = 0x200e9fe8;
  puStack_48 = &UNK_0c830c19;
  puStack_44 = &UNK_0c830b21;
  uStack_40 = 0;
  iRam201158f4 = iVar7;
  FUN_0c88997c(iVar3,&uStack_50);
  FUN_0c8899d8(iVar3);
  iVar7 = func_0x0c597308(0x200e9fe8);
  if (iVar7 != 0) {
    iVar16 = 0;
    do {
      if (((*(int *)(iVar7 + 0xc) != 0) && (*(int *)(*(int *)(iVar7 + 0xc) + 4) == iRam200ea000)) ||
         ((*(int *)(iVar7 + 0x1c) != 0 && (*(int *)(*(int *)(iVar7 + 0x1c) + 4) == iRam200ea000))))
      {
        if ((iVar16 != 0) && (iVar3 != 0)) {
          uVar9 = func_0x0c595b18(0x200e9fe8);
          FUN_0c889c18(iVar3,iVar16,uVar9);
          FUN_0c88a7c0(iVar3);
          uVar9 = FUN_0c88a134(iVar3);
          FUN_0c89e830(iVar3,uVar9);
        }
        break;
      }
      iVar7 = func_0x0c597628(0x200e9fe8);
      iVar16 = iVar16 + 1;
    } while (iVar7 != 0);
  }
  uRam201158ec = 0;
  if (iRam201158f0 != 0) {
    (**(code **)(iRam201158f0 + 0x1c4))(iRam201158f0,0xc82f869,param_2);
  }
  uRam201158ec = 1;
  return;
}


