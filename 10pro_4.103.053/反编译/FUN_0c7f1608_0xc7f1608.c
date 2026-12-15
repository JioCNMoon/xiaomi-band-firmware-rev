// FUN_0c7f1608 @ 0xc7f1608  (thumb)

int FUN_0c7f1608(void)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint *puVar10;
  bool bVar11;
  undefined4 uStack_40;
  int aiStack_3c [3];
  int iStack_30;
  int iStack_2c;
  
  uRam201134d4 = FUN_0c913344(0x32);
  uStack_40 = 0;
  iVar1 = FUN_0c91398c();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccdaac4,0x2cbcb2dc,0x2ce07c74);
    return -1;
  }
  FUN_0ca4584c();
  FUN_0ca458a8(iVar1);
  FUN_0ca4584c(0x200eb85c);
  puVar2 = (uint *)FUN_0c913ae0(0x2cca61f4);
  FUN_0ca458a8(0x200eb85c);
  FUN_0ca4584c(iVar1);
  if (puVar2 != (uint *)0x0) {
    aiStack_3c[0] = 0;
    iVar3 = FUN_0c33a100(aiStack_3c,0x2cca61f4,6);
    if ((iVar3 == 0) && (aiStack_3c[0] != 0)) {
      uVar5 = *puVar2;
      if (uVar5 != 0) {
        uVar9 = 0;
        iVar3 = aiStack_3c[0];
        puVar10 = puVar2;
        do {
          puVar10 = puVar10 + 1;
          uVar7 = *puVar10;
          if (uVar7 != 0) {
            do {
              piVar6 = *(int **)(uVar7 + 0xc);
              if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
                FUN_0c33adb4(iVar3,*(undefined4 *)(uVar7 + 4),0xffffffff,*piVar6,piVar6[1],0);
                iVar3 = aiStack_3c[0];
              }
              uVar7 = *(uint *)(uVar7 + 0x10);
            } while (uVar7 != 0);
            uVar5 = *puVar2;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar5);
      }
      FUN_0c33b87c();
      FUN_0c33ab50(aiStack_3c[0]);
    }
    uVar5 = *puVar2;
    if (uVar5 != 0) {
      uVar9 = 1;
      do {
        uVar7 = puVar2[uVar9];
        if (uVar7 != 0) {
          do {
            while (puVar8 = *(undefined4 **)(uVar7 + 0xc), puVar8 != (undefined4 *)0x0) {
              FUN_0ca57f88(*puVar8);
              FUN_0ca57f88(puVar8);
              *(undefined4 *)(uVar7 + 0xc) = 0;
              uVar7 = *(uint *)(uVar7 + 0x10);
              if (uVar7 == 0) goto LAB_0c91498c;
            }
            uVar7 = *(uint *)(uVar7 + 0x10);
          } while (uVar7 != 0);
LAB_0c91498c:
          uVar5 = *puVar2;
        }
        bVar11 = uVar9 < uVar5;
        uVar9 = uVar9 + 1;
      } while (bVar11);
    }
    FUN_0c913370(puVar2);
  }
  iVar3 = FUN_0ca53f70(0x2cca61f4,0);
  if (iVar3 == 0) {
    aiStack_3c[0] = iVar3;
    iVar4 = FUN_0c33a100(aiStack_3c,0x2cca61f4,6);
    iVar3 = aiStack_3c[0];
    if (iVar4 == 0) {
      *(undefined1 *)(iVar1 + 0x1c) = 0;
      if (aiStack_3c[0] != 0) {
        FUN_0c33b440(aiStack_3c[0],&uStack_40);
        aiStack_3c[0] = 0xc7f0f71;
        aiStack_3c[1] = 0;
        aiStack_3c[2] = uStack_40;
        iStack_30 = iVar4;
        iStack_2c = iVar4;
        FUN_0c33b6fc();
        while ((iVar4 = FUN_0c33b720(uStack_40), iVar4 != 0 &&
               (iVar4 = FUN_0c33b768(uStack_40,&UNK_0c913eb9,aiStack_3c), -1 < iVar4))) {
          FUN_0c33b744(uStack_40);
        }
        FUN_0c33b594(iVar3,uStack_40);
        FUN_0c33ab50(iVar3);
        goto LAB_0c914a1e;
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccdaa54,0x2cbcb2dc,0x2ce07d08,iVar4,0x2cca61f4,6);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccdaa34,0x2cbcb2dc,0x2ce07d08,0x2cca61f4);
    *(undefined1 *)(iVar1 + 0x1c) = 1;
  }
  iVar4 = -1;
LAB_0c914a1e:
  FUN_0ca458a8(iVar1);
  return iVar4;
}


