// FUN_0c159488 @ 0xc159488  (thumb)

void FUN_0c159488(int param_1,int *param_2,int *param_3,int *param_4,uint *param_5,int *param_6)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  bool bVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  char cVar13;
  char cVar14;
  bool bVar15;
  int iStack_a0;
  int iStack_98;
  char cStack_8b;
  
  pbVar3 = (byte *)(**(code **)(*(int *)(param_1 + 8) + 8))(param_1 + 8);
  bVar1 = *pbVar3;
  if ((bVar1 & 1) == 0) {
    uVar7 = (uint)(bVar1 >> 1);
  }
  else {
    uVar7 = *(uint *)(pbVar3 + 4);
  }
  if ((int)((uint)pbVar3[0xc] << 0x1f) < 0) {
    uVar10 = *(uint *)(pbVar3 + 0x10);
  }
  else {
    uVar10 = (uint)(pbVar3[0xc] >> 1);
  }
  if (uVar10 + uVar7 == 0) goto LAB_0c15958c;
  if ((bVar1 & 1) == 0) {
    if (*pbVar3 >> 1 != 0) goto LAB_0c1595ac;
LAB_0c1594c8:
    iStack_a0 = 1;
    iVar12 = 1;
    iStack_98 = 2;
    iVar5 = iStack_a0;
    if (uVar10 == 0) goto LAB_0c1594d6;
LAB_0c1595ba:
    cStack_8b = '\x01';
  }
  else {
    if (*(int *)(pbVar3 + 4) == 0) goto LAB_0c1594c8;
LAB_0c1595ac:
    iVar5 = 0;
    iStack_a0 = 0;
    iVar12 = 2;
    iStack_98 = 1;
    if (uVar10 != 0) goto LAB_0c1595ba;
LAB_0c1594d6:
    cStack_8b = '\x02';
    iVar12 = iVar12 + -1;
    iStack_a0 = iVar5 + 1;
  }
  uVar7 = 0;
  piVar4 = (int *)*param_3;
  if (piVar4 == (int *)0x0) goto LAB_0c159536;
