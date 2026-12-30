// FUN_0c482b6c @ 0xc482b6c  (thumb)

void FUN_0c482b6c(int param_1)

{
  char *pcVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  uint uVar18;
  char *pcVar19;
  undefined8 uVar20;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar4 = FUN_0c480e88();
  iVar14 = *(int *)(param_1 + 0x18);
  if (iVar4 == 0) {
    uStack_30 = 3;
    uStack_2c = 2;
    uVar20 = FUN_0c131664();
    FUN_0c9e447c(0xb,&uStack_30,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,&uStack_30,2);
    uVar8 = func_0x0c4c8f30(param_1);
    uVar9 = FUN_0c125c38(0x2cba5ba8);
    func_0x0c4c9490(uVar8,uVar9);
    func_0x0c4c7c08(uVar8,0x30,0xb9);
    func_0x0c4c8420(uVar8,0x144);
    func_0x0c4c8bf8(uVar8,0);
    uVar9 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar8,uVar9,0);
    func_0x0c4c8a70(uVar8,0xffffff,0);
  }
  else {
    if (*(char *)(iVar14 + 8) == '\0') {
      uStack_30 = 2;
      uVar20 = FUN_0c131664(0);
      FUN_0c9e447c(0xb,&uStack_30,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,&uStack_30,1);
    }
    else {
      uStack_30 = 3;
      uStack_2c = 1;
      uVar20 = FUN_0c131664(0);
      FUN_0c9e447c(0xb,2,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,&uStack_30,2);
    }
    iVar4 = FUN_0c480e88();
    if (iVar4 == 0) {
      FUN_0c130d20(3,0x2cba5bbc,0x2cba502c,0x2cd23704);
    }
    else {
      iVar15 = iVar14 + 0xc;
      iVar5 = func_0x0c4c9050(iVar15);
      if (iVar5 != 0) {
        iVar6 = func_0x0c4c8810(iVar15,iVar5);
        iVar16 = *(int *)(iVar5 + 8);
        if (iVar16 == 0) goto LAB_0c482c0e;
        do {
          func_0x0c4c8de8(iVar16);
          *(undefined4 *)(iVar5 + 8) = 0;
          func_0x0c4c7e88(iVar15,iVar5);
          func_0x0c4c7aa8(iVar5);
          iVar5 = iVar6;
          while( true ) {
            if (iVar5 == 0) goto LAB_0c482c20;
            iVar6 = func_0x0c4c8810(iVar15,iVar5);
            iVar16 = *(int *)(iVar5 + 8);
            if (iVar16 != 0) break;
LAB_0c482c0e:
            func_0x0c4c7e88(iVar15,iVar5);
            func_0x0c4c7aa8(iVar5);
            iVar5 = iVar6;
          }
        } while( true );
      }
LAB_0c482c20:
      if (*(short *)(iVar4 + 0xc) != 0) {
        iVar5 = 0;
        do {
          pbVar7 = (byte *)func_0x0c4c91a0(iVar15);
          *pbVar7 = (byte)iVar5;
          pbVar7[4] = 0;
          pbVar7[5] = 0;
          pbVar7[6] = 0;
          pbVar7[7] = 0;
          iVar6 = func_0x0c4c81e0(param_1,0);
          func_0x0c4c8628(iVar6,0x148,0x200007d1);
          func_0x0c4c8af8(iVar6,0x70,0);
          func_0x0c4c8500(iVar6,0x28,0);
          func_0x0c4c8cb8(iVar6,0x222222,0);
          func_0x0c4c7b10(iVar6,0x222222,0);
          func_0x0c4c91b0(iVar6,0x10);
          *(int *)(iVar6 + 0x18) = iVar14;
          func_0x0c4c83f0(iVar6,&UNK_0c54298d,7,pbVar7);
          if (*pbVar7 == 0) {
            func_0x0c4c9188(iVar6,1,4,0x38);
          }
          else {
            iVar16 = func_0x0c4c84f8(iVar15,pbVar7);
            func_0x0c4c8ef0(iVar6,*(undefined4 *)(iVar16 + 8),0xd,0,8);
          }
          *(int *)(pbVar7 + 8) = iVar6;
          uVar8 = FUN_0c990c6c(iVar6);
          func_0x0c4c8628(uVar8,0x40);
          func_0x0c4c9188(uVar8,7,0xfffffffc,0);
          *(undefined4 *)(pbVar7 + 0xc) = uVar8;
          uVar8 = func_0x0c4c81e0(*(undefined4 *)(pbVar7 + 8),0);
          func_0x0c4c9188(uVar8,7,0x44,0);
          func_0x0c4c8628(uVar8,0xe2,0x200007d1);
          func_0x0c4c89c0(uVar8,0);
          func_0x0c4c7c60(uVar8,0);
          func_0x0c4c80a0(uVar8,0);
          func_0x0c4c93c0(uVar8,0);
          func_0x0c4c91b0(uVar8,2);
          func_0x0c4c91b0(uVar8,0x10);
          func_0x0c4c83f8(uVar8,0);
          func_0x0c4c8770(uVar8,0);
          *(undefined4 *)(pbVar7 + 0x10) = uVar8;
          uVar8 = func_0x0c4c8f30(uVar8);
          func_0x0c4c9188(uVar8,1,0);
          func_0x0c4c8628(uVar8,0xa8,0x200007d1);
          uVar9 = Keyboard(0x2010cf28);
          func_0x0c4c8e78(uVar8,uVar9,0);
          func_0x0c4c8cb8(uVar8,0x222222,0);
          func_0x0c4c7b10(uVar8,0x222222,0);
          func_0x0c4c8a70(uVar8,0xffffff,0);
          func_0x0c4c8830(uVar8,1,0);
          *(undefined4 *)(pbVar7 + 0x14) = uVar8;
          pbVar7[0x18] = 0;
          pbVar7[0x19] = 0;
          pbVar7[0x1a] = 0;
          pbVar7[0x1b] = 0;
          pbVar7[0x1c] = 0;
          pbVar7[0x1d] = 0;
          pbVar7[0x1e] = 0;
          pbVar7[0x1f] = 0;
          iVar6 = FUN_0c480e88();
          switch(*(undefined1 *)(*(int *)(iVar6 + 0x10) + (uint)*pbVar7 * 0x188)) {
          case 1:
            iVar6 = 0x2cba5b00;
            break;
          default:
            goto LAB_0c482e1e;
          case 3:
            iVar6 = 0x2cba5b7c;
            break;
          case 5:
          case 6:
            iVar6 = 0x2cba5b5c;
            break;
          case 7:
            iVar6 = 0x2cba5b2c;
          }
          if (*(int *)(pbVar7 + 4) != iVar6) {
            FUN_0c990c88(*(undefined4 *)(pbVar7 + 0xc),iVar6);
            *(int *)(pbVar7 + 4) = iVar6;
          }
LAB_0c482e1e:
          iVar6 = FUN_0c480e88();
          iVar16 = *(int *)(pbVar7 + 0x14);
          iVar6 = (uint)*pbVar7 * 0x188 + *(int *)(iVar6 + 0x10);
          cVar3 = *(char *)(iVar6 + 0x41);
          pcVar17 = (char *)(iVar6 + 0x41);
          pcVar13 = pcVar17;
          if (cVar3 != '\0') {
            while (pcVar1 = pcVar17, cVar3 == ' ') {
              cVar3 = pcVar13[1];
              pcVar13 = pcVar13 + 1;
            }
            do {
              pcVar11 = pcVar1;
              pcVar1 = pcVar11 + 1;
            } while (*pcVar1 != '\0');
            cVar3 = *pcVar11;
            while (cVar3 == ' ') {
              cVar3 = pcVar11[-1];
              pcVar1 = pcVar11;
              pcVar11 = pcVar11 + -1;
            }
            if (pcVar1 < pcVar13) {
              *pcVar17 = '\0';
            }
            else {
              uVar10 = (int)pcVar1 - (int)pcVar13;
              if ((uVar10 < 6) || ((uint)((int)pcVar17 - (int)(pcVar13 + 1)) < 3)) {
                pcVar13 = pcVar13 + -1;
                pcVar11 = pcVar17;
                do {
                  pcVar13 = pcVar13 + 1;
                  *pcVar11 = *pcVar13;
                  pcVar11 = pcVar11 + 1;
                } while (pcVar13 != pcVar1);
              }
              else {
                uVar12 = 0;
                uVar18 = (uVar10 - 3 >> 2) + 1;
                pcVar11 = pcVar17;
                pcVar19 = pcVar13;
                do {
                  uVar12 = uVar12 + 1;
                  *(undefined4 *)pcVar11 = *(undefined4 *)pcVar19;
                  pcVar11 = pcVar11 + 4;
                  pcVar19 = pcVar19 + 4;
                } while (uVar12 < uVar18);
                if (((uVar10 + 1 != uVar18 * 4) &&
                    (pcVar17[uVar18 * 4] = pcVar13[uVar18 * 4], pcVar13 + uVar18 * 4 + 1 <= pcVar1))
                   && (pcVar17[uVar18 * 4 + 1] = pcVar13[uVar18 * 4 + 1],
                      pcVar13 + uVar18 * 4 + 2 <= pcVar1)) {
                  pcVar17[uVar18 * 4 + 2] = pcVar13[uVar18 * 4 + 2];
                }
              }
              pcVar17[uVar10 + 1] = '\0';
            }
          }
          if (iVar16 != 0) {
            uVar8 = func_0x0c4c7bb0(iVar16);
            iVar6 = func_0x0c4c9518(pcVar17,uVar8);
            if (iVar6 != 0) {
              func_0x0c4c9490(iVar16,pcVar17);
              func_0x0c4c8bf8(iVar16,0);
              func_0x0c4c80e8(iVar16,0x200007d1);
              func_0x0c4c8090(iVar16);
              iVar6 = func_0x0c4c79b0(iVar16);
              if (0x90 < iVar6) {
                func_0x0c4c80e8(iVar16,0x90);
                func_0x0c4c8bf8(iVar16,1);
              }
              if (*(int *)(pbVar7 + 0x18) != 0) {
                func_0x0c4c8ef0(*(int *)(pbVar7 + 0x18),*(undefined4 *)(pbVar7 + 0x14),0xd,0,0);
              }
              func_0x0c4c8090(iVar16);
            }
          }
          if (*(char *)(iVar14 + 8) == '\x01') {
            iVar6 = FUN_0c480e88();
            uVar2 = *(undefined1 *)(*(int *)(iVar6 + 0x10) + (uint)*pbVar7 * 0x188);
            iVar6 = *(int *)(iVar6 + 0x10) + (uint)*pbVar7 * 0x188;
            switch(uVar2) {
            case 1:
            case 5:
            case 6:
              if ((*(char *)(iVar6 + 0x88) == '\0') || (*(char *)(iVar6 + 0x82) == '\0')) {
code_r0x0c482f78:
                pcVar13 = (char *)FUN_0c125c38(0x2cba5bfc);
                goto code_r0x0c482f80;
              }
              pcVar13 = (char *)0x20111654;
              func_0x0c4c8980(0x20111654,0,0x80);
              FUN_0c12a8bc(0x20111654,0x80,0x2cb446b0,iVar6 + 0x88,iVar6 + 200);
              cVar3 = cRam20111654;
              break;
            default:
              FUN_0c130d20(3,0x2cba5c0c,0x2cba502c,0x2cd236ec,uVar2);
code_r0x0c48306e:
              if (*(int *)(pbVar7 + 0x18) != 0) {
                func_0x0c4c8de8();
                pbVar7[0x18] = 0;
                pbVar7[0x19] = 0;
                pbVar7[0x1a] = 0;
                pbVar7[0x1b] = 0;
              }
              goto LAB_0c482ec0;
            case 3:
              cVar3 = *(char *)(iVar6 + 0x83);
              if (cVar3 == '\0') goto code_r0x0c482f78;
              pcVar17 = (char *)(iVar6 + 0x83);
              pcVar13 = pcVar17;
              goto joined_r0x0c482f8c;
            case 7:
              if (*(char *)(iVar6 + 0x82) == '\x01') {
                pcVar13 = (char *)FUN_0c125c38(0x2cba57b0);
              }
              else {
                if (*(char *)(iVar6 + 0x82) != '\x02') goto code_r0x0c48306e;
                pcVar13 = (char *)FUN_0c125c38(0x2cba577c);
              }
code_r0x0c482f80:
              if (pcVar13 == (char *)0x0) goto code_r0x0c48306e;
              cVar3 = *pcVar13;
            }
            pcVar17 = pcVar13;
            if (cVar3 != '\0') {
joined_r0x0c482f8c:
              while (pcVar1 = pcVar13, cVar3 == ' ') {
                cVar3 = pcVar17[1];
                pcVar17 = pcVar17 + 1;
              }
              do {
                pcVar11 = pcVar1;
                pcVar1 = pcVar11 + 1;
              } while (*pcVar1 != '\0');
              cVar3 = *pcVar11;
              while (cVar3 == ' ') {
                cVar3 = pcVar11[-1];
                pcVar1 = pcVar11;
                pcVar11 = pcVar11 + -1;
              }
              pcVar11 = pcVar13;
              if (pcVar17 <= pcVar1) {
                uVar10 = (int)pcVar1 - (int)pcVar17;
                if ((uVar10 < 6) || ((uint)((int)pcVar13 - (int)(pcVar17 + 1)) < 3)) {
                  pcVar17 = pcVar17 + -1;
                  do {
                    pcVar17 = pcVar17 + 1;
                    *pcVar11 = *pcVar17;
                    pcVar11 = pcVar11 + 1;
                  } while (pcVar17 != pcVar1);
                }
                else {
                  uVar12 = 0;
                  uVar18 = (uVar10 - 3 >> 2) + 1;
                  pcVar19 = pcVar17;
                  do {
                    uVar12 = uVar12 + 1;
                    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar19;
                    pcVar11 = pcVar11 + 4;
                    pcVar19 = pcVar19 + 4;
                  } while (uVar12 < uVar18);
                  if (((uVar10 + 1 != uVar18 * 4) &&
                      (pcVar13[uVar18 * 4] = pcVar17[uVar18 * 4], pcVar17 + uVar18 * 4 + 1 <= pcVar1
                      )) && (pcVar13[uVar18 * 4 + 1] = pcVar17[uVar18 * 4 + 1],
                            pcVar17 + uVar18 * 4 + 2 <= pcVar1)) {
                    pcVar13[uVar18 * 4 + 2] = pcVar17[uVar18 * 4 + 2];
                    pcVar11 = pcVar13 + uVar10 + 1;
                    goto code_r0x0c482fe0;
                  }
                }
                pcVar11 = pcVar13 + uVar10 + 1;
              }
code_r0x0c482fe0:
              *pcVar11 = '\0';
            }
            iVar6 = *(int *)(pbVar7 + 0x18);
            if (iVar6 == 0) {
              uVar8 = *(undefined4 *)(pbVar7 + 0x14);
              iVar6 = func_0x0c4c8f30(*(undefined4 *)(pbVar7 + 0x10));
              func_0x0c4c8ef0(iVar6,uVar8,0xd,0,0);
              func_0x0c4c8628(iVar6,0xe2,0x200007d1);
              uVar8 = Keyboard(0x2010ce5c);
              func_0x0c4c8e78(iVar6,uVar8,0);
              uStack_30 = CONCAT13(uStack_30._3_1_,0x222222);
              func_0x0c4c8cb8(iVar6,uStack_30,0);
              func_0x0c4c7b10(iVar6,0x222222,0);
              func_0x0c4c8a70(iVar6,0xaaaaaa,0);
              func_0x0c4c8830(iVar6,1,0);
              *(int *)(pbVar7 + 0x18) = iVar6;
            }
            uVar8 = func_0x0c4c7bb0(iVar6);
            iVar6 = func_0x0c4c9518(pcVar13,uVar8);
            if (iVar6 != 0) {
              func_0x0c4c9490(*(undefined4 *)(pbVar7 + 0x18),pcVar13);
              func_0x0c4c8bf8(*(undefined4 *)(pbVar7 + 0x18),0);
              func_0x0c4c80e8(*(undefined4 *)(pbVar7 + 0x18),0x200007d1);
              func_0x0c4c8090(*(undefined4 *)(pbVar7 + 0x18));
              iVar6 = func_0x0c4c79b0(*(undefined4 *)(pbVar7 + 0x18));
              if (0x4a < iVar6) {
                func_0x0c4c80e8(*(undefined4 *)(pbVar7 + 0x18),0x4a);
                func_0x0c4c8bf8(*(undefined4 *)(pbVar7 + 0x18),1);
              }
              func_0x0c4c8ef0(*(undefined4 *)(pbVar7 + 0x18),*(undefined4 *)(pbVar7 + 0x14),0xd,0,0)
              ;
            }
          }
          else if (*(int *)(pbVar7 + 0x18) != 0) {
            func_0x0c4c8de8();
            pbVar7[0x18] = 0;
            pbVar7[0x19] = 0;
            pbVar7[0x1a] = 0;
            pbVar7[0x1b] = 0;
          }
LAB_0c482ec0:
          iVar6 = *(int *)(pbVar7 + 8);
          if (iVar6 != 0) {
            if (*(char *)(iVar14 + 8) == '\0') {
              uVar10 = FUN_0c480d84();
              if (*pbVar7 == uVar10) {
                func_0x0c4c8cb8(iVar6,0x277af7,0);
                func_0x0c4c83f8(iVar6,0xff,0);
              }
              else {
                func_0x0c4c8cb8(iVar6,0xffffff,0);
                func_0x0c4c83f8(iVar6,0x19,0);
              }
              func_0x0c4c7ab8(iVar6);
            }
            if ((*pbVar7 != 0) &&
               (iVar16 = func_0x0c4c84f8(iVar15,pbVar7), *(int *)(iVar16 + 8) != 0)) {
              func_0x0c4c8090(iVar6);
              func_0x0c4c8ef0(iVar6,*(undefined4 *)(iVar16 + 8),0xd,0,8);
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)(uint)*(ushort *)(iVar4 + 0xc));
      }
    }
    func_0x0c4c93c0(param_1,100,0);
  }
  return;
}


