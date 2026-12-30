// FUN_0c533c28 @ 0xc533c28  (thumb)

void FUN_0c533c28(int param_1,undefined2 *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined2 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  char cVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  char *pcVar15;
  undefined2 *puVar16;
  uint uVar17;
  undefined2 *puVar18;
  undefined1 *puVar19;
  undefined4 *puVar20;
  undefined1 auStack_90 [12];
  undefined2 *puStack_84;
  undefined2 *puStack_80;
  char *pcStack_7c;
  uint uStack_78;
  int *piStack_74;
  uint uStack_70;
  char *pcStack_6c;
  uint uStack_68;
  undefined2 *puStack_64;
  int *piStack_60;
  undefined1 *puStack_5c;
  undefined2 *puStack_58;
  undefined2 *puStack_54;
  undefined4 uStack_50;
  undefined *puStack_4c;
  undefined *puStack_48;
  undefined *puStack_44;
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar20 = (undefined4 *)auStack_90;
  puVar19 = auStack_90;
  puVar8 = auStack_90;
  if ((param_1 == 0) || (param_2 == (undefined2 *)0x0)) {
    FUN_0c130d20(3,0x2cb9920c,0x2cb988f8,0x2cd2f160);
    return;
  }
  FUN_0c125c38(0x2cbcc540);
  uRam20119894 = 0x2cbcc540;
  iRam200d9a54 = param_3;
  iRam200d9a58 = param_1;
  if ((param_3 != 0) && (iVar2 = func_0x0c4c8fb0(param_3), iVar2 != 0)) {
    func_0x0c4c83f0(iRam200d9a54,&UNK_0c5f3bbd,0x24,0);
  }
  uRam200d9a5c = FUN_0c981450(0x20003,&UNK_0c5f430d,0);
  if (*(short *)(param_1 + 0x16) == 2) {
    uStack_68 = FUN_0c9dce80(iRam200d9a54);
  }
  else {
    uStack_68 = FUN_0c9dca8c();
  }
  iVar2 = (**(code **)(iRam200eb658 + 0x14))();
  if (iVar2 == 0) {
    FUN_0c130d20(4,0x2cb99230,0x2cb988f8,0x2cd2f0f0);
  }
  else {
    puVar3 = (undefined2 *)func_0x0c4c7a40(iVar2 << 1);
    if (puVar3 == (undefined2 *)0x0) {
      FUN_0c130d20(4,0x2cb99250,0x2cb988f8,0x2cd2f0f0);
      puVar20 = (undefined4 *)auStack_90;
    }
    else {
      iVar2 = (**(code **)(iRam200eb658 + 0x20))(puVar3,iVar2 << 1,4);
      if (iVar2 == 0) {
        FUN_0c130d20(4,0x2cb99230,0x2cb988f8,0x2cd2f0f0);
      }
      else {
        puStack_58 = puVar3 + iVar2;
        puVar16 = puVar3;
        puStack_84 = param_2;
        puStack_80 = puVar3;
        do {
          puVar18 = puVar16 + 1;
          iVar2 = (**(code **)(iRam200eb658 + 0x78))(*puVar16);
          if (iVar2 != 0) {
            piVar4 = (int *)func_0x0c4c7a40(iVar2 << 2);
            puVar3 = puStack_80;
            param_2 = puStack_84;
            if (piVar4 == (int *)0x0) {
              FUN_0c130d20(4,0x2cb99250,0x2cb988f8,0x2cd2f0f0);
              puVar19 = puVar8;
              goto LAB_0c533e1c;
            }
            uVar5 = (**(code **)(iRam200eb658 + 0x7c))(*puVar16,piVar4,iVar2);
            if ((uVar5 == 0) || (iVar2 = (**(code **)(iRam200eb658 + 4))(*puVar16), iVar2 == 0)) {
              func_0x0c4c7aa8(piVar4);
            }
            else {
              uVar12 = 1;
              pcVar15 = puVar8 + (8 - (uVar5 + 7 & 0xfffffff8));
              pcStack_6c = pcVar15;
              func_0x0c4c9520(pcVar15,0,uVar5);
              piStack_60 = piVar4;
              puStack_5c = puVar8;
              puStack_64 = puVar18;
              uVar17 = uStack_68;
              do {
                piVar14 = piVar4 + 1;
                pbVar11 = (byte *)*piVar4;
                uVar13 = uVar12;
                if ((((pbVar11 != (byte *)0x0) && (*pbVar11 == uVar17)) && (*pcVar15 == '\0')) &&
                   (iVar2 = (**(code **)(pbVar11 + 0x28))(0), iVar2 != 0)) {
                  *pcVar15 = '\x01';
                  puStack_54 = (undefined2 *)func_0x0c4c91a0(0x200d9a48);
                  func_0x0c4c9520(puStack_54,0,0x24);
                  switch(*(undefined1 *)*piVar4) {
                  case 1:
                    uVar9 = 0;
                    break;
                  default:
                    FUN_0c130d20(3,0x2cb99274,0x2cb988f8,0x2cd2f0d8);
                  case 2:
                    uVar9 = 2;
                    break;
                  case 4:
                    uVar9 = 3;
                    break;
                  case 8:
                    uVar9 = 4;
                    break;
                  case 9:
                    uVar9 = 5;
                  }
                  *(undefined1 *)((int)puStack_54 + 1) = uVar9;
                  uVar6 = (**(code **)(*piVar4 + 0x28))(0);
                  *(undefined4 *)(puStack_54 + 6) = uVar6;
                  uVar6 = (**(code **)(*piVar4 + 0x2c))(0);
                  pcVar1 = pcStack_6c;
                  *(undefined4 *)(puStack_54 + 8) = uVar6;
                  *(int *)(puStack_54 + 2) = *piVar4;
                  *(undefined4 *)(puStack_54 + 4) = 0;
                  if (uVar17 == 1) {
                    if (uVar5 <= (uVar12 & 0xffff)) break;
                    piStack_74 = piVar14;
                    uStack_70 = uVar17;
                    pcStack_7c = pcVar15;
                    uStack_78 = uVar12;
                    piVar4 = piVar14;
                    do {
                      pcVar15 = (char *)*piVar4;
                      if (((pcVar15 != (char *)0x0) && (*pcVar15 == '\x01')) &&
                         ((pcVar1[uVar12] == '\0' &&
                          (iVar2 = (**(code **)(pcVar15 + 0x28))(0), iVar2 != 0)))) {
                        uVar7 = *(undefined4 *)(puStack_54 + 6);
                        uVar6 = (**(code **)(*piVar4 + 0x28))(0);
                        iVar2 = func_0x0c4c9518(uVar7,uVar6);
                        uVar17 = uStack_70;
                        piVar14 = piStack_74;
                        uVar13 = uStack_78;
                        pcVar15 = pcStack_7c;
                        if (iVar2 == 0) {
                          pcStack_6c[uVar12] = '\x01';
                          cVar10 = *(char *)((int)puStack_54 + 1);
                          if (cVar10 == '\0') {
                            cVar10 = '\x01';
                          }
                          *(char *)((int)puStack_54 + 1) = cVar10;
                          uVar6 = (**(code **)(*piVar4 + 0x28))(0);
                          *(undefined4 *)(puStack_54 + 0xe) = uVar6;
                          uVar6 = (**(code **)(*piVar4 + 0x2c))(0);
                          *(undefined4 *)(puStack_54 + 0x10) = uVar6;
                          *(int *)(puStack_54 + 10) = *piVar4;
                          *(undefined4 *)(puStack_54 + 0xc) = 0;
                          break;
                        }
                      }
                      uVar12 = uVar12 + 1;
                      uVar13 = uStack_78;
                      piVar14 = piStack_74;
                      pcVar15 = pcStack_7c;
                      uVar17 = uStack_70;
                      piVar4 = piVar4 + 1;
                    } while ((uVar12 & 0xffff) < uVar5);
                  }
                }
                pcVar15 = pcVar15 + 1;
                uVar12 = uVar13 + 1;
                piVar4 = piVar14;
              } while (uVar5 != uVar13);
              puVar8 = puStack_5c;
              puVar18 = puStack_64;
              func_0x0c4c7aa8(piStack_60);
            }
          }
          puVar3 = puStack_80;
          param_2 = puStack_84;
          puVar16 = puVar18;
        } while (puVar18 != puStack_58);
        iVar2 = func_0x0c4c8370(0x200d9a48);
        puVar19 = puVar8;
        if (iVar2 == 0) {
          cVar10 = '\x01';
          func_0x0c4c7f68(&uStack_50,0x24);
          puStack_58 = param_2;
          puStack_54 = puVar3;
          piVar4 = (int *)0x2cd2f190;
          do {
            FUN_0c130d20(6,0x2cbcc574,0x2cbcc558,0x2cd2f0c0);
            puVar8 = (undefined1 *)func_0x0c4c9050(0x200d9a48);
            if (puVar8 != (undefined1 *)0x0) {
              iVar2 = *piVar4;
              do {
                if (*(int *)(*(int *)(puVar8 + 4) + 4) == iVar2) {
                  *puVar8 = 1;
                  func_0x0c4c8b38(0x200d9a48,&uStack_50,puVar8,0);
                  goto LAB_0c533ff0;
                }
                puVar8 = (undefined1 *)func_0x0c4c8810(0x200d9a48);
              } while (puVar8 != (undefined1 *)0x0);
            }
            iVar2 = func_0x0c4c8370(0x200d9a48);
            if (iVar2 != 0) break;
LAB_0c533ff0:
            cVar10 = cVar10 + '\x01';
            piVar4 = piVar4 + 1;
          } while (cVar10 != '\x10');
          puVar3 = puStack_54;
          param_2 = puStack_58;
          func_0x0c4c8cd8(0x200d9a48,0);
          uRam200d9a48 = uStack_50;
          uRam200d9a4c = puStack_4c;
          uRam200d9a50 = puStack_48;
        }
      }
LAB_0c533e1c:
      func_0x0c4c7aa8(puVar3);
      puVar20 = (undefined4 *)puVar19;
    }
  }
  uVar6 = FUN_0c99b504(param_2);
  FUN_0c99c714(uVar6,1);
  uVar7 = FUN_0c125c38(uRam20119894);
  *puVar20 = 0;
  uRam20119890 = widget_emoji_disable(uVar6,uVar7,1,0);
  puStack_3c = &UNK_0c5f3aa9;
  puStack_38 = &UNK_0c5f3aa9;
  puStack_34 = &UNK_0c5f3aa9;
  puStack_4c = &UNK_0c5f40d9;
  puStack_48 = &UNK_0c5f4d9d;
  puStack_44 = &UNK_0c5f4ca9;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_40 = 0;
  uStack_50 = 0x200d9a48;
  widget12_emoji_update(uVar6,&uStack_50);
  FUN_0c99bcc8(uVar6);
  uRam200d9a60 = FUN_0c981450(0x20004,&UNK_0c5f3a91,0,0);
  return;
}


