// FUN_0c93c0ac @ 0xc93c0ac  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c93c0ac(int param_1,int *param_2,int param_3,int *param_4,undefined4 *param_5,
                 undefined4 param_6)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  int *piVar8;
  char *pcVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  ushort uStack_2c;
  undefined2 uStack_2a;
  
  piVar13 = (int *)0x2cbc78f0;
  pcVar1 = (char *)0x2cbc78f0;
  do {
    pcVar9 = pcVar1;
    pcVar1 = pcVar9 + 1;
  } while (*pcVar1 != '\0');
  if (*(short *)((int)param_2 + 0xe) != 3) goto LAB_0c93c254;
  piVar14 = (int *)param_2[2];
  piVar12 = piVar14 + *param_2 * 8;
  piVar8 = (int *)0x3;
  if (piVar12 == piVar14) goto LAB_0c93c10a;
  pcVar9 = pcVar9 + -0x2cbc78ef;
  do {
    piVar11 = piVar8;
    if (-1 < (int)((uint)*(ushort *)((int)piVar14 + 0xe) << 0x15)) goto LAB_0c93c242;
    piVar11 = piVar14;
    if ((int)((uint)*(ushort *)((int)piVar14 + 0xe) << 0x13) < 0) {
      if (pcVar9 == (char *)(0xd - (uint)*(byte *)((int)piVar14 + 0xd))) goto LAB_0c93c1b4;
    }
    else if (pcVar9 == (char *)*piVar14) goto LAB_0c93c24e;
LAB_0c93c100:
    piVar14 = piVar14 + 8;
  } while (piVar12 != piVar14);
