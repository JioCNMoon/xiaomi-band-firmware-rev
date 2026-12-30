// FUN_0c0dec54 @ 0xc0dec54  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c0dec54(int *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  byte bVar6;
  char *pcVar7;
  int *piVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  char cVar13;
  undefined1 auStack_38 [4];
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  puVar10 = auStack_38;
  puVar11 = auStack_38;
  pcVar7 = (char *)(param_3 - *param_1);
  if ((((char)param_1[0xc] == '\0') ||
      (uVar5 = (ushort)*(byte *)((int)param_1 + 0x31), *(byte *)((int)param_1 + 0x31) != 0)) ||
     (iVar4 = FUN_0c146d2c(param_1 + 0xd,100000), iVar4 != -0x6e)) {
    if (param_2 == 2) {
      *pcVar7 = '\x02';
      puVar11 = auStack_38;
      goto LAB_0c0decc2;
    }
    if (param_2 == 4) {
      *pcVar7 = '\x05';
      puVar11 = auStack_38;
      goto LAB_0c0decc2;
    }
    if (param_2 != 0) {
      return 0xffffffea;
    }
    cVar13 = pcVar7[1];
    if (*(short *)(pcVar7 + 1) != -0x329) {
LAB_0c0dec90:
      uVar5 = 1;
      *pcVar7 = '\x01';
      puVar10 = puVar11;
      if (cVar13 == '\x03') goto LAB_0c0ded46;
      goto LAB_0c0dec98;
    }
    uVar3 = (uint)(byte)pcVar7[3];
    uVar2 = 0xffffffff;
    uStack_30 = uRam2cb23a8c;
    uStack_2c = (undefined2)uRam2cb23a90;
    uStack_2a = (undefined1)((uint)uRam2cb23a90 >> 0x10);
    puVar11 = auStack_38;
    if (uVar3 < 3) {
LAB_0c0dee52:
      if (uStack_30._1_1_ == 0x2c) {
        FUN_0c16a6c8(1);
        if ((char)uStack_30 == '\x04') {
          goto LAB_0c0dee58;
        }
      }
      else {
LAB_0c0dee58:
        bVar6 = uStack_30._1_1_;
        if (uStack_30._1_1_ == 5) {
          FUN_0c16a6c8(0);
          if ((uStack_30 & 0xff) != 4) goto LAB_0c0dee6c;
          bVar6 = uStack_30._1_1_;
        }
        if (bVar6 == 0xe) {
          if ((uStack_30._2_1_ == '\x04') && ((byte)uStack_2c == -0x2c)) {
            cVar13 = 0xfb < uStack_2c._1_1_;
            if (uStack_2c._1_1_ == 0xfc) {
              FUN_0c130d20(3,0x2ccbbf4c,0x2ccbe004);
              goto LAB_0c0decfc;
            }
          }
        }
        else {
          cVar13 = 0xfe < bVar6;
          if ((bVar6 == 0xff) || (cVar13 = 0xfd < bVar6, bVar6 == 0xfe)) goto LAB_0c0decfc;
        }
      }
LAB_0c0dee6c:
      param_1 = (int *)0x1;
    }
    else {
      iVar4 = 4;
      puVar11 = auStack_38;
      do {
        uVar9 = (uint)(byte)pcVar7[iVar4];
        if (pcVar7[iVar4 + 1] == '\x01') {
          uVar2 = 1;
        }
        else if (pcVar7[iVar4 + 1] == '\x02') {
          iVar1 = -(uVar9 + 6 & 0x1f8);
          puStack_34 = puVar11;
          func_0x0c4c8db0((int)puVar11 + iVar1,pcVar7 + iVar4 + 2,uVar9 - 1);
          cVar13 = puVar11[iVar1];
          uVar12 = FUN_0c1697ac(*(undefined2 *)(puVar11 + iVar1 + 1));
          if (cVar13 == '\0') {
            uVar12 = 0xff;
          }
          uVar2 = 0;
          FUN_0c16a304(uVar12);
          puVar11 = puStack_34;
        }
        iVar4 = uVar9 + iVar4 + 1;
        if (uVar3 - 1 < uVar9) {
          FUN_0c130d20(1,0x2cb23a14);
          break;
        }
        uVar3 = (uVar3 - 1) - uVar9;
      } while (uVar3 != 0);
      if (uVar2 == 1) {
        cVar13 = pcVar7[1];
        goto LAB_0c0dec90;
      }
      param_1 = (int *)(uStack_30 & 0xff);
      if (param_1 == (int *)0x4) goto LAB_0c0dee52;
      if (param_1 != (int *)0x5) {
        cVar13 = (int *)0x1 < param_1;
        if (param_1 != (int *)0x2) goto LAB_0c0decfc;
        param_1 = (int *)0x3;
      }
    }
    FUN_0c0dec48(&uStack_30,7);
    cVar13 = 3 < (uStack_30 & 0xff);
    if ((uStack_30 & 0xff) == 4) {
      cVar13 = 0xd < uStack_30._1_1_;
      if (uStack_30._1_1_ != 0xe) goto LAB_0c0dee3c;
      cVar13 = 3 < uStack_30._2_1_;
      if (uStack_30._2_1_ != 4) goto LAB_0c0dee3c;
      piVar8 = (int *)(uint)(byte)uStack_2c;
      if (piVar8 == (int *)0x3) goto LAB_0c0def0e;
      goto LAB_0c0dee88;
    }
  }
  else {
    FUN_0c130d20(3,0x2cb239c4,0x2ccbe014);
    FUN_0c169f28();
    FUN_0c124180(0x2cb239e4,0x10b);
LAB_0c0ded46:
    puVar11 = puVar10;
    if ((pcVar7[2] == '\f') && (*(ushort *)(param_1 + 0xc) = uVar5, *pcVar7 == '\x01')) {
      cVar13 = pcVar7[1];
LAB_0c0dec98:
      puVar11 = puVar10;
      if (cVar13 == ')') {
        if ((pcVar7[2] == '\x04') && (0x14 < param_4)) {
          pcVar7[0x14] = pcVar7[0x14] & 0xdf;
          FUN_0c126d90(0x2cb23a54,pcVar7,*param_1 + param_4);
          if (*pcVar7 == '\x01') {
            cVar13 = pcVar7[1];
            goto LAB_0c0dec9e;
          }
        }
      }
      else {
LAB_0c0dec9e:
        if ((cVar13 == '(') && (pcVar7[2] == '\x04')) {
          pcVar7[0x10] = pcVar7[0x10] & 0xdf;
          FUN_0c126d90(0x2cb23a6c,pcVar7,*param_1 + param_4);
        }
      }
    }
LAB_0c0decc2:
    piVar8 = param_1 + 9;
    FUN_0c0dec3c(pcVar7,*param_1 + param_4);
    FUN_0c1471fc(piVar8,0);
    uVar2 = FUN_0c1714dc((char)param_1[8],*(undefined1 *)((int)param_1 + 0x21),pcVar7,
                         *param_1 + param_4);
    uVar3 = FUN_0c146d2c(piVar8,10000);
    cVar13 = 0xffffff91 < uVar3;
    if (uVar3 != 0xffffff92) goto LAB_0c0decfc;
    FUN_0c126d90(0x2cb23a84,pcVar7,*param_1 + param_4);
    FUN_0c169f28();
    FUN_0c124180(0x2cb239e4,0x157,0);
LAB_0c0def0e:
    cVar13 = 0xb < uStack_2c._1_1_;
    if (uStack_2c._1_1_ == 0xc) {
      FUN_0c167d7c(0x200c8110,0xc);
      iVar4 = FUN_0c1714dc(uRam200ee824,uRam200ee825,0x200c8110,0xc);
      if (iVar4 < 0) {
        FUN_0c130d20(piVar8,0x2cb23a30,0x2ccbe004);
        iVar4 = 0;
        uVar12 = 0xc0def5b;
        uVar3 = FUN_0c124180(0x2cb239e4,0x1b5);
        *(short *)(param_1 + 0xd) = (short)uVar3;
        *(short *)(iVar4 + -0xe8) = (short)uVar3;
        *(undefined4 *)(puVar11 + -4) = uVar12;
        *(undefined4 *)(puVar11 + -8) = 0xc;
        *(int **)(puVar11 + -0xc) = piVar8;
        *(uint *)(puVar11 + -0x10) = param_4;
        *(undefined1 **)(puVar11 + -0x14) = auStack_38;
        *(uint *)(puVar11 + -0x18) = uVar2;
        *(undefined4 *)(puVar11 + -0x1c) = 0x200ee804;
        *(int **)(puVar11 + -0x20) = param_1;
        if (cRam0000000c == '\x04') {
          if (((cRam0000000d != ',') ||
              (FUN_0c16a6c8(1,uVar3,iVar4 + -0x120), cRam0000000c == '\x04')) &&
             ((cRam0000000d != '\x05' || (FUN_0c16a6c8(0), cRam0000000c == '\x04')))) {
            if (cRam0000000d == '\x0e') {
              if ((((char)uRam0000000e == '\x04') && (cRam00000010 == -0x2c)) &&
                 (cRam00000011 == -4)) {
                FUN_0c130d20(3,0x2ccbbf4c,0x2ccbe004);
                return uVar3;
              }
            }
            else {
              if (cRam0000000d == -1) {
                return uVar3;
              }
              if (cRam0000000d == -2) {
                return uRam0000000e + 4;
              }
            }
          }
          cVar13 = '\x01';
        }
        else {
          cVar13 = cRam0000000c;
          if (cRam0000000c != '\x05') {
            if (cRam0000000c != '\x02') {
              return 0xffffffea;
            }
            cVar13 = '\x03';
          }
        }
        FUN_0c0dec48(0xc,uVar3);
        if (((cRam0000000c != '\x04') || (cRam0000000d != '\x0e')) || ((char)uRam0000000e != '\x04')
           ) goto LAB_0c0defd0;
        if (cRam00000010 == '\x03') {
          if (cRam00000011 != '\f') goto LAB_0c0defd0;
          FUN_0c167d7c(0x200c8110,0xc);
          iVar4 = FUN_0c1714dc(uRam200ee824,uRam200ee825,0x200c8110,0xc);
          if (iVar4 < 0) {
            FUN_0c130d20(3,0x2cb23a30,0x2ccbe004);
            FUN_0c124180(0x2cb239e4,0x1b5,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if ((char)uRam0000000e != '\x04') goto LAB_0c0defd0;
        }
        if ((cRam00000010 == 'w') && (cRam00000011 == -4)) {
          if (cRam200ee835 != '\0') {
            return uVar3;
          }
          cRam200ee835 = 1;
          FUN_0c1471fc(0x200ee828);
          X18j(0x200ee838);
          return uVar3;
        }
LAB_0c0defd0:
        uVar2 = (*pcRam200ee814)(0x200ee804,cVar13,iRam200ee804 + 0xc,uVar3 - iRam200ee804);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        return uVar2 + iRam200ee804;
      }
      cVar13 = 3 < uStack_30._2_1_;
      if (uStack_30._2_1_ == 4) {
        piVar8 = (int *)(uint)(byte)uStack_2c;
LAB_0c0dee88:
        cVar13 = (int *)0x76 < piVar8;
        if (piVar8 == (int *)0x77) {
          cVar13 = 0xfb < uStack_2c._1_1_;
          if (uStack_2c._1_1_ == 0xfc) {
            cVar13 = '\x01';
            if (cRam200ee835 == '\0') {
              cRam200ee835 = '\x01';
              FUN_0c1471fc(0x200ee828);
              X18j(0x200ee838);
            }
            goto LAB_0c0decfc;
          }
        }
      }
    }
  }
LAB_0c0dee3c:
  (*pcRam200ee814)(0x200ee804,param_1,(int)&uStack_30 + iRam200ee804,7 - iRam200ee804);
LAB_0c0decfc:
  uVar2 = uVar2 & (int)uVar2 >> 0x20;
  if (cVar13 == '\0') {
    uVar2 = param_4;
  }
  return uVar2;
}


