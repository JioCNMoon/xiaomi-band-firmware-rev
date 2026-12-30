// FUN_0c157f2c @ 0xc157f2c  (thumb)

void FUN_0c157f2c(int param_1,int *param_2,int *param_3,int *param_4,uint *param_5,int *param_6)

{
  undefined1 uVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  uint uVar13;
  bool bVar14;
  char *pcVar15;
  int iVar16;
  bool bVar17;
  int iStack_ac;
  int *piStack_9c;
  char cStack_8d;
  char acStack_8c [24];
  char acStack_74 [80];
  
  pbVar2 = (byte *)(**(code **)(*(int *)(param_1 + 8) + 4))(param_1 + 8);
  iStack_ac = 0;
  iVar16 = 0x18;
  pcVar6 = acStack_8c;
  pbVar9 = pbVar2;
  do {
    while( true ) {
      if ((*pbVar9 & 1) == 0) {
        uVar10 = (uint)(*pbVar9 >> 1);
      }
      else {
        uVar10 = *(uint *)(pbVar9 + 4);
      }
      if (uVar10 != 0) break;
      pcVar7 = pcVar6 + 1;
      *pcVar6 = '\x02';
      iVar16 = iVar16 + -1;
      iStack_ac = iStack_ac + 1;
      pbVar9 = pbVar9 + 0xc;
      pcVar6 = pcVar7;
      if (pcVar7 == acStack_74) goto LAB_0c157f8c;
    }
    pcVar7 = pcVar6 + 1;
    *pcVar6 = '\x01';
    pbVar9 = pbVar9 + 0xc;
    pcVar6 = pcVar7;
  } while (pcVar7 != acStack_74);
LAB_0c157f8c:
  uVar10 = 0;
  piVar3 = (int *)*param_3;
  piStack_9c = param_4;
  if (piVar3 == (int *)0x0) goto LAB_0c15803a;
LAB_0c157fa0:
  puVar11 = (undefined1 *)piVar3[3];
  if (puVar11 == (undefined1 *)piVar3[4]) {
    iVar4 = (**(code **)(*piVar3 + 0x24))();
    if (iVar4 != -1) {
      piVar3 = (int *)*param_3;
      bVar14 = piVar3 == (int *)0x0;
      if (piStack_9c != (int *)0x0) goto LAB_0c158046;
      bVar17 = true;
      goto LAB_0c158050;
    }
    *param_3 = 0;
    goto LAB_0c15803a;
  }
  if (piStack_9c != (int *)0x0) {
    bVar14 = false;
    goto LAB_0c158046;
  }
  if (iVar16 != 0) {
LAB_0c157fba:
    uVar1 = *puVar11;
    uVar8 = uVar10;
    do {
      iVar4 = (**(code **)(*param_6 + 0xc))(param_6,uVar1);
      uVar10 = uVar8 + 1;
      pcVar7 = &cStack_8d;
      pbVar9 = pbVar2 + 1;
      pcVar15 = acStack_8c + 0x17;
      bVar14 = false;
      pcVar6 = pcVar7;
LAB_0c157fec:
      do {
        pcVar6 = pcVar6 + 1;
        if (*pcVar6 == '\x01') {
          pbVar12 = pbVar9;
          if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
            pbVar12 = *(byte **)(pbVar9 + 7);
          }
          iVar5 = (**(code **)(*param_6 + 0xc))(param_6,pbVar12[uVar8]);
          if (iVar4 != iVar5) {
            *pcVar6 = '\0';
            iVar16 = iVar16 + -1;
            pbVar9 = pbVar9 + 0xc;
            if (pcVar15 == pcVar6) break;
            goto LAB_0c157fec;
          }
          if ((int)((uint)pbVar9[-1] << 0x1f) < 0) {
            uVar13 = *(uint *)(pbVar9 + 3);
          }
          else {
            uVar13 = (uint)(pbVar9[-1] >> 1);
          }
          if (uVar13 == uVar10) {
            iVar16 = iVar16 + -1;
            iStack_ac = iStack_ac + 1;
            *pcVar6 = '\x02';
            bVar14 = true;
          }
          else {
            bVar14 = true;
          }
        }
        pbVar9 = pbVar9 + 0xc;
      } while (pcVar15 != pcVar6);
      if (bVar14) {
        piVar3 = (int *)*param_3;
        if (piVar3[3] == piVar3[4]) {
          (**(code **)(*piVar3 + 0x28))();
        }
        else {
          piVar3[3] = piVar3[3] + 1;
        }
        pbVar9 = pbVar2;
        if (1 < (uint)(iStack_ac + iVar16)) {
LAB_0c1580c4:
          do {
            pcVar7 = pcVar7 + 1;
            if (*pcVar7 == '\x02') {
              if ((int)((uint)*pbVar9 << 0x1f) < 0) {
                uVar8 = *(uint *)(pbVar9 + 4);
              }
              else {
                uVar8 = (uint)(*pbVar9 >> 1);
              }
              if (uVar8 != uVar10) {
                *pcVar7 = '\0';
                iStack_ac = iStack_ac + -1;
                pbVar9 = pbVar9 + 0xc;
                if (pcVar15 == pcVar7) break;
                goto LAB_0c1580c4;
              }
            }
            pbVar9 = pbVar9 + 0xc;
          } while (pcVar15 != pcVar7);
        }
      }
      piVar3 = (int *)*param_3;
      if (piVar3 != (int *)0x0) goto LAB_0c157fa0;
LAB_0c15803a:
      if (piStack_9c == (int *)0x0) goto LAB_0c15814e;
      piVar3 = (int *)0x0;
      bVar14 = true;
LAB_0c158046:
      if (piStack_9c[3] == piStack_9c[4]) {
        iVar4 = (**(code **)(*piStack_9c + 0x24))();
        bVar17 = iVar4 == -1;
        if (bVar17) {
          piStack_9c = (int *)0x0;
        }
        piVar3 = (int *)*param_3;
      }
      else {
        bVar17 = false;
      }
LAB_0c158050:
      if ((bVar14 == bVar17) || (iVar16 == 0)) break;
      puVar11 = (undefined1 *)piVar3[3];
      if (puVar11 != (undefined1 *)piVar3[4]) goto LAB_0c157fba;
      uVar1 = (**(code **)(*piVar3 + 0x24))();
      uVar8 = uVar10;
    } while( true );
  }
  if (piVar3 == (int *)0x0) {
LAB_0c15822c:
    if ((piStack_9c != (int *)0x0) &&
       ((piStack_9c[3] != piStack_9c[4] ||
        (iVar16 = (**(code **)(*piStack_9c + 0x24))(), iVar16 != -1)))) goto LAB_0c15815e;
  }
  else if (piVar3[3] == piVar3[4]) {
    iVar16 = (**(code **)(*piVar3 + 0x24))();
    if (iVar16 == -1) {
      *param_3 = 0;
      goto LAB_0c15822c;
    }
    bVar14 = *param_3 == 0;
    if (piStack_9c == (int *)0x0) {
      bVar17 = true;
    }
    else {
      if (piStack_9c[3] == piStack_9c[4]) goto LAB_0c1581d8;
      bVar17 = false;
    }
LAB_0c1581ea:
    if (bVar14 != bVar17) goto LAB_0c15815e;
  }
  else {
    if (piStack_9c == (int *)0x0) goto LAB_0c15815e;
    if (piStack_9c[3] == piStack_9c[4]) {
      bVar14 = false;
LAB_0c1581d8:
      iVar16 = (**(code **)(*piStack_9c + 0x24))();
      bVar17 = iVar16 == -1;
      goto LAB_0c1581ea;
    }
  }
LAB_0c15814e:
  *param_5 = *param_5 | 2;
LAB_0c15815e:
  pcVar6 = acStack_8c;
  pbVar9 = pbVar2;
  do {
    if (*pcVar6 == '\x02') {
      if (pbVar2 + 0x120 != pbVar9) goto LAB_0c158178;
      break;
    }
    pbVar9 = pbVar9 + 0xc;
    pcVar6 = pcVar6 + 1;
  } while (pbVar2 + 0x120 != pbVar9);
  *param_5 = *param_5 | 4;
LAB_0c158178:
  if ((int)pbVar9 - (int)pbVar2 < 0x115) {
    *param_2 = (((int)pbVar9 - (int)pbVar2 >> 2) * -0x55555555) % 0xc;
  }
  return;
}


