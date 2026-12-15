// FUN_0c9cfc00 @ 0xc9cfc00  (thumb)

void FUN_0c9cfc00(void)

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
    while (FUN_0c9cb00c(&iStack_34,0,0xffffffff), uVar1 = uStack_30, iStack_34 != 8) {
      func_0x0cbbadf0(0x42,0x2ce15b1a,0x2ce1db2d);
    }
    uVar13 = 0;
    do {
      if ((1 << (uVar13 & 0xff) & uVar1) != 0) {
        uVar12 = (uVar13 << 0x18) >> 0x19;
        uVar11 = uVar13 & 1;
        pcVar2 = (char *)FUN_0c9cf0f4(uVar12,uVar11);
        FUN_0c9cf390();
        if ((*(int *)(pcVar2 + 0x9c) != 0) && ((int)((uint)(byte)pcVar2[2] << 0x1d) < 0)) {
          func_0x0cbbb2f8();
          cVar7 = pcVar2[1];
          pcVar2[1] = '\0';
          func_0x0cbbae18();
          cVar7 = cVar7 + -1;
          *(char *)(uVar12 * 2 + 0x20121964 + uVar11) = cVar7;
          if (cVar7 != '\0') {
            func_0x0cbbadf0(0x43,0x2ce15a18,uVar12,uVar11,cVar7);
          }
          cVar7 = *pcVar2;
          iVar3 = FUN_0c9cfbf8(uVar12,uVar11);
          uVar14 = iVar3 - *(int *)(pcVar2 + 0x10);
          if (*(uint *)(pcVar2 + 0x14) < uVar14) {
            func_0x0cbbadf0(0x43,0x2ce15a4b,uVar12,uVar11,iVar3);
          }
          uVar6 = *(uint *)(pcVar2 + 0x14);
          iVar3 = *(int *)(pcVar2 + 0x10);
          if ((pcVar2[0x2d] == '\0') || ((byte)pcVar2[0x24] < 2)) {
            if (uVar14 < uVar6 >> 1) {
              cVar7 = '\x01';
            }
            else if ((uVar14 < uVar6) || (cVar7 == '\0')) goto LAB_0c9cfcd2;
            iVar3 = iVar3 + (uVar6 >> 1);
          }
          else {
            uVar9 = uVar6 / (byte)pcVar2[0x24];
            if (uVar6 < uVar14) {
              if (cVar7 != '\0') goto LAB_0c9cfcda;
            }
            else if (uVar14 - uVar9 * (uVar14 / uVar9) < uVar9 >> 1) {
              cVar7 = '\x01';
LAB_0c9cfcda:
              iVar3 = iVar3 + (uVar9 >> 1);
              goto LAB_0c9cfcde;
            }
LAB_0c9cfcd2:
            cVar7 = '\0';
          }
LAB_0c9cfcde:
          cVar8 = pcVar2[0xd];
          if (cVar8 != '\0') {
            iVar4 = func_0x0cbbb250();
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
                uVar14 = func_0x0cbbaea8();
                iVar5 = *(int *)(pcVar2 + 4);
                uVar6 = func_0x0cbbaea8();
                func_0x0cbbadf0(0x44,0x2ce15a8f,uVar12,uVar11,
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
            uVar14 = (byte)pcVar2[3] - 2 & 0xff;
            if (uVar14 < 10) {
              uVar14 = 0x2afU >> uVar14 & 1;
            }
            else {
              uVar14 = 0;
            }
          }
          else {
            uVar14 = 0;
          }
          uVar6 = *(uint *)(pcVar2 + 0x14);
          (**(code **)(pcVar2 + 0x9c))(iVar3,uVar6 >> 1);
          if ((uVar14 != 0) && (pcRam20121960 != (code *)0x0)) {
            (*pcRam20121960)(iVar3,uVar6 >> 1,pcVar2 + 0x18);
          }
          if (pcVar2[1] != '\0') {
            func_0x0cbbadf0(0x43,0x2ce15ad9,uVar12,uVar11,pcVar2[1]);
          }
        }
        FUN_0c9cf3a0();
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != 10);
  } while( true );
}


