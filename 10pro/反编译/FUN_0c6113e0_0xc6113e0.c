// FUN_0c6113e0 @ 0xc6113e0  (thumb)

undefined4 FUN_0c6113e0(int param_1,int param_2,uint param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int aiStack_2c [2];
  
  iVar5 = *(int *)(param_1 + 0x34);
  if (*(char *)((*(uint *)(iVar5 + param_2 * 4) & 0x7f) + 0x2cd476e8) < '\0') {
    param_2 = param_2 + -1;
  }
  if (param_2 < 1) {
    return 0;
  }
  iVar10 = 0;
  iVar8 = -1;
  puVar7 = (uint *)(iVar5 + -4);
  iVar9 = 0;
  do {
    while( true ) {
      puVar7 = puVar7 + 1;
      uVar6 = *puVar7;
      uVar11 = uVar6 & 0x7f;
      iVar2 = iVar9 + 1;
      uVar12 = (uVar6 << 0x11) >> 0x18;
      if (uVar11 < 0x46) break;
      if (uVar11 == 0x4c) {
        if ((int)(uVar12 + 1) < (int)param_3) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
LAB_0c611474:
        if (!bVar1) goto LAB_0c611442;
      }
      else {
LAB_0c6114b6:
        if ((-1 < (int)((uint)*(byte *)(uVar11 + 0x2cd476e8) << 0x1c)) || (param_3 != uVar12))
        goto LAB_0c611442;
      }
LAB_0c611478:
      iVar8 = iVar9;
      if (iVar9 < iVar10) {
        iVar8 = -1;
      }
      iVar9 = iVar2;
      if (param_2 == iVar2) goto LAB_0c611486;
    }
    if (0x43 < uVar11) {
      bVar1 = (int)uVar12 <= (int)param_3;
      goto LAB_0c611474;
    }
    if (uVar11 == 8) {
      if (((int)uVar12 <= (int)param_3) && ((int)param_3 <= (int)(((uVar6 << 8) >> 0x18) + uVar12)))
      goto LAB_0c611478;
    }
    else {
      if (uVar11 != 0x38) goto LAB_0c6114b6;
      iVar9 = ((uVar6 >> 7) - 0xffffff) + iVar2;
      if ((iVar9 <= param_2) && (iVar10 < iVar9)) {
        iVar10 = iVar9;
      }
    }
LAB_0c611442:
    iVar9 = iVar2;
  } while (param_2 != iVar2);
LAB_0c611486:
  if (iVar8 == -1) {
    return 0;
  }
  uVar11 = *(uint *)(iVar5 + iVar8 * 4);
  uVar6 = uVar11 & 0x7f;
  switch(uVar6) {
  case 0:
    uVar6 = (uVar11 << 8) >> 0x18;
    if (uVar6 < (uVar11 << 0x11) >> 0x18) {
      iVar5 = FUN_0c614894(param_1,uVar6 + 1,iVar8);
      *param_4 = iVar5;
      if (iVar5 == 0) {
        uVar4 = FUN_0c6113e0(param_1,iVar8,uVar6,param_4);
        return uVar4;
      }
      return 0x2cb532a0;
    }
    break;
  case 3:
  case 4:
    if (uVar6 != 3) {
      uVar11 = *(uint *)(iVar5 + iVar8 * 4 + 4);
    }
    if (uVar6 != 3) {
      uVar11 = uVar11 >> 7;
    }
    else {
      uVar11 = uVar11 >> 0xf;
    }
    if ((*(byte *)(*(int *)(param_1 + 0x30) + uVar11 * 0x10 + 8) & 0xf) == 4) {
      *param_4 = *(int *)(*(int *)(param_1 + 0x30) + uVar11 * 0x10) + 0x10;
      return 0x2cc04c80;
    }
    break;
  case 9:
    iVar5 = *(int *)(*(int *)(param_1 + 0x3c) + ((uVar11 << 8) >> 0x18) * 8);
    if (iVar5 == 0) {
      iVar5 = 0x2cc80cbc;
    }
    else {
      iVar5 = iVar5 + 0x10;
    }
    *param_4 = iVar5;
    return 0x2cc04c8c;
  case 0xb:
    if ((*(byte *)(*(int *)(param_1 + 0x30) + (uVar11 >> 0x18) * 0x10 + 8) & 0xf) == 4) {
      iVar5 = *(int *)(*(int *)(param_1 + 0x30) + (uVar11 >> 0x18) * 0x10) + 0x10;
    }
    else {
      iVar5 = 0x2cc80cbc;
    }
    *param_4 = iVar5;
    iVar5 = *(int *)(*(int *)(param_1 + 0x3c) + ((uVar11 << 8) >> 0x18) * 8);
    if (iVar5 == 0) {
      return 0x2cc04c78;
    }
    iVar5 = func_0x0c4c9518(iVar5 + 0x10,0x2cc04c94);
    goto joined_r0x0c6115b2;
  case 0xc:
    iVar5 = FUN_0c614894(param_1,(uVar11 >> 0x18) + 1,iVar8);
    *param_4 = iVar5;
    if (((iVar5 != 0) ||
        (pcVar3 = (char *)FUN_0c6113e0(param_1,iVar8,uVar11 >> 0x18,param_4), pcVar3 == (char *)0x0)
        ) || (*pcVar3 != 'c')) {
      *param_4 = 0x2cc80cbc;
    }
    goto code_r0x0c61159c;
  case 0xd:
    *param_4 = 0x2cc04c9c;
    return 0x2cc04c78;
  case 0xe:
    if ((*(byte *)(*(int *)(param_1 + 0x30) + (uVar11 >> 0x18) * 0x10 + 8) & 0xf) == 4) {
      iVar5 = *(int *)(*(int *)(param_1 + 0x30) + (uVar11 >> 0x18) * 0x10) + 0x10;
    }
    else {
      iVar5 = 0x2cc80cbc;
    }
    *param_4 = iVar5;
code_r0x0c61159c:
    uVar6 = (uVar11 << 8) >> 0x18;
    aiStack_2c[0] = FUN_0c614894(param_1,uVar6 + 1,iVar8);
    if ((aiStack_2c[0] != 0) || (FUN_0c6113e0(param_1,iVar8,uVar6,aiStack_2c), aiStack_2c[0] != 0))
    {
      iVar5 = func_0x0c4c9518(aiStack_2c[0],0x2cc04c94);
joined_r0x0c6115b2:
      if (iVar5 == 0) {
        return 0x2cc94c50;
      }
    }
    return 0x2cc04c78;
  case 0x14:
    uVar6 = uVar11 >> 0x18;
    if ((int)(uVar11 << 0x10) < 0) {
      if ((*(byte *)(*(int *)(param_1 + 0x30) + uVar6 * 0x10 + 8) & 0xf) == 4) {
        iVar5 = *(int *)(*(int *)(param_1 + 0x30) + uVar6 * 0x10) + 0x10;
        goto code_r0x0c61160c;
      }
    }
    else {
      iVar5 = FUN_0c614894(param_1,uVar6 + 1,iVar8);
      *param_4 = iVar5;
      if (((iVar5 == 0) &&
          (pcVar3 = (char *)FUN_0c6113e0(param_1,iVar8,uVar6,param_4), pcVar3 != (char *)0x0)) &&
         (*pcVar3 == 'c')) {
        return 0x2cb4fdfc;
      }
    }
    iVar5 = 0x2cc80cbc;
code_r0x0c61160c:
    *param_4 = iVar5;
    return 0x2cb4fdfc;
  }
  return 0;
}


