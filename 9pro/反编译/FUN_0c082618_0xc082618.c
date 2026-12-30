// FUN_0c082618 @ 0xc082618  (thumb)

undefined4 FUN_0c082618(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  code *UNRECOVERED_JUMPTABLE;
  byte *pbVar12;
  uint *puVar13;
  uint *unaff_r8;
  byte *pbVar14;
  bool bVar15;
  
  iVar4 = *param_2;
  iVar7 = param_2[2];
  pbVar12 = (byte *)(iVar7 + 1 + iVar4);
  if (*(char *)(iVar4 + iVar7) == '\"') {
    iVar8 = 0;
    for (pbVar14 = pbVar12; (uint)((int)pbVar14 - iVar4) < (uint)param_2[1]; pbVar14 = pbVar14 + 1)
    {
      if (*pbVar14 == 0x22) {
        puVar1 = (uint *)(*(code *)param_2[4])(pbVar14 + ((1 - iVar8) - (iVar4 + iVar7)));
        puVar13 = puVar1;
        if (puVar1 != (uint *)0x0) goto LAB_0c08268e;
        break;
      }
      if (*pbVar14 == 0x5c) {
        pbVar14 = pbVar14 + 1;
        if ((uint)param_2[1] <= (uint)((int)pbVar14 - iVar4)) break;
        iVar8 = iVar8 + 1;
      }
    }
  }
  if (pbVar12 != (byte *)0x0) {
LAB_0c0826dc:
    param_2[2] = (int)pbVar12 - *param_2;
  }
  return 0;
LAB_0c08268e:
  while( true ) {
    if (pbVar14 <= pbVar12) {
      *(byte *)puVar13 = 0;
      *(undefined4 *)(param_1 + 0xc) = 0x10;
      *(uint **)(param_1 + 0x10) = puVar1;
      param_2[2] = (int)(pbVar14 + (1 - *param_2));
      return 1;
    }
    bVar6 = *pbVar12;
    if (bVar6 == 0x5c) break;
    pbVar12 = pbVar12 + 1;
    *(byte *)puVar13 = bVar6;
    puVar13 = (uint *)((int)puVar13 + 1);
  }
  uVar5 = (int)pbVar14 - (int)pbVar12;
  if ((int)uVar5 < 1) {
LAB_0c0826d4:
    (*(code *)param_2[5])(puVar1);
    goto LAB_0c0826dc;
  }
  bVar6 = pbVar12[1];
  uVar9 = (uint)bVar6;
  if (0x75 < uVar9) goto LAB_0c0826d4;
  if (0x6d < uVar9) {
    uVar10 = uVar9 - 0x6e;
    puVar3 = &UNK_0c0826f4;
    switch(uVar10) {
    case 0:
      bVar15 = SBORROW4(uVar10,-1) != SBORROW4(uVar9 - 0x6d,(uint)(uVar5 < 0xffffffc1));
      iVar4 = (uVar9 - 0x6d) - (uint)(uVar5 < 0xffffffc1);
      break;
    case 1:
    case 2:
    case 3:
    case 5:
      UNRECOVERED_JUMPTABLE = *(code **)(uVar5 + ((uint)pbVar12 & 0x7f) * 4);
      goto code_r0x0c1015aa;
    case 4:
      bVar15 = SCARRY4(uVar10,0xff);
      iVar4 = uVar9 + 0x91;
      break;
    case 6:
      goto FUN_0c102738;
    case 7:
      pbVar14 = pbVar12;
      goto code_r0x0c102744;
    default:
      goto LAB_0c0826d4;
    }
    if (iVar4 < 0 == bVar15) {
      uVar10 = (int)pbVar12 >> 0x1f;
FUN_0c102738:
      puVar3 = (undefined *)-uVar5;
      uVar5 = uVar10 << (uVar5 + 0x20 & 0xff);
      pbVar14 = puVar3 + -0x20;
code_r0x0c102744:
      uVar11 = uVar10 >> ((uint)puVar3 & 0xff);
      uVar9 = (uint)pbVar12 >> ((uint)puVar3 & 0xff) | uVar5 | uVar10 >> ((uint)pbVar14 & 0xff);
    }
    else {
      uVar11 = 0;
      uVar9 = uVar11;
    }
    *unaff_r8 = uVar9;
    unaff_r8[1] = uVar11;
    *(undefined1 *)(unaff_r8 + 2) = 3;
    if (param_2 != (int *)0x0) {
      FUN_0c0fdb3c(param_1,puVar13,uVar5,3,param_4);
    }
    UNRECOVERED_JUMPTABLE = *(code **)((*puVar13 & 0x7f) * 4 + 0x2c64b71c);
code_r0x0c1015aa:
                    /* WARNING: Could not recover jumptable at 0x0c1015ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE)();
    return uVar2;
  }
  if (uVar9 == 0x62) {
    bVar6 = 8;
  }
  else if (uVar9 < 99) {
    if (((uVar9 != 0x2f) && (uVar9 != 0x5c)) && (uVar9 != 0x22)) goto LAB_0c0826d4;
  }
  else {
    if (uVar9 != 0x66) goto LAB_0c0826d4;
    bVar6 = 0xc;
  }
  *(byte *)puVar13 = bVar6;
  pbVar12 = pbVar12 + 2;
  puVar13 = (uint *)((int)puVar13 + 1);
  goto LAB_0c08268e;
}


