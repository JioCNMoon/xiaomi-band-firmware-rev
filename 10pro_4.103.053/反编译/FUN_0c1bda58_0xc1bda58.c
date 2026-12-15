// FUN_0c1bda58 @ 0xc1bda58  (thumb)

byte * FUN_0c1bda58(undefined4 *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  bool bVar11;
  
  iVar7 = param_1[4];
  param_1[4] = iVar7 + -1;
  if (iVar7 == 0) {
    FUN_0c19fbac(param_1[3],0x2cbbe7a8);
  }
  pbVar5 = (byte *)param_1[2];
  pbVar10 = param_2;
  if (param_3 != pbVar5) {
LAB_0c1bda78:
    switch(*param_3) {
    case 0x24:
      if (pbVar5 == param_3 + 1) {
        param_2 = pbVar10;
        if ((byte *)param_1[1] != pbVar10) goto LAB_0c1bdc4c;
        goto LAB_0c1bdb2c;
      }
    default:
LAB_0c1bda92:
      pbVar3 = (byte *)FUN_0c1bcf80(param_1,param_3);
      pbVar5 = (byte *)param_1[1];
      if (pbVar5 <= pbVar10) {
LAB_0c1bdac8:
        uVar8 = *pbVar3 - 0x2a & 0xff;
        if ((uVar8 < 0x16) && ((int)((0x200009U >> uVar8) << 0x1f) < 0)) {
          pbVar3 = pbVar3 + 1;
          break;
        }
        goto LAB_0c1bdc4c;
      }
      bVar1 = *param_3;
      bVar2 = *pbVar10;
      if (bVar1 != 0x2e) {
        if (bVar1 == 0x5b) {
          iVar7 = FUN_0c1bd928(bVar2,param_3,pbVar3 + -1);
        }
        else {
          if (bVar1 != 0x25) {
            if (bVar2 != bVar1) goto LAB_0c1bdac8;
            goto LAB_0c1bdbe0;
          }
          iVar7 = FUN_0c1bd224(bVar2,param_3[1]);
        }
        if (iVar7 == 0) goto LAB_0c1bdac8;
      }
LAB_0c1bdbe0:
      switch(*pbVar3) {
      case 0x2b:
        pbVar10 = pbVar10 + 1;
      case 0x2a:
        if (pbVar5 <= pbVar10) {
          iVar7 = 0;
          goto code_r0x0c1bdc2a;
        }
        if (bVar1 == 0x25) {
          bVar2 = param_3[1];
          pbVar6 = pbVar10 + -1;
          iVar9 = 0;
          goto code_r0x0c1bde50;
        }
        if (bVar1 == 0x2e) {
          iVar7 = (int)pbVar5 - (int)pbVar10;
          goto code_r0x0c1bdc2a;
        }
        if (bVar1 == 0x5b) {
          iVar9 = 0;
          pbVar6 = pbVar10 + -1;
          goto code_r0x0c1bde80;
        }
        iVar9 = 0;
        pbVar6 = pbVar10 + -1;
        goto code_r0x0c1bddec;
      default:
        pbVar10 = pbVar10 + 1;
        goto LAB_0c1bdae6;
      case 0x2d:
        goto code_r0x0c1bdcc4;
      case 0x3f:
        pbVar3 = pbVar3 + 1;
        param_2 = (byte *)FUN_0c1bda58(param_1,pbVar10 + 1,pbVar3);
        if (param_2 == (byte *)0x0) goto LAB_0c1bdae6;
      }
      goto LAB_0c1bdb2c;
    case 0x25:
      uVar8 = (uint)param_3[1];
      if (uVar8 == 0x62) {
        if (pbVar5 + -1 <= param_3 + 2) {
          FUN_0c19fbac(param_1[3],0x2cbbe7d4);
        }
        if (*pbVar10 == param_3[2]) {
          if (pbVar10 + 1 < (byte *)param_1[1]) {
            iVar7 = 1;
            pbVar5 = pbVar10 + 1;
            do {
              pbVar3 = pbVar5;
              if (param_3[3] == *pbVar3) {
                iVar7 = iVar7 + -1;
                if (iVar7 == 0) goto code_r0x0c1bddc2;
              }
              else if (param_3[2] == *pbVar3) {
                iVar7 = iVar7 + 1;
              }
              pbVar5 = pbVar3 + 1;
              pbVar10 = pbVar3;
              if (pbVar3 + 1 == (byte *)param_1[1]) break;
            } while( true );
          }
        }
        goto LAB_0c1bdc4c;
      }
      if (0x62 < uVar8) {
        if (uVar8 != 0x66) goto LAB_0c1bda92;
        pbVar5 = param_3 + 2;
        if (param_3[2] != 0x5b) {
          FUN_0c19fbac(param_1[3],0x2cbbe804);
        }
        pbVar3 = (byte *)FUN_0c1bcf80(param_1,pbVar5);
        if ((byte *)*param_1 == pbVar10) {
          bVar2 = 0;
        }
        else {
          bVar2 = pbVar10[-1];
        }
        iVar7 = FUN_0c1bd928(bVar2,pbVar5,pbVar3 + -1);
        if ((iVar7 == 0) && (iVar7 = FUN_0c1bd928(*pbVar10,pbVar5,pbVar3 + -1), iVar7 != 0)) break;
        goto LAB_0c1bdc4c;
      }
      if (9 < (uVar8 - 0x30 & 0xff)) goto LAB_0c1bda92;
      iVar7 = uVar8 - 0x31;
      if (((uVar8 == 0x30) || ((int)(uint)*(byte *)(param_1 + 5) <= iVar7)) ||
         (uVar8 = param_1[(uVar8 - 0x2e) * 2 + 1], uVar8 == 0xffffffff)) {
        iVar7 = FUN_0c19fbac(param_1[3],0x2cbbe768);
        uVar8 = param_1[iVar7 * 2 + 7];
      }
      if (((uint)(param_1[1] - (int)pbVar10) < uVar8) ||
         (iVar7 = FUN_0ca4ed90(param_1[(iVar7 + 3) * 2],pbVar10,uVar8), iVar7 != 0))
      goto LAB_0c1bdc4c;
      pbVar3 = param_3 + 2;
      pbVar10 = pbVar10 + uVar8;
      break;
    case 0x28:
      bVar2 = *(byte *)(param_1 + 5);
      uVar8 = (uint)bVar2;
      if (param_3[1] == 0x29) {
        if (0x1f < uVar8) {
          FUN_0c19fbac(param_1[3],0x2cbbe740);
        }
        param_1[uVar8 * 2 + 6] = pbVar10;
        param_1[uVar8 * 2 + 7] = 0xfffffffe;
        *(byte *)(param_1 + 5) = bVar2 + 1;
        param_2 = (byte *)FUN_0c1bda58(param_1,pbVar10,param_3 + 2);
        if (param_2 == (byte *)0x0) {
          *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + -1;
        }
      }
      else {
        if (0x1f < uVar8) {
          FUN_0c19fbac(param_1[3],0x2cbbe740);
        }
        param_1[uVar8 * 2 + 6] = pbVar10;
        param_1[uVar8 * 2 + 7] = 0xffffffff;
        *(byte *)(param_1 + 5) = bVar2 + 1;
        param_2 = (byte *)FUN_0c1bda58(param_1,pbVar10,param_3 + 1);
        if (param_2 == (byte *)0x0) {
          *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + -1;
        }
      }
      goto LAB_0c1bdb2c;
    case 0x29:
      uVar8 = (uint)*(byte *)(param_1 + 5);
      goto joined_r0x0c1bdafa;
    }
    goto LAB_0c1bdae6;
  }
  goto LAB_0c1bdb2c;
  while (uVar8 = uVar8 - 1, param_1[uVar8 * 2 + 7] != -1) {
joined_r0x0c1bdafa:
    if (uVar8 == 0) {
      uVar8 = FUN_0c19fbac(param_1[3],0x2cbbe7bc);
      break;
    }
  }
  param_1[uVar8 * 2 + 7] = (int)pbVar10 - param_1[uVar8 * 2 + 6];
  param_2 = (byte *)FUN_0c1bda58(param_1,pbVar10,param_3 + 1);
  if (param_2 == (byte *)0x0) {
    param_1[uVar8 * 2 + 7] = 0xffffffff;
  }
  goto LAB_0c1bdb2c;
code_r0x0c1bddc2:
  pbVar3 = param_3 + 4;
  pbVar10 = pbVar10 + 2;
LAB_0c1bdae6:
  param_2 = pbVar10;
  pbVar5 = (byte *)param_1[2];
  param_3 = pbVar3;
  pbVar10 = param_2;
  if (pbVar5 == pbVar3) goto LAB_0c1bdb2c;
  goto LAB_0c1bda78;
  while( true ) {
    if (bVar2 == 0x25) {
      iVar7 = FUN_0c1bd224(bVar1,param_3[1]);
      goto joined_r0x0c1bde04;
    }
    if (bVar1 != bVar2) break;
code_r0x0c1bdcc4:
    do {
      param_2 = (byte *)FUN_0c1bda58(param_1,pbVar10,pbVar3 + 1);
      if (param_2 != (byte *)0x0) goto LAB_0c1bdb2c;
      if ((byte *)param_1[1] <= pbVar10) goto LAB_0c1bdc4c;
      bVar2 = *param_3;
      pbVar5 = pbVar10 + 1;
      bVar1 = *pbVar10;
      pbVar10 = pbVar5;
    } while (bVar2 == 0x2e);
    if (bVar2 == 0x5b) {
      iVar7 = FUN_0c1bd928(bVar1,param_3,pbVar3 + -1);
joined_r0x0c1bde04:
      if (iVar7 == 0) break;
      goto code_r0x0c1bdcc4;
    }
  }
  goto LAB_0c1bdc4c;
  while (iVar9 = iVar9 + 1, iVar7 = (int)pbVar5 - (int)pbVar10, iVar9 != (int)pbVar5 - (int)pbVar10)
  {
code_r0x0c1bde50:
    pbVar6 = pbVar6 + 1;
    iVar4 = FUN_0c1bd224(*pbVar6,bVar2);
    iVar7 = iVar9;
    if (iVar4 == 0) break;
  }
  goto code_r0x0c1bdc2a;
  while (iVar9 = iVar9 + 1, iVar7 = (int)pbVar5 - (int)pbVar10, (int)pbVar5 - (int)pbVar10 != iVar9)
  {
code_r0x0c1bddec:
    pbVar6 = pbVar6 + 1;
    iVar7 = iVar9;
    if (*pbVar6 != bVar1) break;
  }
  goto code_r0x0c1bdc2a;
  while (iVar9 = iVar9 + 1, iVar7 = (int)pbVar5 - (int)pbVar10, iVar9 != (int)pbVar5 - (int)pbVar10)
  {
code_r0x0c1bde80:
    pbVar6 = pbVar6 + 1;
    iVar4 = FUN_0c1bd928(*pbVar6,param_3,pbVar3 + -1);
    iVar7 = iVar9;
    if (iVar4 == 0) break;
  }
code_r0x0c1bdc2a:
  pbVar5 = pbVar10 + iVar7;
  do {
    param_2 = (byte *)FUN_0c1bda58(param_1,pbVar5,pbVar3 + 1);
    if (param_2 != (byte *)0x0) goto LAB_0c1bdb2c;
    bVar11 = pbVar5 != pbVar10;
    pbVar5 = pbVar5 + -1;
  } while (bVar11);
LAB_0c1bdc4c:
  param_2 = (byte *)0x0;
LAB_0c1bdb2c:
  param_1[4] = param_1[4] + 1;
  return param_2;
}


