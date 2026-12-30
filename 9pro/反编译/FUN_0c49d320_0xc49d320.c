// FUN_0c49d320 @ 0xc49d320  (thumb)

void FUN_0c49d320(void)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iStack_34;
  uint uStack_30;
  
  do {
    while (FUN_0c4982ac(&iStack_34,0,0xffffffff), uVar1 = uStack_30, iStack_34 != 8) {
      func_0x0c434630(0x42,0x2c7a38da,0x2c7a3a36);
    }
    uVar13 = 0;
    do {
      if ((1 << (uVar13 & 0xff) & uVar1) != 0) {
        uVar12 = (uVar13 & 0xff) >> 1;
        uVar11 = uVar13 & 1;
        pcVar2 = (char *)FUN_0c49c880(uVar12,uVar11);
        FUN_0c49cb04();
        if ((*(int *)(pcVar2 + 0x9c) != 0) && ((int)((uint)(byte)pcVar2[2] << 0x1d) < 0)) {
          func_0x0c4349d0();
          cVar7 = pcVar2[1];
          pcVar2[1] = '\0';
          func_0x0c4347c8();
          cVar7 = cVar7 + -1;
          *(char *)(uVar12 * 2 + 0x200e4554 + uVar11) = cVar7;
          if (cVar7 != '\0') {
            func_0x0c434630(0x43,0x2c7a37d8,uVar12,uVar11,cVar7);
          }
          cVar7 = *pcVar2;
          iVar3 = FUN_0c49d318(uVar12,uVar11);
          uVar14 = iVar3 - *(int *)(pcVar2 + 0x10);
          if (*(uint *)(pcVar2 + 0x14) < uVar14) {
            func_0x0c434630(0x43,0x2c7a380b,uVar12,uVar11,iVar3);
          }
          uVar6 = *(uint *)(pcVar2 + 0x14);
          iVar3 = *(int *)(pcVar2 + 0x10);
          if ((pcVar2[0x2d] == '\0') || ((byte)pcVar2[0x24] < 2)) {
            if (uVar14 < uVar6 >> 1) {
              cVar7 = '\x01';
            }
            else if ((uVar14 < uVar6) || (cVar7 == '\0')) goto LAB_0c49d3f8;
            iVar3 = iVar3 + (uVar6 >> 1);
          }
          else {
            uVar9 = uVar6 / (byte)pcVar2[0x24];
            if (uVar6 < uVar14) {
              if (cVar7 != '\0') goto LAB_0c49d400;
            }
            else if (uVar14 - uVar9 * (uVar14 / uVar9) < uVar9 >> 1) {
              cVar7 = '\x01';
LAB_0c49d400:
              iVar3 = iVar3 + (uVar9 >> 1);
              goto LAB_0c49d404;
            }
LAB_0c49d3f8:
            cVar7 = '\0';
          }
LAB_0c49d404:
          cVar8 = pcVar2[0xd];
          if (cVar8 != '\0') {
            iVar4 = func_0x0c4347a0();
            if (*pcVar2 == cVar7) {
              if ((uint)(iVar4 - *(int *)(pcVar2 + 8)) < (uint)(*(int *)(pcVar2 + 4) << 1)) {
                cVar8 = '\0';
              }
              else {
                cVar8 = '\x01';
              }
            }
            if (pcVar2[0xc] == '\0') {
              if (cVar8 != '\0') {
                iVar10 = *(int *)(pcVar2 + 8);
                uVar14 = func_0x0c4348e0();
                iVar5 = *(int *)(pcVar2 + 4);
                uVar6 = func_0x0c4348e0();
                func_0x0c434630(0x44,0x2c7a384f,uVar12,uVar11,
                                (int)((ulonglong)(uint)((iVar4 - iVar10) * 10) /
                                     ((ulonglong)(uVar14 >> 2) / 100000)),
                                (int)((ulonglong)(uint)(iVar5 * 10) /
                                     ((ulonglong)(uVar6 >> 2) / 100000)));
              }
            }
            else {
              pcVar2[0xc] = '\0';
            }
            *(int *)(pcVar2 + 8) = iVar4;
          }
          *pcVar2 = cVar7 == '\0';
          if (uVar11 == 0) {
            uVar14 = (uint)(byte)pcVar2[3];
            if (uVar14 - 2 < 4) {
              uVar14 = 1;
            }
            else if (uVar14 < 0xc) {
              uVar14 = 0xa80U >> uVar14 & 1;
            }
            else {
              uVar14 = 0;
            }
          }
          else {
            uVar14 = 0;
          }
          uVar6 = *(uint *)(pcVar2 + 0x14);
          (**(code **)(pcVar2 + 0x9c))(iVar3);
          if ((uVar14 != 0) && (pcRam200e4568 != (code *)0x0)) {
            (*pcRam200e4568)(iVar3,uVar6 >> 1,pcVar2 + 0x18);
          }
          if (pcVar2[1] != '\0') {
            func_0x0c434630(0x43,0x2c7a3899,uVar12,uVar11,pcVar2[1]);
          }
        }
        FUN_0c49cb14();
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != 10);
  } while( true );
}