LAB_0c1594f6:
  puVar11 = (undefined1 *)piVar4[3];
  if (puVar11 == (undefined1 *)piVar4[4]) {
    iVar5 = (**(code **)(*piVar4 + 0x24))();
    if (iVar5 != -1) {
      piVar4 = (int *)*param_3;
      bVar9 = piVar4 == (int *)0x0;
      if (param_4 != (int *)0x0) goto LAB_0c15953e;
      bVar15 = true;
      goto LAB_0c15954a;
    }
    *param_3 = 0;
    goto LAB_0c159536;
  }
  if (param_4 != (int *)0x0) {
    bVar9 = false;
    goto LAB_0c15953e;
  }
  if (iVar12 != 0) {
LAB_0c15950c:
    uVar2 = *puVar11;
    uVar10 = uVar7;
    do {
      iVar5 = (**(code **)(*param_6 + 0xc))(param_6,uVar2);
      uVar7 = uVar10 + 1;
      if (iStack_98 == 1) {
        if ((int)((uint)*pbVar3 << 0x1f) < 0) {
          pbVar8 = *(byte **)(pbVar3 + 8);
        }
        else {
          pbVar8 = pbVar3 + 1;
        }
        iVar6 = (**(code **)(*param_6 + 0xc))(param_6,pbVar8[uVar10]);
        if (iVar5 != iVar6) {
          iVar12 = iVar12 + -1;
          iStack_98 = 0;
          goto joined_r0x0c1595ea;
        }
        cVar13 = cStack_8b;
        if (-1 < (int)((uint)*pbVar3 << 0x1f)) {
          if (*pbVar3 >> 1 == uVar7) goto LAB_0c15976a;
LAB_0c1596ea:
          if (cStack_8b != '\x01') goto LAB_0c159622;
          iStack_98 = 1;
          goto LAB_0c1595f0;
        }
        if (*(uint *)(pbVar3 + 4) != uVar7) goto LAB_0c1596ea;
LAB_0c15976a:
        iStack_a0 = iStack_a0 + 1;
        iVar12 = iVar12 + -1;
        iStack_98 = 2;
        if (cStack_8b == '\x01') goto LAB_0c1595f0;
        goto LAB_0c159622;
      }
joined_r0x0c1595ea:
      if (cStack_8b == '\x01') {
        cVar13 = '\0';
LAB_0c1595f0:
        pbVar8 = pbVar3 + 0xd;
        if ((int)((uint)pbVar3[0xc] << 0x1f) < 0) {
          pbVar8 = *(byte **)(pbVar3 + 0x14);
        }
        iVar6 = (**(code **)(*param_6 + 0xc))(param_6,pbVar8[uVar10]);
        if (iVar5 == iVar6) {
          if ((int)((uint)pbVar3[0xc] << 0x1f) < 0) {
            uVar10 = *(uint *)(pbVar3 + 0x10);
          }
          else {
            uVar10 = (uint)(pbVar3[0xc] >> 1);
          }
          if (uVar10 == uVar7) {
            iVar12 = iVar12 + -1;
            iStack_a0 = iStack_a0 + 1;
            cStack_8b = '\x02';
            goto LAB_0c159622;
          }
          cVar13 = '\x01';
          cVar14 = '\x01';
          piVar4 = (int *)*param_3;
          iVar5 = piVar4[3];
          if (iVar5 == piVar4[4]) goto LAB_0c1596ce;
LAB_0c15962e:
          piVar4[3] = iVar5 + 1;
          cVar14 = cVar13;
        }
        else {
          iVar12 = iVar12 + -1;
          cStack_8b = '\0';
          if (cVar13 == '\0') goto LAB_0c15952e;
LAB_0c159622:
          piVar4 = (int *)*param_3;
          iVar5 = piVar4[3];
          cVar13 = cStack_8b;
          cVar14 = cStack_8b;
          if (iVar5 != piVar4[4]) goto LAB_0c15962e;
LAB_0c1596ce:
          (**(code **)(*piVar4 + 0x28))();
        }
        if (1 < (uint)(iStack_a0 + iVar12)) {
          if (iStack_98 == 2) {
            if ((int)((uint)*pbVar3 << 0x1f) < 0) {
              uVar10 = *(uint *)(pbVar3 + 4);
            }
            else {
              uVar10 = (uint)(*pbVar3 >> 1);
            }
            if (uVar10 != uVar7) {
              iStack_a0 = iStack_a0 + -1;
              iStack_98 = 0;
            }
          }
          if (cVar14 == '\x02') {
            if ((int)((uint)pbVar3[0xc] << 0x1f) < 0) {
              uVar10 = *(uint *)(pbVar3 + 0x10);
            }
            else {
              uVar10 = (uint)(pbVar3[0xc] >> 1);
            }
            if (uVar10 != uVar7) {
              iStack_a0 = iStack_a0 + -1;
              cStack_8b = '\0';
            }
          }
        }
      }
LAB_0c15952e:
      piVar4 = (int *)*param_3;
      if (piVar4 != (int *)0x0) goto LAB_0c1594f6;
LAB_0c159536:
      if (param_4 == (int *)0x0) goto LAB_0c15956c;
      piVar4 = (int *)0x0;
      bVar9 = true;
LAB_0c15953e:
      if (param_4[3] == param_4[4]) {
        iVar5 = (**(code **)(*param_4 + 0x24))(param_4);
        bVar15 = iVar5 == -1;
        if (bVar15) {
          param_4 = (int *)0x0;
        }
        piVar4 = (int *)*param_3;
      }
      else {
        bVar15 = false;
      }
LAB_0c15954a:
      if ((bVar9 == bVar15) || (iVar12 == 0)) break;
      puVar11 = (undefined1 *)piVar4[3];
      if (puVar11 != (undefined1 *)piVar4[4]) goto LAB_0c15950c;
      uVar2 = (**(code **)(*piVar4 + 0x24))();
      uVar10 = uVar7;
    } while( true );
  }
  if (piVar4 == (int *)0x0) {
LAB_0c1597e0:
    if ((param_4 == (int *)0x0) ||
       ((param_4[4] == param_4[3] && (iVar5 = (**(code **)(*param_4 + 0x24))(param_4), iVar5 == -1))
       )) {
LAB_0c15956c:
      *param_5 = *param_5 | 2;
    }
  }
  else if (piVar4[3] == piVar4[4]) {
    iVar5 = (**(code **)(*piVar4 + 0x24))();
    if (iVar5 == -1) {
      *param_3 = 0;
      goto LAB_0c1597e0;
    }
    iVar5 = *param_3;
    if (param_4 == (int *)0x0) {
      bVar9 = true;
    }
    else if (param_4[3] == param_4[4]) {
      iVar12 = (**(code **)(*param_4 + 0x24))(param_4);
      bVar9 = iVar12 == -1;
    }
    else {
      bVar9 = false;
    }
    if ((iVar5 == 0) == bVar9) goto LAB_0c15956c;
  }
  else if ((param_4 != (int *)0x0) &&
          ((param_4[3] != param_4[4] ||
           (iVar5 = (**(code **)(*param_4 + 0x24))(param_4), iVar5 != -1)))) goto LAB_0c15956c;
  if (iStack_98 == 2) {
    if (*param_2 != 0xc) {
      return;
    }
    *param_2 = 0;
    return;
  }
  if (cStack_8b == '\x02') {
    if (0xb < *param_2) {
      return;
    }
    *param_2 = *param_2 + 0xc;
    return;
  }
LAB_0c15958c:
  *param_5 = *param_5 | 4;
  return;
}