LAB_0c93c10a:
  do {
    piVar13 = (int *)0x2cca563c;
    pcVar1 = (char *)0x2cca563c;
    do {
      pcVar9 = pcVar1;
      pcVar1 = pcVar9 + 1;
    } while (*pcVar1 != '\0');
    if (piVar8 == (int *)0x3) {
      piVar10 = (int *)param_2[2];
      piVar14 = piVar10 + *param_2 * 8;
      if (piVar10 != piVar14) {
        pcVar9 = pcVar9 + -0x2cca563b;
        do {
          piVar12 = (int *)0x3;
          piVar11 = piVar10;
          if (-1 < (int)((uint)*(ushort *)((int)piVar10 + 0xe) << 0x15)) goto LAB_0c93c242;
          if (-1 < (int)((uint)*(ushort *)((int)piVar10 + 0xe) << 0x13)) {
            if (pcVar9 != (char *)*piVar10) goto LAB_0c93c14c;
            piVar11 = (int *)piVar10[2];
LAB_0c93c2ba:
            if ((piVar11 != (int *)0x2cca563c) && (iVar6 = FUN_0c130b48(0x2cca563c), iVar6 != 0))
            goto LAB_0c93c14c;
            if ((piVar14 != piVar10) && (*(short *)((int)piVar10 + 0x1e) == 3)) {
              piVar14 = (int *)0x2ccb9a18;
              uStack_38 = (byte *)(piVar10 + 4);
              pcVar1 = (char *)0x2ccb9a18;
              do {
                pcVar9 = pcVar1;
                pcVar1 = pcVar9 + 1;
              } while (*pcVar1 != '\0');
              piVar11 = (int *)piVar10[6];
              pcVar9 = pcVar9 + -0x2ccb9a17;
              piVar13 = piVar11 + piVar10[4] * 8;
              for (; piVar13 != piVar11; piVar11 = piVar11 + 8) {
                if (-1 < (int)((uint)*(ushort *)((int)piVar11 + 0xe) << 0x15)) goto LAB_0c93c242;
                if ((int)((uint)*(ushort *)((int)piVar11 + 0xe) << 0x13) < 0) {
                  piVar10 = piVar11;
                  if (pcVar9 == (char *)(0xd - (uint)*(byte *)((int)piVar11 + 0xd))) {
LAB_0c93c4c2:
                    if ((piVar10 == (int *)0x2ccb9a18) ||
                       (iVar6 = FUN_0c130b48(0x2ccb9a18), iVar6 == 0)) {
                      FUN_0c939ef0(param_1,&uStack_38,param_3,param_4,param_5,param_6);
                      piVar8 = (int *)(uint)*(ushort *)((int)param_2 + 0xe);
                      break;
                    }
                  }
                }
                else if (pcVar9 == (char *)*piVar11) {
                  piVar10 = (int *)piVar11[2];
                  goto LAB_0c93c4c2;
                }
              }
            }
            break;
          }
          if (pcVar9 == (char *)(0xd - (uint)*(byte *)((int)piVar10 + 0xd))) goto LAB_0c93c2ba;
LAB_0c93c14c:
          piVar10 = piVar10 + 8;
        } while (piVar10 != piVar14);
      }
      piVar12 = (int *)0x2cc940dc;
      pcVar1 = (char *)0x2cc940dc;
      do {
        pcVar9 = pcVar1;
        pcVar1 = pcVar9 + 1;
      } while (*pcVar1 != '\0');
      if (piVar8 == (int *)0x3) {
        piVar14 = (int *)param_2[2];
        piVar13 = piVar14 + *param_2 * 8;
        sVar7 = 3;
        if (piVar13 != piVar14) {
          pcVar9 = pcVar9 + -0x2cc940db;
          do {
            piVar11 = piVar8;
            if (-1 < (int)((uint)*(ushort *)((int)piVar14 + 0xe) << 0x15)) goto LAB_0c93c242;
            if ((int)((uint)*(ushort *)((int)piVar14 + 0xe) << 0x13) < 0) {
              piVar11 = piVar14;
              if (pcVar9 == (char *)(0xd - (uint)*(byte *)((int)piVar14 + 0xd))) {
LAB_0c93c3ac:
                if ((piVar11 == (int *)0x2cc940dc) || (iVar6 = FUN_0c130b48(0x2cc940dc), iVar6 == 0)
                   ) {
                  if (piVar13 != piVar14) {
                    if ((param_3 == 0) && (*param_4 != 0)) {
                      uVar4 = func_0x0ca00df0();
                      *param_5 = uVar4;
                    }
                    piVar8 = (int *)0x3;
                    if (-1 < (int)((uint)*(ushort *)((int)piVar14 + 0x1e) << 0x15))
                    goto LAB_0c93c518;
                    if ((int)((uint)*(ushort *)((int)piVar14 + 0x1e) << 0x13) < 0) {
                      piVar14 = piVar14 + 4;
                    }
                    else {
                      piVar14 = (int *)piVar14[6];
                    }
                    uVar5 = func_0x0ca00c88(piVar14);
                    if (uVar5 < 0xb) {
                      uStack_38 = (byte *)CONCAT31(uStack_38._1_3_,(char)(uVar5 << 1));
                      iVar6 = (int)&uStack_38 + 1;
                      if (uVar5 != 0) goto LAB_0c93c50a;
                    }
                    else {
                      uVar15 = uVar5 + 0x10 & 0xfffffff0;
                      iVar6 = FUN_0c689664(uVar15);
                      uStack_38 = (byte *)(uVar15 | 1);
                      uStack_34 = uVar5;
                      iStack_30 = iVar6;
LAB_0c93c50a:
                      iVar6 = func_0x0ca00680(iVar6,piVar14,uVar5);
                    }
                    *(undefined1 *)(iVar6 + uVar5) = 0;
                    iVar6 = iStack_30;
                    if (-1 < (int)uStack_38 << 0x1f) {
                      iVar6 = (int)&uStack_38 + 1;
                    }
                    func_0x0ca00328(*param_5,iVar6);
                    if ((int)uStack_38 << 0x1f < 0) {
                      FUN_0c688864(iStack_30,(uint)uStack_38 & 0xfffffffe);
                    }
                    sVar7 = *(short *)((int)param_2 + 0xe);
                  }
                  break;
                }
              }
            }
            else if (pcVar9 == (char *)*piVar14) {
              piVar11 = (int *)piVar14[2];
              goto LAB_0c93c3ac;
            }
            piVar14 = piVar14 + 8;
          } while (piVar13 != piVar14);
        }
        piVar14 = (int *)0x2cbe0260;
        piVar13 = (int *)0x2cbe0260;
        do {
          piVar8 = piVar13;
          piVar13 = (int *)((int)piVar8 + 1);
        } while (*(char *)piVar13 != '\0');
        if (sVar7 == 3) {
          piVar11 = (int *)param_2[2];
          piVar13 = (int *)((int)piVar8 + -0x2cbe025f);
          param_2 = piVar11 + *param_2 * 8;
          do {
            if (param_2 == piVar11) {
              return;
            }
            if ((int)((uint)*(ushort *)((int)piVar11 + 0xe) << 0x15) < 0) {
              piVar8 = piVar11;
              if (-1 < (int)((uint)*(ushort *)((int)piVar11 + 0xe) << 0x13)) goto LAB_0c93c524;
              if (piVar13 == (int *)(0xd - (uint)*(byte *)((int)piVar11 + 0xd))) goto LAB_0c93c52c;
            }
            else {
LAB_0c93c242:
              pcVar9 = (char *)0x0;
              FUN_0c124180(0x2cc8eadc,0x7ca);
              piVar8 = piVar11;
              piVar11 = piVar14;
LAB_0c93c24e:
              piVar14 = (int *)piVar11[2];
LAB_0c93c1b4:
              if ((piVar14 != piVar13) &&
                 (iVar6 = FUN_0c130b48(0x2cbc78f0), piVar14 = piVar11, iVar6 != 0))
              goto LAB_0c93c100;
              if (piVar12 == piVar11) goto LAB_0c93c10a;
              param_3 = 0;
              piVar13 = (int *)0x1;
              piVar8 = piVar11 + 4;
              uStack_2a = 0x405;
              uStack_34 = 0;
              uStack_2c = 0;
              iStack_30 = 0x2cb5c258;
              uStack_38 = (byte *)0x1;
              iVar6 = FUN_0c93bd84(piVar8,&uStack_38);
              if (iVar6 != 0) goto LAB_0c93c260;
              pbVar2 = (byte *)0x2cb5a6fc;
              do {
                uStack_38 = pbVar2;
                pbVar2 = uStack_38 + 1;
                bVar3 = *pbVar2;
                uStack_34 = (uint)bVar3;
              } while (uStack_34 != 0);
              uStack_38 = uStack_38 + -0x2cb5a6fb;
              iStack_30 = 0x2cb5a6fc;
              uStack_2c = (ushort)bVar3;
              uStack_2a = 0x405;
              iVar6 = FUN_0c93bd84(piVar8,&uStack_38);
              if (iVar6 != 0) {
                if (*param_4 != 0) {
                  uVar4 = func_0x0ca00df0();
                  *param_5 = uVar4;
                  func_0x0ca012a0(uVar4,0x2cb6b62c);
                  return;
                }
                FUN_0c9089b4(2,0x2cca78f4,0x2cca78cc);
                return;
              }
              pbVar2 = (byte *)0x2ccab694;
              do {
                uStack_38 = pbVar2;
                pbVar2 = uStack_38 + 1;
                bVar3 = *pbVar2;
                uStack_34 = (uint)bVar3;
              } while (uStack_34 != 0);
              uStack_38 = uStack_38 + -0x2ccab693;
              iStack_30 = 0x2ccab694;
              uStack_2c = (ushort)bVar3;
              uStack_2a = 0x405;
              param_3 = FUN_0c93bd84(piVar8,&uStack_38);
              if (param_3 != 0) goto code_r0x0c93c350;
              param_3 = (uint)*(ushort *)((int)piVar11 + 0x1e) << 0x15;
              piVar14 = piVar11;
              if (param_3 < 0) {
                if (-1 < (int)((uint)*(ushort *)((int)piVar11 + 0x1e) << 0x13)) {
                  piVar8 = (int *)piVar11[6];
                }
                FUN_0c9089b4(2,0x2cca78f4,0x2cca7934,piVar8);
                return;
              }
LAB_0c93c518:
              FUN_0c124180(0x2cc8eadc,0x692,0);
LAB_0c93c524:
              if (piVar13 == (int *)*piVar8) {
                piVar11 = (int *)piVar8[2];
LAB_0c93c52c:
                if ((piVar11 == piVar14) ||
                   (iVar6 = FUN_0c130b48(0x2cbe0260,piVar11,piVar13), iVar6 == 0)) {
                  if (*(short *)((int)piVar8 + 0x1e) != 4) {
                    return;
                  }
                  iVar6 = piVar8[6];
                  sVar7 = 4;
                  while( true ) {
                    if (sVar7 != 4) {
                      FUN_0c124180(0x2cc8eadc,0x5e5,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
                      halt_baddata();
                    }
                    if (iVar6 == piVar8[6] + piVar8[4] * 0x10) break;
                    FUN_0c93c0ac(param_1,iVar6,param_3,param_4,param_5,param_6);
                    iVar6 = iVar6 + 0x10;
                    sVar7 = *(short *)((int)piVar8 + 0x1e);
                  }
                  return;
                }
              }
            }
            piVar11 = piVar8 + 8;
          } while( true );
        }
      }
    }
LAB_0c93c254:
    FUN_0c124180(0x2cc8eadc,0x483,0);
LAB_0c93c260:
    iVar6 = func_0x0ca008d8(*(undefined4 *)(param_1 + 0x14),param_3);
    func_0x0ca01308(iVar6,param_3);
    func_0x0ca00270(iVar6,2);
    func_0x0ca00a58(iVar6,0x20000064);
    func_0x0ca000c0(iVar6,0x4000);
    func_0x0ca00540(iVar6,0x10);
    func_0x0ca000e8(iVar6,7,param_3,param_3);
    func_0x0ca00fb0(iVar6,piVar13);
    *param_4 = iVar6;
    piVar8 = (int *)(uint)*(ushort *)((int)param_2 + 0xe);
  } while( true );
code_r0x0c93c350:
  if (*param_4 == 0) {
    FUN_0c9089b4(2,0x2cca78f4,0x2cca790c);
    return;
  }
  uVar4 = func_0x0ca00df0();
  *param_5 = uVar4;
  piVar8 = (int *)(uint)*(ushort *)((int)param_2 + 0xe);
  goto LAB_0c93c10a;
}


