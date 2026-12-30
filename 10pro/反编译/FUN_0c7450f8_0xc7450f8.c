// FUN_0c7450f8 @ 0xc7450f8  (thumb)

void FUN_0c7450f8(int *param_1,undefined4 param_2)

{
  char cVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  ushort *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  ushort uVar8;
  uint uVar9;
  short sVar10;
  ushort uVar11;
  ushort uVar12;
  int iVar13;
  ushort uVar14;
  uint uVar15;
  uint uVar16;
  char cStack_2b;
  ushort auStack_2a [3];
  
  puVar2 = (uint *)FUN_0c744f68(param_1,param_2,&cStack_2b);
  if (cStack_2b != '\0') goto LAB_0c7451c2;
  if (*(char *)((int)param_1 + 0x47) != '\x03') {
    sVar10 = *(short *)((int)puVar2 + 10);
    if ((*(short *)((int)param_1 + 0x4e) != sVar10) && (param_1[1] != 0)) {
      status_init();
      param_1[1] = 0;
      sVar10 = *(short *)((int)puVar2 + 10);
    }
    *(ushort *)((int)param_1 + 0x4e) = sVar10 + 1U & *(ushort *)((int)param_1 + 0x5a);
    FUN_0c743fd4(param_1,puVar2);
    goto LAB_0c7451c2;
  }
  uVar15 = (uint)*(byte *)((int)puVar2 + 0xf);
  if ((uVar15 != 0) && ((char)param_1[0x18] != '\x01')) goto LAB_0c7451c2;
  uVar8 = *(ushort *)(param_1 + 0x13);
  uVar12 = (ushort)puVar2[2];
  uVar14 = *(ushort *)((int)param_1 + 0x4a);
  if (uVar12 < uVar8) {
    if ((uVar14 < uVar8) && (uVar12 <= uVar14)) {
LAB_0c74513c:
      if ((char)puVar2[3] == '\x04') {
        uVar8 = *(ushort *)((int)puVar2 + 10);
        uVar14 = *(ushort *)((int)param_1 + 0x56);
        uVar11 = *(ushort *)(param_1 + 0xd) + uVar14 & *(ushort *)((int)param_1 + 0x5a);
        auStack_2a[0] = uVar8;
        if (uVar8 < uVar14) {
          if ((uVar14 <= uVar11) || (uVar11 <= uVar8)) {
LAB_0c7454f4:
            if (*(ushort *)(param_1 + 0xd) <= *(ushort *)((int)param_1 + 0x5a) >> 1)
            goto LAB_0c7451c2;
            goto LAB_0c745218;
          }
          uVar11 = *(ushort *)((int)param_1 + 0x4e);
          if (uVar8 != uVar11) {
            if ((uVar14 <= uVar11) || (uVar11 <= uVar8)) goto LAB_0c7454a4;
LAB_0c74539c:
            piVar3 = param_1 + 9;
            iVar13 = FUN_0c72ad7c(piVar3,0,2,auStack_2a);
            uVar14 = *(ushort *)((int)param_1 + 0x5e);
            if (iVar13 == 0) {
              if ((-1 < (int)((uint)uVar14 << 0x17)) && (*(char *)((int)param_1 + 0x61) != '\x04'))
              {
                FUN_0c74443c(param_1,uVar12,uVar15);
              }
              goto LAB_0c7451c2;
            }
            uVar6 = uVar14 & 0x100;
            if (iVar13 != param_1[9]) {
              if ((uVar14 & 0x100) == 0) {
                FUN_0c74443c(param_1,uVar12,uVar15);
                puVar4 = (uint *)FUN_0c72ac14(0x10);
                uVar9 = puVar2[3];
                uVar16 = puVar2[1];
                uVar15 = puVar2[2];
                *puVar4 = *puVar2;
                puVar4[1] = uVar16;
                puVar4[2] = uVar15;
                puVar4[3] = uVar9;
                *puVar2 = uVar6;
                iVar13 = param_1[0xb];
                if (iVar13 != 0) {
                  uVar12 = *(ushort *)((int)param_1 + 0x5a);
                  do {
                    if (((*(short *)((int)puVar4 + 10) + uVar12 + 1) - (short)param_1[0x15] & uVar12
                        ) < ((*(short *)(iVar13 + 10) + uVar12 + 1) - (short)param_1[0x15] & uVar12)
                       ) break;
                    iVar13 = *(int *)(iVar13 + -8);
                  } while (iVar13 != 0);
                }
                FUN_0c72ac90(param_1 + 0xb);
                while (puVar5 = (ushort *)FUN_0c72acd0(piVar3), puVar5 != (ushort *)0x0) {
                  if (uVar8 == *puVar5) {
                    status_init(puVar5 + -4);
                    break;
                  }
                  FUN_0c7440b4(param_1,*puVar5,3);
                  FUN_0c72ac34(piVar3,puVar5);
                }
              }
              goto LAB_0c7451c2;
            }
            if ((uVar14 & 0x100) != 0) goto LAB_0c7451c2;
            FUN_0c74443c(param_1,uVar12,uVar15);
            puVar4 = (uint *)FUN_0c72ac14(0x10);
            uVar9 = puVar2[3];
            uVar16 = puVar2[1];
            uVar15 = puVar2[2];
            *puVar4 = *puVar2;
            puVar4[1] = uVar16;
            puVar4[2] = uVar15;
            puVar4[3] = uVar9;
            *puVar2 = uVar6;
            iVar13 = param_1[0xb];
            if (iVar13 != 0) {
              uVar12 = *(ushort *)((int)param_1 + 0x5a);
              do {
                if (((*(short *)((int)puVar4 + 10) + uVar12 + 1) - (short)param_1[0x15] & uVar12) <
                    ((*(short *)(iVar13 + 10) + uVar12 + 1) - (short)param_1[0x15] & uVar12)) break;
                iVar13 = *(int *)(iVar13 + -8);
              } while (iVar13 != 0);
            }
            FUN_0c72ac90(param_1 + 0xb);
            iVar13 = FUN_0c72acd0(piVar3);
            if (iVar13 != 0) {
              status_init(iVar13 + -8);
            }
            if (*(short *)(param_1[0xb] + 10) == (short)param_1[0x15]) {
              do {
                puVar7 = (undefined4 *)FUN_0c72acd0(param_1 + 0xb);
                *(ushort *)(param_1 + 0x15) =
                     (short)param_1[0x15] + 1U & *(ushort *)((int)param_1 + 0x5a);
                iVar13 = param_1[0xb];
                FUN_0c743fd4(param_1,puVar7);
                status_init(*puVar7);
                status_init(puVar7 + -2);
                if (iVar13 == 0) break;
              } while ((short)param_1[0x15] == *(short *)(iVar13 + 10));
            }
            if (param_1[9] != 0) goto LAB_0c7451c2;
            *(short *)(param_1 + 0x14) = (short)param_1[0x15];
            if (-1 < (int)((uint)*(ushort *)((int)param_1 + 0x5e) << 0x1a)) {
              FUN_0c744608(param_1,0x45);
              *(undefined1 *)((int)param_1 + 0x61) = 2;
              goto LAB_0c7451c2;
            }
LAB_0c745a12:
            FUN_0c7440b4(param_1,0,1);
            *(undefined1 *)((int)param_1 + 0x61) = 4;
            goto LAB_0c7451c2;
          }
        }
        else {
          if ((uVar11 <= uVar8) && (uVar14 <= uVar11)) goto LAB_0c7454f4;
          uVar11 = *(ushort *)((int)param_1 + 0x4e);
          if (uVar8 != uVar11) {
            if ((uVar8 < uVar11) || (uVar11 < uVar14)) goto LAB_0c74539c;
LAB_0c7454a4:
            if ((int)((uint)*(ushort *)((int)param_1 + 0x5e) << 0x17) < 0) goto LAB_0c7451c2;
            FUN_0c74443c(param_1,uVar12,uVar15);
            if (*(char *)((int)param_1 + 0x61) == '\x02') {
              if ((int)((uint)*(ushort *)((int)param_1 + 0x5e) << 0x1e) < 0) goto LAB_0c7451c2;
              if (0xf < ((*(ushort *)((int)param_1 + 0x5a) + uVar8 + 1) -
                         *(short *)((int)param_1 + 0x4e) & *(ushort *)((int)param_1 + 0x5a)))
              goto LAB_0c745a12;
              reset_setting(param_1 + 9);
              *(ushort *)((int)param_1 + 0x5e) = *(ushort *)((int)param_1 + 0x5e) & 0xffdf;
              *(short *)(param_1 + 0x15) = (short)param_1[0x14];
            }
            else {
              if ((*(char *)((int)param_1 + 0x61) != '\x03') ||
                 ((int)((uint)*(ushort *)((int)param_1 + 0x5e) << 0x1a) < 0)) goto LAB_0c7451c2;
              if (0xf < ((*(ushort *)((int)param_1 + 0x5a) + uVar8 + 1) -
                         *(short *)((int)param_1 + 0x4e) & *(ushort *)((int)param_1 + 0x5a))) {
                *(ushort *)((int)param_1 + 0x5e) = *(ushort *)((int)param_1 + 0x5e) | 0x20;
                goto LAB_0c7451c2;
              }
            }
            puVar4 = (uint *)FUN_0c72ac14(0x10);
            uVar6 = puVar2[3];
            uVar9 = puVar2[1];
            uVar15 = puVar2[2];
            *puVar4 = *puVar2;
            puVar4[1] = uVar9;
            puVar4[2] = uVar15;
            puVar4[3] = uVar6;
            *puVar2 = 0;
            iVar13 = param_1[0xb];
            if (iVar13 != 0) {
              uVar12 = *(ushort *)((int)param_1 + 0x5a);
              do {
                if (((*(short *)((int)puVar4 + 10) + uVar12 + 1) - (short)param_1[0x15] & uVar12) <
                    ((*(short *)(iVar13 + 10) + uVar12 + 1) - (short)param_1[0x15] & uVar12)) break;
                iVar13 = *(int *)(iVar13 + -8);
              } while (iVar13 != 0);
            }
            FUN_0c72ac90(param_1 + 0xb);
            uVar12 = *(ushort *)((int)param_1 + 0x5a);
            uVar14 = *(ushort *)((int)param_1 + 0x4e);
            if (((uVar14 + uVar12 + 1) - (short)param_1[0x15] & uVar12) <
                ((uVar12 + uVar8 + 1) - (short)param_1[0x15] & uVar12)) {
              do {
                FUN_0c7440b4(param_1,uVar14,3);
                puVar5 = (ushort *)FUN_0c72ac14(2);
                *puVar5 = uVar14;
                FUN_0c72ac34(param_1 + 9);
                uVar12 = *(ushort *)((int)param_1 + 0x5a);
                uVar14 = uVar12 & uVar14 + 1;
              } while (((uVar14 + uVar12 + 1) - (short)param_1[0x15] & uVar12) <
                       ((uVar12 + uVar8 + 1) - (short)param_1[0x15] & uVar12));
            }
            *(ushort *)((int)param_1 + 0x4e) = uVar12 & uVar8 + 1;
            *(undefined1 *)((int)param_1 + 0x61) = 3;
            goto LAB_0c7451c2;
          }
        }
        FUN_0c74443c(param_1,uVar12,uVar15);
        if (*(char *)((int)param_1 + 0x61) == '\x03') {
          puVar4 = (uint *)FUN_0c72ac14(0x10);
          uVar6 = puVar2[3];
          uVar9 = puVar2[1];
          uVar15 = puVar2[2];
          *puVar4 = *puVar2;
          puVar4[1] = uVar9;
          puVar4[2] = uVar15;
          puVar4[3] = uVar6;
          *puVar2 = 0;
          iVar13 = param_1[0xb];
          if (iVar13 != 0) {
            uVar12 = *(ushort *)((int)param_1 + 0x5a);
            do {
              if (((*(short *)((int)puVar4 + 10) + uVar12 + 1) - (short)param_1[0x15] & uVar12) <
                  ((*(short *)(iVar13 + 10) + uVar12 + 1) - (short)param_1[0x15] & uVar12)) break;
              iVar13 = *(int *)(iVar13 + -8);
            } while (iVar13 != 0);
          }
          FUN_0c72ac90(param_1 + 0xb);
          *(ushort *)((int)param_1 + 0x4e) =
               *(short *)((int)param_1 + 0x4e) + 1U & *(ushort *)((int)param_1 + 0x5a);
        }
        else if ((*(char *)((int)param_1 + 0x61) == '\x04') ||
                (-1 < (int)((uint)*(ushort *)((int)param_1 + 0x5e) << 0x1e))) {
          *(ushort *)((int)param_1 + 0x4e) =
               *(short *)((int)param_1 + 0x4e) + 1U & *(ushort *)((int)param_1 + 0x5a);
          *(ushort *)(param_1 + 0x14) = *(ushort *)((int)param_1 + 0x5a) & (short)param_1[0x14] + 1U
          ;
          FUN_0c743fd4(param_1,puVar2);
          if (uVar15 == 1) {
            uVar15 = StdHW(param_1,uVar12,0);
          }
          if (uVar15 == 0) {
            FUN_0c744608(param_1,0x43);
            *(undefined1 *)((int)param_1 + 0x61) = 2;
          }
        }
        goto LAB_0c7451c2;
      }
      if (*(char *)((int)puVar2 + 0xe) == '\x01') {
        uVar8 = *(ushort *)((int)param_1 + 0x5a) &
                ((short)param_1[0x14] + *(ushort *)((int)param_1 + 0x5a) + 1) -
                *(short *)((int)param_1 + 0x56);
        if (uVar8 != 0) {
          uVar6 = (uint)*(ushort *)((int)param_1 + 0x3e);
          uVar15 = (uint)(ushort)(uVar8 * 5);
          uVar8 = *(ushort *)(param_1 + 0x11);
          uVar9 = (uint)uVar8;
          uVar15 = (uVar15 * uVar6) / (uVar15 + *(ushort *)(param_1 + 0xd)) & 0xffff;
          uVar16 = uVar9 + (uVar8 >> 1) & 0xffff;
          if ((uVar6 <= uVar16) && (uVar16 <= uVar15)) {
            uVar15 = uVar16;
          }
          uVar16 = uVar9 - (uVar8 >> 1) & 0xffff;
          if ((uVar16 <= uVar6) && (uVar15 < uVar16)) {
            uVar15 = uVar16;
          }
          iVar13 = uVar9 + uVar15;
          if (uVar15 < 0x32) {
            uVar15 = 0x32;
          }
          *(short *)(param_1 + 0x11) = (short)(iVar13 >> 1);
          *(short *)((int)param_1 + 0x3e) = (short)uVar15;
        }
        uVar8 = *(ushort *)((int)param_1 + 0x5e);
        if (((int)((uint)uVar8 << 0x17) < 0) &&
           (*(ushort *)((int)param_1 + 0x5e) = uVar8 & 0xfeff, (short)param_1[0x16] != 0)) {
          FUN_0c7440b4(param_1,0,uVar8 & 2 | 0x1000);
          piVar3 = (int *)ctrl_data_init(4);
          *piVar3 = (int)param_1;
          iVar13 = FUN_0c72b410(param_1[3],uRam2013bdbc,(short)param_1[0xf],1,&UNK_0c8047e9,piVar3,
                                0x2cc80cb0,1);
          *(undefined1 *)(param_1 + 0x17) = 1;
          param_1[3] = iVar13;
          *(undefined1 *)(param_1 + 0x18) = 1;
        }
      }
      if ((puVar2[3] & 0xff00ff) != 3) {
        FUN_0c74443c(param_1,uVar12,*(undefined1 *)((int)puVar2 + 0xf));
      }
      if ((char)puVar2[3] == '\0') {
        uVar15 = (uint)*(ushort *)((int)param_1 + 0x5e);
        if (*(char *)((int)puVar2 + 0xf) != '\0') {
          *(ushort *)((int)param_1 + 0x5e) = *(ushort *)((int)param_1 + 0x5e) & 0xfffe;
          StdHW(param_1,uVar12,*(undefined1 *)((int)puVar2 + 0xe));
          goto LAB_0c7451c2;
        }
        if ((int)(uVar15 << 0x1f) < 0) {
          if ((param_1[3] == 0) && ((short)param_1[0x16] != 0)) {
            piVar3 = (int *)ctrl_data_init(4);
            *piVar3 = (int)param_1;
            sVar10 = *(short *)((int)param_1 + 0x42);
            if ((sVar10 != 99) &&
               ((*param_1 != 0 && (*(ushort *)(param_1 + 0x16) < *(ushort *)((int)param_1 + 0x36))))
               ) {
              sVar10 = (short)param_1[0x10];
            }
            *(short *)((int)param_1 + 0x3a) = sVar10;
            iVar13 = FUN_0c72b410(param_1[2],uRam2013bdbc,sVar10,0,&UNK_0c8047e9,piVar3,0x2cc80ca8,0
                                 );
            uVar15 = (uint)*(ushort *)((int)param_1 + 0x5e);
            param_1[2] = iVar13;
          }
          uVar15 = uVar15 & 0xfffffffe;
          *(short *)((int)param_1 + 0x5e) = (short)uVar15;
        }
        cVar1 = *(char *)((int)param_1 + 0x61);
        if (*(char *)((int)puVar2 + 0xe) == '\0') {
          if (cVar1 != '\x02') {
            FUN_0c744608(param_1,6);
            goto LAB_0c7451c2;
          }
        }
        else {
          if (cVar1 != '\x02') {
            if (cVar1 == '\x04') {
              FUN_0c7440b4(param_1,0,0x8000);
              goto LAB_0c7451c2;
            }
            goto LAB_0c74562e;
          }
          if ((-1 < (int)(uVar15 << 0x1e)) || (iVar13 = FUN_0c7440b4(param_1,0,0x8002), iVar13 == 0)
             ) {
            iVar13 = StartTrackKern(param_1,0x80);
            if ((iVar13 == 0) && ((*(ushort *)((int)param_1 + 0x5e) & 2) == 0)) {
              FUN_0c7440b4(param_1,*(ushort *)((int)param_1 + 0x5e) & 2,0x8000);
            }
            goto LAB_0c7451c2;
          }
        }
        StartTrackKern(param_1,0);
        goto LAB_0c7451c2;
      }
      if ((char)puVar2[3] == '\x02') {
        *(ushort *)((int)param_1 + 0x5e) = *(ushort *)((int)param_1 + 0x5e) | 1;
        if (*(char *)((int)param_1 + 0x61) == '\x02') {
          FUN_0c72b33c(param_1 + 2);
          if (*(char *)((int)puVar2 + 0xe) == '\x01') {
            FUN_0c7440b4(param_1,0,*(ushort *)((int)param_1 + 0x5e) & 2 | 0x8000);
          }
          goto LAB_0c7451c2;
        }
        if (*(char *)((int)param_1 + 0x61) == '\x04') {
          FUN_0c7440b4(param_1,0,(uint)*(byte *)((int)puVar2 + 0xe) << 0xf);
          goto LAB_0c7451c2;
        }
        if (*(char *)((int)puVar2 + 0xe) != '\x01') {
          FUN_0c7440b4(param_1,0);
          goto LAB_0c7451c2;
        }
LAB_0c74562e:
        FUN_0c7440b4(param_1,*(undefined2 *)param_1[10],0x8003);
        goto LAB_0c7451c2;
      }
      if (*(ushort *)((int)param_1 + 0x4a) != uVar12) {
        iVar13 = param_1[7];
        if (*(byte *)((int)param_1 + 0x46) != 0) {
          for (; (iVar13 != 0 && (*(byte *)(iVar13 + 0xb) != 0)); iVar13 = *(int *)(iVar13 + -4)) {
            if (*(byte *)((int)param_1 + 0x46) <= *(byte *)(iVar13 + 0xb)) goto LAB_0c745218;
          }
        }
        *(ushort *)((int)param_1 + 0x5e) = *(ushort *)((int)param_1 + 0x5e) & 0xfffe;
        if ((char)puVar2[3] == '\x03') {
          if (*(char *)((int)puVar2 + 0xf) == '\0') {
            iVar13 = FUN_0c7440b4(param_1,uVar12,(uint)*(byte *)((int)puVar2 + 0xe) << 0xf | 5);
            if ((iVar13 != 0) && (param_1[3] == 0)) {
              StdVW(param_1);
            }
            if (*(char *)((int)puVar2 + 0xe) != '\0') {
              StartTrackKern(param_1,0);
            }
            if ((char)param_1[0x18] == '\x01') {
              *(ushort *)((int)param_1 + 0x52) = uVar12;
              *(ushort *)((int)param_1 + 0x5e) = *(ushort *)((int)param_1 + 0x5e) | 0x10;
            }
          }
          else {
            FUN_0c74443c(param_1,(short)param_1[0x13]);
            if (((int)((uint)*(ushort *)((int)param_1 + 0x5e) << 0x1b) < 0) &&
               (*(ushort *)((int)param_1 + 0x52) == uVar12)) {
              *(ushort *)((int)param_1 + 0x5e) = *(ushort *)((int)param_1 + 0x5e) & 0xffef;
            }
            else if ((*(ushort *)((int)param_1 + 0x4a) != uVar12) &&
                    ((iVar13 = FUN_0c7440b4(param_1,uVar12,5), iVar13 != 0 && (param_1[3] == 0)))) {
              StdVW(param_1);
            }
          }
        }
        else if (*(char *)((int)puVar2 + 0xf) == '\0') {
          iVar13 = FUN_0c7440b4(param_1,uVar12,(uint)*(byte *)((int)puVar2 + 0xe) << 0xf | 5);
          if (iVar13 != 0) {
            while (uVar12 = uVar12 + 1 & *(ushort *)((int)param_1 + 0x5a),
                  *(ushort *)((int)param_1 + 0x4a) != uVar12) {
              FUN_0c7440b4(param_1,uVar12,5);
            }
            if (param_1[3] == 0) {
              piVar3 = (int *)ctrl_data_init(4);
              *piVar3 = (int)param_1;
              sVar10 = *(short *)((int)param_1 + 0x42);
              if (((sVar10 != 99) && (*param_1 != 0)) &&
                 (*(ushort *)(param_1 + 0x16) < *(ushort *)((int)param_1 + 0x36))) {
                sVar10 = (short)param_1[0x10];
              }
              *(short *)((int)param_1 + 0x3a) = sVar10;
              iVar13 = FUN_0c72b410(param_1[2],uRam2013bdbc,sVar10,0,&UNK_0c8047e9,piVar3,0x2cc80ca8
                                    ,0);
              param_1[2] = iVar13;
            }
          }
          StartTrackKern(param_1,0);
          if ((char)param_1[0x18] == '\x01') {
            *(ushort *)((int)param_1 + 0x5e) = *(ushort *)((int)param_1 + 0x5e) | 8;
          }
        }
        else {
          StdHW(param_1,uVar12);
        }
        goto LAB_0c7451c2;
      }
    }
  }
  else if ((uVar12 <= uVar14) || (uVar14 < uVar8)) goto LAB_0c74513c;
LAB_0c745218:
  FUN_0c740a94(param_1[6]);
LAB_0c7451c2:
  if (*puVar2 != 0) {
    status_init(param_2);
  }
  status_init(puVar2);
  return;
}


