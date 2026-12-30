// FUN_0c157e70 @ 0xc157e70  (thumb)

int * FUN_0c157e70(int param_1,int *param_2,int param_3,undefined4 param_4,uint *param_5,int param_6
                  )

{
  undefined1 uVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  int *extraout_r1;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  code *pcVar10;
  byte *pbVar11;
  uint uVar12;
  undefined1 *puVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  char *pcVar18;
  bool bVar19;
  int iStack_ec;
  int *piStack_dc;
  char cStack_cd;
  char acStack_cc [24];
  char acStack_b4 [80];
  int iStack_64;
  undefined4 *puStack_60;
  int iStack_5c;
  undefined1 *puStack_58;
  int *piStack_54;
  uint *puStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [4];
  int *piStack_34;
  int *piStack_30;
  undefined4 *puStack_2c;
  undefined4 **ppuStack_28;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined4 uStack_1c;
  
  piStack_34 = param_2;
  FUN_0c14bd84(&piStack_30,param_4);
  piVar3 = piStack_30;
  iVar16 = 0x200f7174;
  uStack_24 = 0x200f7174;
  puStack_20 = &UNK_0c20f601;
  uStack_1c = 0;
  if (iRam200f7174 != -1) {
    puStack_2c = &uStack_24;
    ppuStack_28 = &puStack_2c;
    FUN_0c15cbc0(0x200f7174,&ppuStack_28,&UNK_0c20f5dd);
  }
  piVar8 = (int *)piVar3[2];
  piStack_dc = (int *)(piVar3[3] - (int)piVar8);
  if ((iRam200f7178 - 1U < (uint)((int)piStack_dc >> 2)) &&
     (iVar16 = piVar8[iRam200f7178 - 1U], iVar16 != 0)) {
    iVar9 = piStack_30[1];
    piStack_30[1] = iVar9 + -1;
    if (iVar9 == 0) {
      pcVar10 = *(code **)(*piStack_30 + 8);
      if (pcVar10 == (code *)&UNK_0c20e965) {
        (**(code **)(*piStack_30 + 4))();
      }
      else {
        (*pcVar10)();
      }
    }
    puStack_40 = param_5;
    piStack_3c = (int *)iVar16;
    FUN_0c1575dc(param_1,param_6 + 0x18,&piStack_34,param_3);
    return piStack_34;
  }
  heapcheck();
  *(char *)(param_3 + 5) = (char)iVar16;
  puStack_60 = (undefined4 *)(param_1 + -0x80);
  *puStack_60 = 0xf;
  *(int *)(param_1 + -0x7c) = 0xa00000 - (int)&puStack_40;
  piStack_54 = piVar3;
  iStack_64 = iVar16;
  iStack_5c = param_3;
  puStack_58 = auStack_38;
  pbVar2 = (byte *)(**(code **)(iRam00000017 + 4))(0x17);
  iStack_ec = 0;
  iVar16 = 0x18;
  pcVar5 = acStack_cc;
  pbVar11 = pbVar2;
  do {
    while( true ) {
      if ((*pbVar11 & 1) == 0) {
        uVar12 = (uint)(*pbVar11 >> 1);
      }
      else {
        uVar12 = *(uint *)(pbVar11 + 4);
      }
      if (uVar12 != 0) break;
      pcVar6 = pcVar5 + 1;
      *pcVar5 = '\x02';
      iVar16 = iVar16 + -1;
      iStack_ec = iStack_ec + 1;
      pbVar11 = pbVar11 + 0xc;
      pcVar5 = pcVar6;
      if (pcVar6 == acStack_b4) goto LAB_0c157f8c;
    }
    pcVar6 = pcVar5 + 1;
    *pcVar5 = '\x01';
    pbVar11 = pbVar11 + 0xc;
    pcVar5 = pcVar6;
  } while (pcVar6 != acStack_b4);
LAB_0c157f8c:
  uVar12 = 0;
  piVar3 = (int *)*piVar8;
  if (piVar3 == (int *)0x0) goto LAB_0c15803a;
LAB_0c157fa0:
  puVar13 = (undefined1 *)piVar3[3];
  if (puVar13 == (undefined1 *)piVar3[4]) {
    iVar9 = (**(code **)(*piVar3 + 0x24))();
    if (iVar9 != -1) {
      piVar3 = (int *)*piVar8;
      bVar17 = piVar3 == (int *)0x0;
      if (piStack_dc != (int *)0x0) goto LAB_0c158046;
      bVar19 = true;
      goto LAB_0c158050;
    }
    *piVar8 = 0;
    piVar3 = (int *)0x0;
    goto LAB_0c15803a;
  }
  if (piStack_dc != (int *)0x0) {
    bVar17 = false;
    goto LAB_0c158046;
  }
  if (iVar16 != 0) {
LAB_0c157fba:
    uVar1 = *puVar13;
    uVar7 = uVar12;
    do {
      iVar9 = (**(code **)(*piStack_3c + 0xc))(piStack_3c,uVar1);
      uVar12 = uVar7 + 1;
      pcVar6 = &cStack_cd;
      pbVar11 = pbVar2 + 1;
      pcVar18 = acStack_cc + 0x17;
      bVar17 = false;
      pcVar5 = pcVar6;
LAB_0c157fec:
      do {
        pcVar5 = pcVar5 + 1;
        if (*pcVar5 == '\x01') {
          pbVar14 = pbVar11;
          if ((int)((uint)pbVar11[-1] << 0x1f) < 0) {
            pbVar14 = *(byte **)(pbVar11 + 7);
          }
          iVar4 = (**(code **)(*piStack_3c + 0xc))(piStack_3c,pbVar14[uVar7]);
          if (iVar9 != iVar4) {
            *pcVar5 = '\0';
            iVar16 = iVar16 + -1;
            pbVar11 = pbVar11 + 0xc;
            if (pcVar18 == pcVar5) break;
            goto LAB_0c157fec;
          }
          if ((int)((uint)pbVar11[-1] << 0x1f) < 0) {
            uVar15 = *(uint *)(pbVar11 + 3);
          }
          else {
            uVar15 = (uint)(pbVar11[-1] >> 1);
          }
          if (uVar15 == uVar12) {
            iVar16 = iVar16 + -1;
            iStack_ec = iStack_ec + 1;
            *pcVar5 = '\x02';
            bVar17 = true;
          }
          else {
            bVar17 = true;
          }
        }
        pbVar11 = pbVar11 + 0xc;
      } while (pcVar18 != pcVar5);
      if (bVar17) {
        piVar3 = (int *)*piVar8;
        if (piVar3[3] == piVar3[4]) {
          (**(code **)(*piVar3 + 0x28))();
        }
        else {
          piVar3[3] = piVar3[3] + 1;
        }
        pbVar11 = pbVar2;
        if (1 < (uint)(iStack_ec + iVar16)) {
LAB_0c1580c4:
          do {
            pcVar6 = pcVar6 + 1;
            if (*pcVar6 == '\x02') {
              if ((int)((uint)*pbVar11 << 0x1f) < 0) {
                uVar7 = *(uint *)(pbVar11 + 4);
              }
              else {
                uVar7 = (uint)(*pbVar11 >> 1);
              }
              if (uVar7 != uVar12) {
                *pcVar6 = '\0';
                iStack_ec = iStack_ec + -1;
                pbVar11 = pbVar11 + 0xc;
                if (pcVar18 == pcVar6) break;
                goto LAB_0c1580c4;
              }
            }
            pbVar11 = pbVar11 + 0xc;
          } while (pcVar18 != pcVar6);
        }
      }
      piVar3 = (int *)*piVar8;
      if (piVar3 != (int *)0x0) goto LAB_0c157fa0;
LAB_0c15803a:
      if (piStack_dc == (int *)0x0) goto LAB_0c15814e;
      piVar3 = (int *)0x0;
      bVar17 = true;
LAB_0c158046:
      if (piStack_dc[3] == piStack_dc[4]) {
        iVar9 = (**(code **)(*piStack_dc + 0x24))();
        bVar19 = iVar9 == -1;
        if (bVar19) {
          piStack_dc = (int *)0x0;
        }
        piVar3 = (int *)*piVar8;
      }
      else {
        bVar19 = false;
      }
LAB_0c158050:
      if ((bVar17 == bVar19) || (iVar16 == 0)) break;
      puVar13 = (undefined1 *)piVar3[3];
      if (puVar13 != (undefined1 *)piVar3[4]) goto LAB_0c157fba;
      uVar1 = (**(code **)(*piVar3 + 0x24))();
      uVar7 = uVar12;
    } while( true );
  }
  if (piVar3 == (int *)0x0) {
LAB_0c15822c:
    if (piStack_dc != (int *)0x0) {
      if (piStack_dc[3] != piStack_dc[4]) goto LAB_0c15815e;
      iVar16 = (**(code **)(*piStack_dc + 0x24))();
      piVar3 = (int *)(iVar16 + 1);
      if (piVar3 != (int *)0x0) goto LAB_0c15815e;
    }
  }
  else if (piVar3[3] == piVar3[4]) {
    iVar16 = (**(code **)(*piVar3 + 0x24))();
    piVar3 = (int *)(iVar16 + 1);
    if (piVar3 == (int *)0x0) {
      *piVar8 = 0;
      goto LAB_0c15822c;
    }
    bVar17 = *piVar8 == 0;
    if (piStack_dc == (int *)0x0) {
      bVar19 = true;
    }
    else {
      if (piStack_dc[3] == piStack_dc[4]) goto LAB_0c1581d8;
      bVar19 = false;
    }
LAB_0c1581ea:
    if (bVar17 != bVar19) goto LAB_0c15815e;
  }
  else {
    if (piStack_dc == (int *)0x0) goto LAB_0c15815e;
    if (piStack_dc[3] == piStack_dc[4]) {
      bVar17 = false;
LAB_0c1581d8:
      piVar3 = (int *)(**(code **)(*piStack_dc + 0x24))();
      bVar19 = piVar3 == (int *)0xffffffff;
      goto LAB_0c1581ea;
    }
  }
LAB_0c15814e:
  *puStack_40 = *puStack_40 | 2;
LAB_0c15815e:
  pcVar5 = acStack_cc;
  pbVar11 = pbVar2;
  do {
    if (*pcVar5 == '\x02') {
      if (pbVar2 + 0x120 != pbVar11) goto LAB_0c158178;
      break;
    }
    pbVar11 = pbVar11 + 0xc;
    pcVar5 = pcVar5 + 1;
  } while (pbVar2 + 0x120 != pbVar11);
  *puStack_40 = *puStack_40 | 4;
LAB_0c158178:
  if ((int)pbVar11 - (int)pbVar2 < 0x115) {
    *extraout_r1 = (((int)pbVar11 - (int)pbVar2 >> 2) * -0x55555555) % 0xc;
  }
  return piVar3;
}


