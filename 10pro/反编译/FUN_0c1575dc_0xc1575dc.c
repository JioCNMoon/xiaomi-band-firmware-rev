// FUN_0c1575dc @ 0xc1575dc  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c1575dc(int param_1,int *param_2,int *param_3,int *param_4,uint *param_5,int *param_6)

{
  char cVar1;
  undefined1 uVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar14;
  bool bVar15;
  bool bVar16;
  uint uStack_a8;
  int *piStack_9c;
  char cStack_8d;
  char acStack_8c [104];
  
  pbVar3 = (byte *)(*(code *)**(undefined4 **)(param_1 + 8))(param_1 + 8);
  if ((int)((uint)*pbVar3 << 0x1f) < 0) {
    uVar7 = *(uint *)(pbVar3 + 4);
  }
  else {
    uVar7 = (uint)(*pbVar3 >> 1);
  }
  bVar15 = uVar7 == 0;
  if (!bVar15) {
    uVar7 = 1;
  }
  acStack_8c[0] = (char)uVar7;
  if (bVar15) {
    acStack_8c[0] = '\x02';
  }
  if (!bVar15) {
    iVar14 = 0xe;
  }
  else {
    iVar14 = 0xd;
  }
  uStack_a8 = (uint)bVar15;
  if ((int)((uint)pbVar3[0xc] << 0x1f) < 0) {
    uVar7 = *(uint *)(pbVar3 + 0x10);
  }
  else {
    uVar7 = (uint)(pbVar3[0xc] >> 1);
  }
  if (uVar7 == 0) {
    acStack_8c[1] = '\x02';
    iVar14 = iVar14 + -1;
    uStack_a8 = uStack_a8 + 1;
  }
  else {
    acStack_8c[1] = '\x01';
  }
  if ((int)((uint)pbVar3[0x18] << 0x1f) < 0) {
    uVar7 = *(uint *)(pbVar3 + 0x1c);
  }
  else {
    uVar7 = (uint)(pbVar3[0x18] >> 1);
  }
  if (uVar7 == 0) {
    acStack_8c[2] = '\x02';
    iVar14 = iVar14 + -1;
    uStack_a8 = uStack_a8 + 1;
  }
  else {
    acStack_8c[2] = '\x01';
  }
  if ((int)((uint)pbVar3[0x24] << 0x1f) < 0) {
    uVar7 = *(uint *)(pbVar3 + 0x28);
  }
  else {
    uVar7 = (uint)(pbVar3[0x24] >> 1);
  }
  if (uVar7 == 0) {
    acStack_8c[3] = '\x02';
    iVar14 = iVar14 + -1;
    uStack_a8 = uStack_a8 + 1;
  }
  else {
    acStack_8c[3] = '\x01';
  }
  if ((int)((uint)pbVar3[0x30] << 0x1f) < 0) {
    uVar7 = *(uint *)(pbVar3 + 0x34);
  }
  else {
    uVar7 = (uint)(pbVar3[0x30] >> 1);
  }
  if (uVar7 == 0) {
    acStack_8c[4] = '\x02';
    iVar14 = iVar14 + -1;
    uStack_a8 = uStack_a8 + 1;
  }
  else {
    acStack_8c[4] = '\x01';
  }
  if ((int)((uint)pbVar3[0x3c] << 0x1f) < 0) {
    uVar7 = *(uint *)(pbVar3 + 0x40);
  }
  else {
    uVar7 = (uint)(pbVar3[0x3c] >> 1);
  }
  if (uVar7 == 0) {
    acStack_8c[5] = '\x02';
    iVar14 = iVar14 + -1;
    uStack_a8 = uStack_a8 + 1;
  }
  else {
    acStack_8c[5] = '\x01';
  }
  if ((int)((uint)pbVar3[0x48] << 0x1f) < 0) {
    uVar7 = *(uint *)(pbVar3 + 0x4c);
  }
  else {
    uVar7 = (uint)(pbVar3[0x48] >> 1);
  }
  if (uVar7 == 0) {
    acStack_8c[6] = '\x02';
    iVar14 = iVar14 + -1;
    uStack_a8 = uStack_a8 + 1;
  }
  else {
    acStack_8c[6] = '\x01';
  }
  if ((int)((uint)pbVar3[0x54] << 0x1f) < 0) {
    uVar7 = *(uint *)(pbVar3 + 0x58);
  }
  else {
    uVar7 = (uint)(pbVar3[0x54] >> 1);
  }
  if (uVar7 == 0) {
    acStack_8c[7] = '\x02';
    iVar14 = iVar14 + -1;
    uStack_a8 = uStack_a8 + 1;
  }
  else {
    acStack_8c[7] = '\x01';
  }
  if ((int)((uint)pbVar3[0x60] << 0x1f) < 0) {
    uVar7 = *(uint *)(pbVar3 + 100);
  }
  else {
    uVar7 = (uint)(pbVar3[0x60] >> 1);
  }
  if (uVar7 == 0) {
    acStack_8c[8] = '\x02';
    iVar14 = iVar14 + -1;
    uStack_a8 = uStack_a8 + 1;
  }
  else {
    acStack_8c[8] = '\x01';
  }
  if ((int)((uint)pbVar3[0x6c] << 0x1f) < 0) {
    uVar7 = *(uint *)(pbVar3 + 0x70);
  }
  else {
    uVar7 = (uint)(pbVar3[0x6c] >> 1);
  }
  if (uVar7 == 0) {
    acStack_8c[9] = '\x02';
    iVar14 = iVar14 + -1;
    uStack_a8 = uStack_a8 + 1;
  }
  else {
    acStack_8c[9] = '\x01';
  }
  if ((int)((uint)pbVar3[0x78] << 0x1f) < 0) {
    uVar7 = *(uint *)(pbVar3 + 0x7c);
  }
  else {
    uVar7 = (uint)(pbVar3[0x78] >> 1);
  }
  if (uVar7 == 0) {
    acStack_8c[10] = '\x02';
    iVar14 = iVar14 + -1;
    uStack_a8 = uStack_a8 + 1;
  }
  else {
    acStack_8c[10] = '\x01';
  }
  if ((int)((uint)pbVar3[0x84] << 0x1f) < 0) {
    uVar7 = *(uint *)(pbVar3 + 0x88);
  }
  else {
    uVar7 = (uint)(pbVar3[0x84] >> 1);
  }
  if (uVar7 == 0) {
    acStack_8c[0xb] = '\x02';
    iVar14 = iVar14 + -1;
    uStack_a8 = uStack_a8 + 1;
  }
  else {
    acStack_8c[0xb] = '\x01';
  }
  if ((int)((uint)pbVar3[0x90] << 0x1f) < 0) {
    uVar7 = *(uint *)(pbVar3 + 0x94);
  }
  else {
    uVar7 = (uint)(pbVar3[0x90] >> 1);
  }
  if (uVar7 == 0) {
    acStack_8c[0xc] = '\x02';
    iVar14 = iVar14 + -1;
    uStack_a8 = uStack_a8 + 1;
  }
  else {
    acStack_8c[0xc] = '\x01';
  }
  if ((int)((uint)pbVar3[0x9c] << 0x1f) < 0) {
    uVar7 = *(uint *)(pbVar3 + 0xa0);
  }
  else {
    uVar7 = (uint)(pbVar3[0x9c] >> 1);
  }
  if (uVar7 == 0) {
    acStack_8c[0xd] = '\x02';
    iVar14 = iVar14 + -1;
    uStack_a8 = uStack_a8 + 1;
  }
  else {
    acStack_8c[0xd] = '\x01';
  }
  uVar7 = 0;
  piVar4 = (int *)*param_3;
  piStack_9c = param_4;
  if (piVar4 == (int *)0x0) goto LAB_0c157888;
LAB_0c1577f6:
  puVar8 = (undefined1 *)piVar4[3];
  if (puVar8 == (undefined1 *)piVar4[4]) {
    iVar5 = (**(code **)(*piVar4 + 0x24))();
    if (iVar5 != -1) {
      piVar4 = (int *)*param_3;
      bVar15 = piVar4 == (int *)0x0;
      if (piStack_9c != (int *)0x0) goto LAB_0c157894;
      bVar16 = true;
      goto LAB_0c1578a0;
    }
    *param_3 = 0;
    goto LAB_0c157888;
  }
  if (piStack_9c != (int *)0x0) {
    bVar15 = false;
    goto LAB_0c157894;
  }
  if (iVar14 != 0) {
LAB_0c157810:
    uVar2 = *puVar8;
    uVar11 = uVar7;
    do {
      iVar5 = (**(code **)(*param_6 + 0xc))(param_6,uVar2);
      uVar7 = uVar11 + 1;
      bVar15 = false;
      pcVar12 = &cStack_8d;
      pbVar13 = pbVar3 + 1;
LAB_0c15783e:
      do {
        pcVar12 = pcVar12 + 1;
        if (*pcVar12 == '\x01') {
          pbVar9 = pbVar13;
          if ((int)((uint)pbVar13[-1] << 0x1f) < 0) {
            pbVar9 = *(byte **)(pbVar13 + 7);
          }
          iVar6 = (**(code **)(*param_6 + 0xc))(param_6,pbVar9[uVar11]);
          if (iVar5 != iVar6) {
            *pcVar12 = '\0';
            iVar14 = iVar14 + -1;
            pbVar13 = pbVar13 + 0xc;
            if (acStack_8c + 0xd == pcVar12) break;
            goto LAB_0c15783e;
          }
          if ((int)((uint)pbVar13[-1] << 0x1f) < 0) {
            uVar10 = *(uint *)(pbVar13 + 3);
          }
          else {
            uVar10 = (uint)(pbVar13[-1] >> 1);
          }
          if (uVar10 == uVar7) {
            iVar14 = iVar14 + -1;
            uStack_a8 = uStack_a8 + 1;
            *pcVar12 = '\x02';
            bVar15 = true;
          }
          else {
            bVar15 = true;
          }
        }
        pbVar13 = pbVar13 + 0xc;
      } while (acStack_8c + 0xd != pcVar12);
      cVar1 = acStack_8c[0];
      if (bVar15) {
        piVar4 = (int *)*param_3;
        if (piVar4[3] == piVar4[4]) {
          (**(code **)(*piVar4 + 0x28))();
        }
        else {
          piVar4[3] = piVar4[3] + 1;
        }
        if (1 < uStack_a8 + iVar14) {
          if (cVar1 == '\x02') {
            if ((int)((uint)*pbVar3 << 0x1f) < 0) {
              uVar11 = *(uint *)(pbVar3 + 4);
            }
            else {
              uVar11 = (uint)(*pbVar3 >> 1);
            }
            if (uVar11 != uVar7) {
              uStack_a8 = uStack_a8 - 1;
              acStack_8c[0] = '\0';
            }
          }
          if (acStack_8c[1] == '\x02') {
            if ((int)((uint)pbVar3[0xc] << 0x1f) < 0) {
              uVar11 = *(uint *)(pbVar3 + 0x10);
            }
            else {
              uVar11 = (uint)(pbVar3[0xc] >> 1);
            }
            if (uVar11 != uVar7) {
              uStack_a8 = uStack_a8 - 1;
              acStack_8c[1] = '\0';
            }
          }
          if (acStack_8c[2] == '\x02') {
            if ((int)((uint)pbVar3[0x18] << 0x1f) < 0) {
              uVar11 = *(uint *)(pbVar3 + 0x1c);
            }
            else {
              uVar11 = (uint)(pbVar3[0x18] >> 1);
            }
            if (uVar11 != uVar7) {
              uStack_a8 = uStack_a8 - 1;
              acStack_8c[2] = '\0';
            }
          }
          if (acStack_8c[3] == '\x02') {
            if ((int)((uint)pbVar3[0x24] << 0x1f) < 0) {
              uVar11 = *(uint *)(pbVar3 + 0x28);
            }
            else {
              uVar11 = (uint)(pbVar3[0x24] >> 1);
            }
            if (uVar11 != uVar7) {
              uStack_a8 = uStack_a8 - 1;
              acStack_8c[3] = '\0';
            }
          }
          if (acStack_8c[4] == '\x02') {
            if ((int)((uint)pbVar3[0x30] << 0x1f) < 0) {
              uVar11 = *(uint *)(pbVar3 + 0x34);
            }
            else {
              uVar11 = (uint)(pbVar3[0x30] >> 1);
            }
            if (uVar11 != uVar7) {
              uStack_a8 = uStack_a8 - 1;
              acStack_8c[4] = '\0';
            }
          }
          if (acStack_8c[5] == '\x02') {
            if ((int)((uint)pbVar3[0x3c] << 0x1f) < 0) {
              uVar11 = *(uint *)(pbVar3 + 0x40);
            }
            else {
              uVar11 = (uint)(pbVar3[0x3c] >> 1);
            }
            if (uVar11 != uVar7) {
              uStack_a8 = uStack_a8 - 1;
              acStack_8c[5] = '\0';
            }
          }
          if (acStack_8c[6] == '\x02') {
            if ((int)((uint)pbVar3[0x48] << 0x1f) < 0) {
              uVar11 = *(uint *)(pbVar3 + 0x4c);
            }
            else {
              uVar11 = (uint)(pbVar3[0x48] >> 1);
            }
            if (uVar11 != uVar7) {
              uStack_a8 = uStack_a8 - 1;
              acStack_8c[6] = '\0';
            }
          }
          if (acStack_8c[7] == '\x02') {
            if ((int)((uint)pbVar3[0x54] << 0x1f) < 0) {
              uVar11 = *(uint *)(pbVar3 + 0x58);
            }
            else {
              uVar11 = (uint)(pbVar3[0x54] >> 1);
            }
            if (uVar11 != uVar7) {
              uStack_a8 = uStack_a8 - 1;
              acStack_8c[7] = '\0';
            }
          }
          if (acStack_8c[8] == '\x02') {
            if ((int)((uint)pbVar3[0x60] << 0x1f) < 0) {
              uVar11 = *(uint *)(pbVar3 + 100);
            }
            else {
              uVar11 = (uint)(pbVar3[0x60] >> 1);
            }
            if (uVar11 != uVar7) {
              uStack_a8 = uStack_a8 - 1;
              acStack_8c[8] = '\0';
            }
          }
          if (acStack_8c[9] == '\x02') {
            if ((int)((uint)pbVar3[0x6c] << 0x1f) < 0) {
              uVar11 = *(uint *)(pbVar3 + 0x70);
            }
            else {
              uVar11 = (uint)(pbVar3[0x6c] >> 1);
            }
            if (uVar11 != uVar7) {
              uStack_a8 = uStack_a8 - 1;
              acStack_8c[9] = '\0';
            }
          }
          if (acStack_8c[10] == '\x02') {
            if ((int)((uint)pbVar3[0x78] << 0x1f) < 0) {
              uVar11 = *(uint *)(pbVar3 + 0x7c);
            }
            else {
              uVar11 = (uint)(pbVar3[0x78] >> 1);
            }
            if (uVar11 != uVar7) {
              uStack_a8 = uStack_a8 - 1;
              acStack_8c[10] = '\0';
            }
          }
          if (acStack_8c[0xb] == '\x02') {
            if ((int)((uint)pbVar3[0x84] << 0x1f) < 0) {
              uVar11 = *(uint *)(pbVar3 + 0x88);
            }
            else {
              uVar11 = (uint)(pbVar3[0x84] >> 1);
            }
            if (uVar11 != uVar7) {
              uStack_a8 = uStack_a8 - 1;
              acStack_8c[0xb] = '\0';
            }
          }
          if (acStack_8c[0xc] == '\x02') {
            if ((int)((uint)pbVar3[0x90] << 0x1f) < 0) {
              uVar11 = *(uint *)(pbVar3 + 0x94);
            }
            else {
              uVar11 = (uint)(pbVar3[0x90] >> 1);
            }
            if (uVar11 != uVar7) {
              uStack_a8 = uStack_a8 - 1;
              acStack_8c[0xc] = '\0';
            }
          }
          if (acStack_8c[0xd] == '\x02') {
            if ((int)((uint)pbVar3[0x9c] << 0x1f) < 0) {
              uVar11 = *(uint *)(pbVar3 + 0xa0);
            }
            else {
              uVar11 = (uint)(pbVar3[0x9c] >> 1);
            }
            if (uVar11 != uVar7) {
              uStack_a8 = uStack_a8 - 1;
              acStack_8c[0xd] = '\0';
            }
          }
        }
      }
      piVar4 = (int *)*param_3;
      if (piVar4 != (int *)0x0) goto LAB_0c1577f6;
LAB_0c157888:
      if (piStack_9c == (int *)0x0) goto LAB_0c157a0c;
      piVar4 = (int *)0x0;
      bVar15 = true;
LAB_0c157894:
      if (piStack_9c[3] == piStack_9c[4]) {
        iVar5 = (**(code **)(*piStack_9c + 0x24))();
        bVar16 = iVar5 == -1;
        if (bVar16) {
          piStack_9c = (int *)0x0;
        }
        piVar4 = (int *)*param_3;
      }
      else {
        bVar16 = false;
      }
LAB_0c1578a0:
      if ((bVar15 == bVar16) || (iVar14 == 0)) break;
      puVar8 = (undefined1 *)piVar4[3];
      if (puVar8 != (undefined1 *)piVar4[4]) goto LAB_0c157810;
      uVar2 = (**(code **)(*piVar4 + 0x24))();
      uVar11 = uVar7;
    } while( true );
  }
  if (piVar4 == (int *)0x0) {
LAB_0c157e46:
    if ((piStack_9c == (int *)0x0) ||
       ((piStack_9c[4] == piStack_9c[3] &&
        (iVar14 = (**(code **)(*piStack_9c + 0x24))(), iVar14 == -1)))) {
LAB_0c157a0c:
      *param_5 = *param_5 | 2;
    }
  }
  else if (piVar4[3] == piVar4[4]) {
    iVar14 = (**(code **)(*piVar4 + 0x24))();
    if (iVar14 == -1) {
      *param_3 = 0;
      goto LAB_0c157e46;
    }
    bVar15 = *param_3 == 0;
    if (piStack_9c == (int *)0x0) {
      bVar16 = true;
    }
    else {
      if (piStack_9c[3] == piStack_9c[4]) goto LAB_0c157b9c;
      bVar16 = false;
    }
LAB_0c157bae:
    if (bVar15 == bVar16) goto LAB_0c157a0c;
  }
  else if (piStack_9c != (int *)0x0) {
    if (piStack_9c[3] == piStack_9c[4]) {
      bVar15 = false;
LAB_0c157b9c:
      iVar14 = (**(code **)(*piStack_9c + 0x24))();
      bVar16 = iVar14 == -1;
      goto LAB_0c157bae;
    }
    goto LAB_0c157a0c;
  }
  if (acStack_8c[0] == '\x02') {
    iVar14 = 0;
    goto LAB_0c157af0;
  }
  if (acStack_8c[1] == '\x02') {
    pbVar13 = pbVar3 + 0xc;
LAB_0c157b1a:
    if (pbVar3 + 0xa8 == pbVar13) goto LAB_0c157ad6;
    iVar14 = (int)pbVar13 - (int)pbVar3;
  }
  else {
    if (acStack_8c[2] == '\x02') {
      pbVar13 = pbVar3 + 0x18;
      goto LAB_0c157b1a;
    }
    if (acStack_8c[3] == '\x02') {
      pbVar13 = pbVar3 + 0x24;
      goto LAB_0c157b1a;
    }
    if (acStack_8c[4] == '\x02') {
      pbVar13 = pbVar3 + 0x30;
      goto LAB_0c157b1a;
    }
    if (acStack_8c[5] == '\x02') {
      pbVar13 = pbVar3 + 0x3c;
      goto LAB_0c157b1a;
    }
    if (acStack_8c[6] == '\x02') {
      pbVar13 = pbVar3 + 0x48;
      goto LAB_0c157b1a;
    }
    if (acStack_8c[7] == '\x02') {
      pbVar13 = pbVar3 + 0x54;
      goto LAB_0c157b1a;
    }
    if (acStack_8c[8] == '\x02') {
      pbVar13 = pbVar3 + 0x60;
      goto LAB_0c157b1a;
    }
    if (acStack_8c[9] == '\x02') {
      pbVar13 = pbVar3 + 0x6c;
      goto LAB_0c157b1a;
    }
    if (acStack_8c[10] == '\x02') {
      pbVar13 = pbVar3 + 0x78;
      goto LAB_0c157b1a;
    }
    if (acStack_8c[0xb] == '\x02') {
      pbVar13 = pbVar3 + 0x84;
      goto LAB_0c157b1a;
    }
    if (acStack_8c[0xc] == '\x02') {
      pbVar13 = pbVar3 + 0x90;
      goto LAB_0c157b1a;
    }
    if (acStack_8c[0xd] == '\x02') {
      pbVar13 = pbVar3 + 0x9c;
      goto LAB_0c157b1a;
    }
LAB_0c157ad6:
    iVar14 = (int)(pbVar3 + 0xa8) - (int)pbVar3;
    *param_5 = *param_5 | 4;
  }
  if (0x9c < iVar14) {
    return;
  }
LAB_0c157af0:
  *param_2 = ((iVar14 >> 2) * -0x55555555) % 7;
  return;
}


