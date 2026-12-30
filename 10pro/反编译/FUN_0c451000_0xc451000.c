// FUN_0c451000 @ 0xc451000  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c451000(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 uVar9;
  char cVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  undefined2 *puVar15;
  undefined2 *puVar16;
  char *pcVar17;
  undefined1 *puVar18;
  undefined4 *puVar19;
  undefined1 auStack_98 [12];
  int iStack_8c;
  int iStack_88;
  int *piStack_84;
  uint uStack_80;
  char *pcStack_7c;
  uint uStack_78;
  undefined2 *puStack_74;
  uint uStack_70;
  undefined2 *puStack_6c;
  int *piStack_68;
  char *pcStack_64;
  undefined2 *puStack_60;
  int iStack_5c;
  undefined1 *puStack_58;
  uint uStack_54;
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
  
  puVar19 = (undefined4 *)auStack_98;
  puVar18 = auStack_98;
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2cb9920c,0x2cb98d18,0x2cd1fb1c);
    return;
  }
  FUN_0c125c38(0x2cb99120);
  uRam201101e0 = 0x2cb99120;
  uRam200d0a40 = param_3;
  iRam200d0a44 = param_1;
  uRam200d0a48 = FUN_0c981450(0x100002,&UNK_0c5103d5,0);
  if (*(short *)(param_1 + 0x16) == 2) {
    uStack_70 = FUN_0c9dce80(uRam200d0a40);
  }
  else {
    uStack_70 = FUN_0c9dca8c(uRam200d0a40);
  }
  iVar2 = (**(code **)(iRam200eb658 + 0x14))();
  if (iVar2 == 0) {
    FUN_0c130d20(4,0x2cb99230,0x2cb98d18,0x2cd1fab4);
  }
  else {
    puStack_74 = (undefined2 *)func_0x0c4c7a40(iVar2 << 1);
    if (puStack_74 == (undefined2 *)0x0) {
      FUN_0c130d20(4,0x2cb99250,0x2cb98d18,0x2cd1fab4);
      puVar19 = (undefined4 *)auStack_98;
    }
    else {
      iVar2 = (**(code **)(iRam200eb658 + 0x20))(puStack_74,iVar2 << 1,4);
      if (iVar2 == 0) {
        FUN_0c130d20(4,0x2cb99230,0x2cb98d18,0x2cd1fab4);
      }
      else {
        puStack_60 = puStack_74 + iVar2;
        puVar15 = puStack_74;
        puVar18 = auStack_98;
        iStack_8c = param_2;
        iStack_88 = param_1;
        do {
          puVar16 = puVar15 + 1;
          puStack_58 = puVar18;
          iVar2 = (**(code **)(iRam200eb658 + 0x78))(*puVar15);
          if (iVar2 != 0) {
            piVar3 = (int *)func_0x0c4c7a40(iVar2 << 2);
            param_1 = iStack_88;
            param_2 = iStack_8c;
            if (piVar3 == (int *)0x0) {
              FUN_0c130d20(4,0x2cb99250,0x2cb98d18,0x2cd1fab4);
              goto LAB_0c4511f4;
            }
            uVar4 = (**(code **)(iRam200eb658 + 0x7c))(*puVar15,piVar3,iVar2);
            if ((uVar4 == 0) || (iVar2 = (**(code **)(iRam200eb658 + 4))(*puVar15), iVar2 == 0)) {
              func_0x0c4c7aa8(piVar3);
            }
            else {
              uVar12 = 1;
              pcVar17 = puVar18 + (8 - (uVar4 + 7 & 0xfffffff8));
              pcStack_64 = pcVar17;
              func_0x0c4c9520(pcVar17,0,uVar4);
              uStack_54 = uVar4;
              piStack_68 = piVar3;
              puStack_6c = puVar16;
              uVar4 = uStack_70;
              do {
                piVar14 = piVar3 + 1;
                pbVar11 = (byte *)*piVar3;
                uVar13 = uVar12;
                if ((((pbVar11 != (byte *)0x0) && (*pbVar11 == uVar4)) && (*pcVar17 == '\0')) &&
                   (iVar2 = (**(code **)(pbVar11 + 0x28))(0), iVar2 != 0)) {
                  *pcVar17 = '\x01';
                  iStack_5c = func_0x0c4c91a0(0x200d0a34);
                  func_0x0c4c9520(iStack_5c,0,0x24);
                  switch(*(undefined1 *)*piVar3) {
                  case 1:
                    uVar9 = 0;
                    break;
                  default:
                    FUN_0c130d20(3,0x2cb99274,0x2cb98d18,0x2cd1fa9c);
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
                  iVar2 = iStack_5c;
                  *(undefined1 *)(iStack_5c + 1) = uVar9;
                  uVar5 = (**(code **)(*piVar3 + 0x28))(0);
                  *(undefined4 *)(iVar2 + 0xc) = uVar5;
                  uVar5 = (**(code **)(*piVar3 + 0x2c))(0);
                  uVar1 = uStack_54;
                  *(undefined4 *)(iVar2 + 0x10) = uVar5;
                  *(int *)(iVar2 + 4) = *piVar3;
                  *(undefined4 *)(iVar2 + 8) = 0;
                  if (uVar4 == 1) {
                    if (uStack_54 <= (uVar12 & 0xffff)) break;
                    pcStack_7c = pcVar17;
                    piStack_84 = piVar14;
                    uStack_80 = uVar12;
                    uStack_78 = uVar4;
                    piVar3 = piVar14;
                    do {
                      pcVar17 = (char *)*piVar3;
                      if (((pcVar17 != (char *)0x0) && (*pcVar17 == '\x01')) &&
                         ((pcStack_64[uVar12] == '\0' &&
                          (iVar2 = (**(code **)(pcVar17 + 0x28))(0), iVar2 != 0)))) {
                        uVar6 = *(undefined4 *)(iStack_5c + 0xc);
                        uVar5 = (**(code **)(*piVar3 + 0x28))(0);
                        iVar8 = func_0x0c4c9518(uVar6,uVar5);
                        iVar2 = iStack_5c;
                        uVar4 = uStack_78;
                        pcVar17 = pcStack_7c;
                        uVar13 = uStack_80;
                        piVar14 = piStack_84;
                        if (iVar8 == 0) {
                          pcStack_64[uVar12] = '\x01';
                          cVar10 = *(char *)(iStack_5c + 1);
                          if (cVar10 == '\0') {
                            cVar10 = '\x01';
                          }
                          *(char *)(iStack_5c + 1) = cVar10;
                          uVar5 = (**(code **)(*piVar3 + 0x28))(0);
                          *(undefined4 *)(iVar2 + 0x1c) = uVar5;
                          uVar5 = (**(code **)(*piVar3 + 0x2c))(0);
                          *(undefined4 *)(iVar2 + 0x20) = uVar5;
                          *(int *)(iVar2 + 0x14) = *piVar3;
                          *(undefined4 *)(iVar2 + 0x18) = 0;
                          break;
                        }
                      }
                      uVar12 = uVar12 + 1;
                      uVar13 = uStack_80;
                      piVar14 = piStack_84;
                      uVar4 = uStack_78;
                      pcVar17 = pcStack_7c;
                      piVar3 = piVar3 + 1;
                    } while ((uVar12 & 0xffff) < uVar1);
                  }
                }
                pcVar17 = pcVar17 + 1;
                uVar12 = uVar13 + 1;
                piVar3 = piVar14;
              } while (uStack_54 != uVar13);
              puVar16 = puStack_6c;
              func_0x0c4c7aa8(piStack_68);
            }
          }
          puVar18 = puStack_58;
          param_1 = iStack_88;
          param_2 = iStack_8c;
          puVar15 = puVar16;
        } while (puVar16 != puStack_60);
        iVar2 = func_0x0c4c8370(0x200d0a34);
        if (iVar2 == 0) {
          func_0x0c4c7f68(&uStack_50,0x24);
          iVar2 = 0;
          do {
            puVar7 = (undefined1 *)func_0x0c4c9050(0x200d0a34);
            if (puVar7 == (undefined1 *)0x0) {
LAB_0c45142e:
              do {
                iVar2 = func_0x0c4c8370(0x200d0a34);
                if (iVar2 != 0) {
                  func_0x0c4c8cd8(0x200d0a34,0);
                  uRam200d0a34 = uStack_50;
                  uRam200d0a38 = puStack_4c;
                  uRam200d0a3c = puStack_48;
                  goto LAB_0c4511f4;
                }
                puVar7 = (undefined1 *)func_0x0c4c9050(0x200d0a34);
              } while (puVar7 == (undefined1 *)0x0);
            }
            else if (iVar2 != 0) {
              do {
                iVar8 = func_0x0c4c9518(*(undefined4 *)(puVar7 + 0xc),iVar2);
                if (iVar8 == 0) goto LAB_0c451412;
                puVar7 = (undefined1 *)func_0x0c4c8810(0x200d0a34,puVar7);
              } while (puVar7 != (undefined1 *)0x0);
              goto LAB_0c45142e;
            }
            *puVar7 = 1;
LAB_0c451412:
            iVar2 = *(int *)(puVar7 + 0xc);
            func_0x0c4c8b38(0x200d0a34,&uStack_50,puVar7,0);
          } while( true );
        }
      }
LAB_0c4511f4:
      func_0x0c4c7aa8(puStack_74);
      puVar19 = (undefined4 *)puVar18;
    }
  }
  uVar5 = FUN_0c99b504(param_2);
  uVar6 = FUN_0c125c38(uRam201101e0);
  *puVar19 = 0;
  uRam201101dc = widget_emoji_disable(uVar5,uVar6,1,0);
  func_0x0c4c8628(uVar5,0x150,0x1e0);
  func_0x0c4c89c0(uVar5,0,0);
  func_0x0c4c7c60(uVar5,0,0);
  func_0x0c4c80a0(uVar5,0,0);
  func_0x0c4c93c0(uVar5,0,0);
  func_0x0c4c80a0(uVar5,0x3c,0);
  func_0x0c4c93c0(uVar5,100,0);
  puStack_4c = &UNK_0c510279;
  puStack_3c = &UNK_0c510115;
  puStack_38 = &UNK_0c510115;
  puStack_34 = &UNK_0c510115;
  uStack_30 = 0;
  uStack_50 = 0x200d0a34;
  puStack_48 = &UNK_0c510c6d;
  puStack_44 = &UNK_0c510b41;
  uStack_40 = 0;
  uStack_2c = 0;
  widget12_emoji_update(uVar5,&uStack_50);
  FUN_0c99bcc8(uVar5);
  FUN_0c99c714(uVar5,1);
  iVar2 = func_0x0c4c9050(0x200d0a34);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 1) == '\x05')) {
    uVar6 = func_0x0c4c8df0(0x200d0a34);
    FUN_0c450ef4(0x200d0a34);
    FUN_0c99c430(uVar5,uRam201101d8,uVar6);
    FUN_0c99d07c(uVar5);
  }
  *puVar19 = uRam201101d8;
  FUN_0c130d20(6,0x2cb99298,0x2cb44410,0x2cd1fb1c);
  if (*(short *)(param_1 + 0x16) == 2) {
    FUN_0c981450(_FUN_0c451518,&UNK_0c510179,0,param_1);
  }
  uRam200d0a4c = FUN_0c981450(0x100004,&UNK_0c5100fd,0);
  return;
}


