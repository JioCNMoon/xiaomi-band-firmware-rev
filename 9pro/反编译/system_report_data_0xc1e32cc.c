// system_report_data @ 0xc1e32cc  (thumb)

void system_report_data(short *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  undefined1 auStack_30 [12];
  
  iVar7 = iRam200bf4a4;
  iVar6 = iRam200bf4a4 + 0x134;
  uVar3 = (uint)*(ushort *)(iRam200bf4a4 + 0x154);
  do {
    uVar8 = uVar3 - 1;
    if (uVar3 == 0) {
      uVar8 = 0;
      break;
    }
    uVar3 = uVar8;
  } while (*(char *)(iVar6 + uVar8) != '\0');
  iVar10 = iRam200bf4a4 + 0x34;
  pcVar11 = (char *)(iRam200bf4a4 + 0x133);
  iVar13 = -0x133 - iRam200bf4a4;
  iVar12 = iVar10;
  do {
    sVar5 = (short)iVar6;
    uVar3 = (uint)*(ushort *)(iVar7 + 0x154);
    if ((int)uVar3 <= (int)(pcVar11 + iVar13)) {
      if ((int)uVar3 <= (int)uVar8) {
        sVar5 = (short)uVar8 + 1;
      }
      if ((int)uVar3 <= (int)uVar8) {
        *(short *)(iVar7 + 0x154) = sVar5;
      }
LAB_0c1e33a2:
      iVar6 = iVar7;
      do {
        iVar13 = iVar10 + -0x34;
        iVar12 = iVar6;
        do {
          if (*(short *)(iVar13 + 0x36) < *(short *)(iVar10 + 2)) {
            func_0x0c1ba580(auStack_30,iVar10);
            func_0x0c1ba580(iVar10,iVar13 + 0x34);
            func_0x0c1ba580(iVar13 + 0x34,auStack_30);
            uVar1 = *(undefined1 *)(iVar6 + 0x134);
            *(undefined1 *)(iVar6 + 0x134) = *(undefined1 *)(iVar12 + 0x134);
            *(undefined1 *)(iVar12 + 0x134) = uVar1;
          }
          iVar9 = iRam200bf4a4;
          iVar12 = iVar12 + 1;
          iVar13 = iVar13 + 8;
        } while (iVar12 - iVar7 <= (int)uVar8);
        iVar6 = iVar6 + 1;
        iVar10 = iVar10 + 8;
      } while (iVar6 != iVar7 + 1 + uVar8);
      iVar7 = *(int *)(param_1 + 0x38);
      if (*(short *)(iVar7 + 0x19c) != 0) {
        iVar10 = *(int *)(param_1 + 0x30);
        sVar5 = *param_1;
        iVar6 = iVar7 + 0x9c;
        for (iVar12 = 0; iVar12 < (int)(uint)*(ushort *)(iVar7 + 0x19c); iVar12 = iVar12 + 1) {
          uVar2 = *(ushort *)(iVar9 + 0x154);
          for (iVar13 = iVar9; (uint)uVar2 + iVar9 != iVar13; iVar13 = iVar13 + 1) {
            if ((*(char *)(iVar13 + 0x134) == '\0') && (iVar4 = func_0x0c1d7bd4(iVar6), iVar4 != 0))
            goto LAB_0c1e346c;
          }
          (**(code **)(iVar10 + 0x38))
                    (iVar10,*(undefined4 *)(iVar7 + 0x98),(int)sVar5,iVar6,0x20000000,(int)sVar5,
                     iVar6);
LAB_0c1e346c:
          iVar6 = iVar6 + 8;
        }
        *(undefined2 *)(iVar7 + 0x19c) = 0;
      }
      return;
    }
    pcVar11 = pcVar11 + 1;
    uVar3 = uVar8;
    if (((*pcVar11 != '\x01') && (*(short *)(iVar12 + 2) < 0xf0)) && (0xef < *(short *)(iVar12 + 6))
       ) {
      uVar3 = uVar8 + 1;
      if (0x1f < (int)uVar3) {
        *(undefined4 *)(iVar7 + 0x34) = 0;
        sVar5 = func_0x0c1d78fc(iVar7);
        *(undefined2 *)(iVar7 + 0x3a) = 0xef;
        *(undefined4 *)(iVar7 + 0x3c) = 0xf00000;
        *(short *)(iVar7 + 0x38) = sVar5 + -1;
        sVar5 = func_0x0c1d78fc(iVar7);
        *(short *)(iVar7 + 0x40) = sVar5 + -1;
        sVar5 = func_0x0c1d7920(iVar7);
        uVar8 = 1;
        *(short *)(iVar7 + 0x42) = sVar5 + -1;
        *(undefined2 *)(iVar7 + 0x154) = 2;
        goto LAB_0c1e33a2;
      }
      iVar9 = (uVar8 + 7) * 8;
      func_0x0c1ba580(iVar9 + 4 + iVar7);
      iVar6 = 0xef;
      *(undefined2 *)(iVar12 + 6) = 0xef;
      *(undefined2 *)(iVar9 + iVar7 + 6) = 0xf0;
      *(undefined1 *)(iVar7 + uVar3 + 0x134) = 0;
    }
    iVar12 = iVar12 + 8;
    uVar8 = uVar3;
  } while( true );
}


