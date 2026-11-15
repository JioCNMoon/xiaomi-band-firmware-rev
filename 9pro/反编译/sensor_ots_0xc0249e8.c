// sensor_ots @ 0xc0249e8  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int sensor_ots(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5,
              undefined4 *param_6,int *param_7,undefined4 param_8,uint param_9)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uStack_2e4;
  uint uStack_2dc;
  undefined4 *puStack_2d8;
  int iStack_2d4;
  int iStack_2c4;
  int iStack_2c0;
  int iStack_2bc;
  undefined4 *puStack_2b8;
  int iStack_2b4;
  int iStack_2b0;
  int iStack_2ac;
  int aiStack_2a8 [161];
  
  iStack_2b0 = 0;
  iStack_2ac = 0;
  iStack_2c0 = 0;
  if (param_4 == 0) {
    iVar10 = param_2[1];
  }
  else {
    iVar10 = param_2[1];
    if (0 < iVar10) {
      iVar7 = 0;
      iVar4 = param_1;
      do {
        *(undefined4 *)(iVar4 + 0x954) = 0;
        iVar10 = param_2[1];
        iVar7 = iVar7 + 1;
        iVar4 = iVar4 + 0x10a8;
      } while (iVar7 < iVar10);
    }
  }
  if (*(int *)(param_1 + 0x2160) < iVar10) {
    iVar4 = func_0x0c02aef4(param_1 + 0x10a8);
    iVar10 = param_2[1];
  }
  else {
    iVar4 = 0;
  }
  if (iVar10 == 1) {
    if ((*(int *)(param_1 + 0x2160) == 2) && (param_2[3] == *(int *)(param_1 + 0x90c) * 1000)) {
      iStack_2c4 = 1;
      if (*(int *)(param_1 + 0x954) == 0) {
        iStack_2c4 = 1;
LAB_0c024b4e:
        iVar10 = param_2[4];
        iVar13 = 0;
        iVar7 = param_1;
        if (iVar10 == 0) goto LAB_0c024bc2;
        do {
          if (iVar10 == 10) goto LAB_0c024bc2;
          if (iVar10 == 0x14) {
            *(undefined4 *)(iVar7 + 0x914) = 4;
            *(undefined4 *)(iVar7 + 0x958) = 1;
          }
          else if (iVar10 == 0x28) {
            *(undefined4 *)(iVar7 + 0x958) = 2;
            *(undefined4 *)(iVar7 + 0x914) = 4;
          }
          else {
            if (iVar10 != 0x3c) {
              return -0xcb;
            }
            *(undefined4 *)(iVar7 + 0x958) = 3;
            *(undefined4 *)(iVar7 + 0x914) = 4;
          }
          while( true ) {
            iVar10 = (param_2[3] >> 10) + 1;
            if (((param_2[3] >> 10 & 0xfffffff7U) != 7) && (iVar10 != 0xc)) {
              return -200;
            }
            iVar12 = func_0x0c02ba30(iVar7,iVar10,param_2[2]);
            iVar10 = param_2[1];
            iVar13 = iVar13 + 1;
            iVar7 = iVar7 + 0x10a8;
            iVar4 = iVar4 + iVar12;
            if (iVar10 <= iVar13) goto LAB_0c024a50;
            iVar10 = param_2[4];
            if (iVar10 != 0) break;
LAB_0c024bc2:
            *(undefined4 *)(iVar7 + 0x914) = 2;
            *(undefined4 *)(iVar7 + 0x958) = 1;
          }
        } while( true );
      }
    }
    else {
      iStack_2c4 = *(int *)(param_1 + 0x954);
      if (iStack_2c4 == 0) goto LAB_0c024b4e;
      iStack_2c4 = 0;
    }
    iVar7 = *param_2;
  }
  else {
    if (*(int *)(param_1 + 0x954) == 0) {
      iStack_2c4 = 0;
      if (0 < iVar10) goto LAB_0c024b4e;
    }
    else {
      iStack_2c4 = 0;
    }
LAB_0c024a50:
    iVar7 = *param_2;
    if (((iVar7 == 2) && (iVar10 == 2)) &&
       ((*(int *)(param_1 + 0x215c) == 1 || (*(int *)(param_1 + 0x2160) == 1)))) {
      *(undefined4 *)(param_1 + 0x2150) = 0;
      *(undefined4 *)(param_1 + 0x2158) = 0;
      func_0x0c034bec(param_1 + 0x1a28,param_1 + 0x980,300);
      iVar7 = *param_2;
    }
  }
  *(int *)(param_1 + 0x215c) = iVar7;
  iVar10 = param_2[1];
  *(int *)(param_1 + 0x2160) = iVar10;
  iVar7 = param_2[2];
  if (40000 < iVar7 - 8000U) {
    return -200;
  }
  if (param_3 == 1) {
    if (iVar10 == 2) {
LAB_0c0250fc:
      iStack_2b0 = (int)*(short *)(param_1 + 0x2150);
      iStack_2ac = (int)*(short *)(param_1 + 0x2152);
LAB_0c025112:
      if (iStack_2c0 == 0) {
LAB_0c024f00:
        if (*(int *)(param_1 + 0x2164) == 1) {
          func_0x0c034bd4(param_1 + 0x15ec,0,0x3c0);
          func_0x0c034bd4(param_1 + 0x15ac,0,0x40);
          *(undefined4 *)(param_1 + 0x19ac) = 100;
          *(undefined1 *)(param_1 + 0x19b0) = 10;
          *(undefined4 *)(param_1 + 0x20ec) = 0;
          *(undefined4 *)(param_1 + 0x19f0) = 1;
        }
      }
      iVar10 = param_2[1];
LAB_0c02511c:
      iVar7 = param_2[2];
    }
  }
  else if (*(int *)(param_1 + 0x954) == 0) {
    if (0 < iVar10) {
      puVar16 = (undefined4 *)(param_1 + 0x960);
      iVar7 = 0;
      do {
        if (0 < (int)puVar16[-2]) {
          iVar10 = 0;
          puVar15 = puVar16;
          do {
            uVar2 = tp_notify(param_5,1);
            puVar15 = puVar15 + 1;
            *puVar15 = uVar2;
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)puVar16[-2]);
        }
        uVar2 = tp_notify(param_5,1);
        puVar16[4] = uVar2;
        iVar10 = param_2[1];
        iVar7 = iVar7 + 1;
        puVar16 = puVar16 + 0x42a;
      } while (iVar7 < iVar10);
      if (0 < iVar10) {
        iVar7 = 0;
        puVar16 = (undefined4 *)(param_1 + 0x974);
        do {
          *puVar16 = 0;
          puVar16[1] = 0;
          puVar16[2] = 0;
          if (puVar16[-1] != 0) {
            if (puVar16[-7] == 1) {
              *puVar16 = 1;
            }
            else {
              iVar10 = hynitron_interrupt(param_5,*(undefined4 *)
                                                   ((puVar16[-7] + -2) * 4 + 0x3c02a1ec),8);
              uVar17 = puVar16[-7];
              if (0 < (int)uVar17) {
                uVar11 = 0;
                puVar5 = puVar16 + -1;
                do {
                  uVar1 = uVar11 & 0xff;
                  uVar11 = uVar11 + 1;
                  puVar5 = puVar5 + 1;
                  *puVar5 = iVar10 + 1 >> uVar1 & 1;
                } while (uVar17 != uVar11);
              }
            }
          }
          iVar10 = param_2[1];
          iVar7 = iVar7 + 1;
          puVar16 = puVar16 + 0x42a;
        } while (iVar7 < iVar10);
      }
    }
    if (param_3 == 0) {
      if (*(int *)(param_1 + 0x958) < 1) {
LAB_0c025214:
        if (iVar10 == 2) goto LAB_0c024ed2;
      }
      else {
        piVar9 = (int *)(param_1 + 0x1a1c);
        iVar7 = 0;
        while (0 < iVar10) {
          if (iVar7 == 0) {
            iVar13 = 0;
            iVar12 = param_1;
            do {
              if (*(int *)(iVar12 + 0x974) != 0) {
                if (((iVar10 == 2) && (iVar13 == 0)) &&
                   (func_0x0c02c3c0(param_5,&iStack_2b0), *piVar9 == 0)) {
                  func_0x0c02c484(param_5,&iStack_2c0);
                }
                func_0x0c02ac20(iVar12,param_5,0,1,0);
                func_0x0c026fd4(param_5,aiStack_2a8,(int)*(char *)(iVar12 + 0xacd),
                                (int)*(char *)(iVar12 + 0xace),*(undefined4 *)(iVar12 + 0x918));
                iVar10 = param_2[1];
              }
              iVar13 = iVar13 + 1;
              iVar12 = iVar12 + 0x10a8;
            } while (iVar13 < iVar10);
          }
          else {
            iVar12 = 0;
            piVar14 = piVar9 + -0x687;
            iVar13 = param_1;
            do {
              if (piVar14[0x25d] != 0) {
                if (((iVar10 == 2) && (iVar12 == 0)) &&
                   (func_0x0c02c3c0(param_5,&iStack_2b0), *piVar9 == 0)) {
                  func_0x0c02c484(param_5,&iStack_2c0);
                }
                iVar10 = piVar14[0x25c];
                if (iVar10 != 0) {
                  iVar10 = 2;
                }
                func_0x0c02ac20(iVar13,param_5,iVar7,1,iVar10);
                func_0x0c026fd4(param_5,aiStack_2a8,(int)*(char *)(iVar13 + 0xacd),
                                (int)*(char *)(iVar13 + 0xace),*(undefined4 *)(iVar13 + 0x918));
                iVar10 = param_2[1];
              }
              iVar12 = iVar12 + 1;
              piVar14 = piVar14 + 0x42a;
              iVar13 = iVar13 + 0x10a8;
            } while (iVar12 < iVar10);
          }
          iVar7 = iVar7 + 1;
          if (*(int *)(param_1 + 0x958) <= iVar7) goto LAB_0c025214;
          piVar9 = piVar9 + 1;
        }
      }
    }
    else if (iVar10 == 2) {
LAB_0c0250e4:
      if ((param_3 != 2) || (*(int *)(param_1 + *(int *)(param_1 + 0x954) * 4 + 0x974) != 1))
      goto LAB_0c0250fc;
      func_0x0c02c3c0(param_5,&iStack_2b0);
      iVar10 = *(int *)(param_1 + *(int *)(param_1 + 0x954) * 4 + 0x1a1c);
      goto joined_r0x0c02513e;
    }
    iVar7 = param_2[2];
  }
  else if (iVar10 == 2) {
    if (param_3 != 0) goto LAB_0c0250e4;
LAB_0c024ed2:
    func_0x0c02c3c0(param_5,&iStack_2b0);
    iVar10 = *(int *)(param_1 + *(int *)(param_1 + 0x954) * 4 + 0x1a0c);
joined_r0x0c02513e:
    if (iVar10 == 0) {
      func_0x0c02c484(param_5,&iStack_2c0);
      iVar10 = param_2[1];
      if (iVar10 == 2) goto LAB_0c025112;
    }
    else {
      iStack_2c0 = 0;
      iVar10 = param_2[1];
      if (iVar10 == 2) goto LAB_0c024f00;
    }
    goto LAB_0c02511c;
  }
  iVar13 = param_2[3] * iVar10;
  iVar12 = *param_2;
  iVar7 = iVar7 * iVar12;
  uStack_2e4 = param_9 & 1;
  if (iVar13 < iVar7) {
    puStack_2d8 = param_6;
    iStack_2d4 = (int)param_6 + (*(int *)(param_1 + 0x918) + 2) * 2;
  }
  else {
    puStack_2d8 = (undefined4 *)(param_9 + uStack_2e4);
    iVar6 = *(int *)(param_1 + 0x918) + 2;
    uStack_2e4 = uStack_2e4 + iVar10 * iVar6 * 2;
    iStack_2d4 = (int)puStack_2d8 + iVar6 * 2;
  }
  uStack_2e4 = param_9 + uStack_2e4;
  iStack_2b4 = iStack_2d4;
  puStack_2b8 = puStack_2d8;
  if (param_3 == 0) {
    uStack_2dc = (uint)(iStack_2c0 == 0);
LAB_0c024c7c:
    if (iVar10 < 1) goto LAB_0c024d0a;
  }
  else {
    if (*(int *)(param_1 + 0x2164) == 0) {
      uStack_2dc = 1;
      goto LAB_0c024c7c;
    }
    if (iVar10 != 2) {
      uStack_2dc = 0;
      goto LAB_0c024c7c;
    }
    if (param_3 == 2) {
      uStack_2dc = *(uint *)(param_1 + *(int *)(param_1 + 0x19fc) * 4 + 0x1a1c);
      if (uStack_2dc != 1) {
        uStack_2dc = 0;
      }
    }
    else {
      uStack_2dc = 0;
    }
  }
  iVar6 = 0;
  iVar12 = param_1;
  do {
    if ((iVar6 == 0) || (uStack_2dc != 0)) {
      iVar10 = *(int *)(param_1 + 0x954) - iVar6;
      if (iVar10 < 1) {
        iVar10 = 0;
      }
      else if (param_3 == 2) {
        iVar10 = *(int *)(iVar12 + iVar10 * 4 + 0x970);
        if (iVar10 != 0) {
          iVar10 = 2;
        }
      }
      else if ((iVar6 == 0) || (*(int *)(param_1 + 0x2164) == 0)) {
        iVar10 = 2;
      }
      else {
        iVar10 = 1;
      }
      iVar10 = func_0x0c02fd44(iVar12,param_5,(&puStack_2b8)[iVar6] + 1,&iStack_2bc,param_3,iVar10,
                               param_8,uStack_2e4);
      iVar4 = iVar4 + iVar10;
    }
    else {
      func_0x0c034bd4((&puStack_2b8)[iVar6] + 1,0,iStack_2bc << 1);
    }
    *(int *)(iVar12 + 0x954) = *(int *)(iVar12 + 0x954) + 1;
    iVar10 = param_2[1];
    iVar6 = iVar6 + 1;
    iVar12 = iVar12 + 0x10a8;
  } while (iVar6 < iVar10);
  iVar12 = *param_2;
LAB_0c024d0a:
  if ((iVar12 == 2) && (iVar10 == 2)) {
    sensor_rgb(param_1 + 0x2150,puStack_2d8,iStack_2d4,&iStack_2b0,*(undefined4 *)(param_1 + 0x90c),
               iStack_2bc);
  }
  else {
    *puStack_2d8 = *(undefined4 *)(param_1 + 0x2154);
    *(undefined4 *)(param_1 + 0x2154) = *(undefined4 *)((int)puStack_2d8 + iStack_2bc * 2);
  }
  iVar10 = iStack_2bc;
  iVar12 = (iStack_2bc * param_2[2]) / ((short)*(undefined4 *)(param_1 + 0x90c) * 1000);
  uVar17 = uStack_2e4 & 1;
  *param_7 = iVar12;
  iVar6 = *param_2;
  puVar16 = param_6;
  if (iVar6 == 2) {
    puVar16 = (undefined4 *)(uVar17 + uStack_2e4);
    uVar17 = uVar17 + iVar12 * 2;
  }
  uStack_2e4 = uStack_2e4 + uVar17;
  uVar17 = uStack_2e4 & 1;
  if (iVar13 < iVar7) {
    puStack_2d8 = (undefined4 *)(uStack_2e4 + uVar17);
    iVar7 = param_2[1] * (*(int *)(param_1 + 0x918) + 2);
    uVar17 = uVar17 + iVar7 * 2;
    func_0x0c034bec(puStack_2d8,param_6,iVar7 * 2);
    iStack_2b4 = (int)puStack_2d8 + (*(int *)(param_1 + 0x918) + 2) * 2;
    iVar6 = *param_2;
    puStack_2b8 = puStack_2d8;
  }
  uStack_2e4 = uVar17 + uStack_2e4;
  iVar13 = param_2[1];
  iVar7 = iVar13;
  if (iVar6 <= iVar13) {
    iVar7 = iVar6;
  }
  if (0 < iVar7) {
    iVar7 = 0;
    iVar12 = param_1 + 0x980;
    do {
      iVar10 = func_0x0c029d90(iVar12,puVar16,(int)(&puStack_2b8)[iVar7] + 2,iVar10,uStack_2e4);
      iVar6 = *param_2;
      iVar4 = iVar4 + iVar10;
      if ((iVar6 == 2) && (0 < *param_7)) {
        iVar10 = 0;
        puVar8 = (undefined2 *)((int)puVar16 + -2);
        do {
          puVar8 = puVar8 + 1;
          *(undefined2 *)((int)param_6 + iVar10 * 4 + iVar7 * 2) = *puVar8;
          iVar10 = iVar10 + 1;
        } while (iVar10 < *param_7);
        iVar6 = *param_2;
      }
      iVar13 = param_2[1];
      iVar7 = iVar7 + 1;
      iVar3 = iVar13;
      if (iVar6 <= iVar13) {
        iVar3 = iVar6;
      }
      iVar12 = iVar12 + 0x10a8;
      iVar10 = iStack_2bc;
    } while (iVar7 < iVar3);
  }
  if ((iVar6 == 2) && (iVar13 == 1)) {
    if (iStack_2c4 == 0) {
      if (0 < *param_7) {
        iVar10 = 0;
        do {
          *(undefined2 *)((int)param_6 + iVar10 * 4 + 2) = *(undefined2 *)(param_6 + iVar10);
          iVar10 = iVar10 + 1;
        } while (iVar10 < *param_7);
      }
    }
    else {
      iVar10 = func_0x0c029d90(param_1 + 0x1a28,puVar16,(int)puStack_2d8 + 2,iStack_2bc,uStack_2e4);
      iVar4 = iVar4 + iVar10;
      if (0 < *param_7) {
        iVar10 = 0;
        puVar8 = (undefined2 *)((int)puVar16 + -2);
        do {
          puVar8 = puVar8 + 1;
          *(undefined2 *)((int)param_6 + iVar10 * 4 + 2) = *puVar8;
          iVar10 = iVar10 + 1;
        } while (iVar10 < *param_7);
      }
    }
  }
  if (*(int *)(param_1 + 0x1044) == 2) {
    aiStack_2a8[0] = iRam3c026380;
    aiStack_2a8[1] = uRam3c026384;
    aiStack_2a8[2] = uRam3c026388;
    param_2[5] = aiStack_2a8[*(int *)(param_1 + 0x90c) + -8 >> 2] * *(int *)(param_1 + 0x904);
  }
  else {
    param_2[5] = 0;
  }
  if (param_3 != 1) {
    *(int *)(param_1 + 0x2164) = iStack_2c0;
    return iVar4;
  }
  iVar10 = *(int *)(param_1 + 0x2160);
  if (0 < iVar10) {
    iVar7 = 0;
    do {
      iVar7 = iVar7 + 1;
      *(undefined1 *)(param_1 + 0x908) = 10;
      param_1 = param_1 + 0x10a8;
    } while (iVar7 != iVar10);
    return iVar4;
  }
  return iVar4;
}


