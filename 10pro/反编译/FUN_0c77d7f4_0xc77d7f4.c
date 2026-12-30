// FUN_0c77d7f4 @ 0xc77d7f4  (thumb)

void FUN_0c77d7f4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined *puVar2;
  short sVar3;
  int iVar4;
  char cVar5;
  short *psVar6;
  uint uVar7;
  undefined2 uVar8;
  uint uVar9;
  undefined1 uVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  short *psVar14;
  int iVar15;
  int iVar16;
  undefined1 uVar17;
  int iStack_34;
  undefined *puStack_30;
  undefined4 uStack_2c;
  
  uVar7 = (uint)(param_3 << 8) >> 0x18;
  if (piRam2013c488 == (int *)0x0) {
LAB_0c77d812:
    if (uVar7 == 2) {
LAB_0c77d862:
      status_init(param_4);
      return;
    }
    goto LAB_0c77d816;
  }
  uVar9 = (uint)(param_3 << 0x10) >> 0x18;
  uVar10 = (undefined1)(uVar9 & 0x18);
  if (((((uVar9 & 0x18) != 0) ||
       (iVar16 = *(int *)(*piRam2013c488 + ((uVar9 & 0x1f) + 2) * 4), iVar16 == 0)) ||
      ((*(uint *)(iVar16 + 8) & 0xff00) != 0x300)) ||
     (iVar15 = *(int *)(iVar16 + 0x18), iVar15 == 0)) goto LAB_0c77d812;
  if (uVar7 == 2) {
    cVar5 = *(char *)(param_4 + 2);
    if (((cVar5 == '\0') || (cVar5 == '\n')) && (iVar11 = *(int *)(iVar15 + 8), iVar11 != 0)) {
      uVar10 = (undefined1)((uint)param_3 >> 8);
      if (*(short *)(iVar15 + 4) != 0x1812) {
        *(undefined **)(iVar15 + 0x1c) = &UNK_0c83d105;
        puStack_30 = &UNK_0c83d105;
        uStack_2c = (undefined *)CONCAT13(1,CONCAT12(uVar10,(short)param_1));
        quickapp_lifecycle_unmonitor(&puStack_30,*(undefined2 *)(iVar11 + 4));
        status_init(param_4);
        return;
      }
      uVar1 = *(ushort *)(iVar16 + 0xc);
      puVar2 = (undefined *)(uVar1 & 0x1000);
      if ((uVar1 & 0x1000) == 0) {
LAB_0c77d968:
        uStack_2c = puVar2;
        iStack_34 = iVar15 + 8;
        puStack_30 = uStack_2c;
        do {
          iVar12 = *(int *)(iVar11 + -4);
          if ((int)((uint)*(ushort *)(iVar11 + 2) << 0x1c) < 0) {
            iVar4 = FUN_0c130b48(iVar11 + 7,0x2cda0468,0xc);
            if (((iVar4 == 0) && (*(char *)(iVar11 + 0x15) == cRam2cda0476)) &&
               (*(char *)(iVar11 + 0x16) == cRam2cda0477)) {
              sVar3 = *(short *)(iVar11 + 0x13);
              goto LAB_0c77d984;
            }
          }
          else {
            sVar3 = *(short *)(iVar11 + 7);
LAB_0c77d984:
            if (((sVar3 == 0x2a4d) || (sVar3 == 0x2a22)) || (sVar3 == 0x2a33)) {
              FUN_0c72af30(iStack_34,iVar11);
              FUN_0c72adf0(&puStack_30,iVar11);
            }
          }
          iVar11 = iVar12;
        } while (iVar12 != 0);
      }
      else {
        if (*(short *)(iVar15 + 0x2e) == 0) {
          if ((int)((uint)uVar1 << 0x1e) < 0) {
            *(undefined2 *)(iVar15 + 0x32) = 0;
            cVar5 = *(char *)(param_4 + 2);
            goto LAB_0c77d85c;
          }
          *(ushort *)(iVar16 + 0xc) = uVar1 & 0xefff;
          iVar11 = *(int *)(iVar15 + 8);
        }
        else {
          do {
            iVar12 = *(int *)(iVar11 + -4);
            if ((int)((uint)*(ushort *)(iVar11 + 2) << 0x1c) < 0) {
              iVar4 = FUN_0c130b48(iVar11 + 7,0x2cda0468,0xc);
              if (((iVar4 == 0) && (*(char *)(iVar11 + 0x15) == cRam2cda0476)) &&
                 (*(char *)(iVar11 + 0x16) == cRam2cda0477)) {
                sVar3 = *(short *)(iVar11 + 0x13);
                goto LAB_0c77da64;
              }
LAB_0c77da94:
              iStack_34 = iVar15 + 8;
              FUN_0c72af30(iStack_34,iVar11);
              status_init(iVar11 + -4);
            }
            else {
              sVar3 = *(short *)(iVar11 + 7);
LAB_0c77da64:
              if (((sVar3 != 0x2a22) && (sVar3 != 0x2a33)) && (sVar3 != 0x2a4a)) goto LAB_0c77da94;
            }
            iVar11 = iVar12;
          } while (iVar12 != 0);
          iVar11 = *(int *)(iVar15 + 8);
        }
        puStack_30 = (undefined *)0x0;
        uStack_2c = (undefined *)0x0;
        puVar2 = uStack_2c;
        if (iVar11 != 0) goto LAB_0c77d968;
      }
      iStack_34 = iVar15 + 8;
      *(undefined **)(iVar15 + 0x18) = puStack_30;
      FUN_0c72aec0(iStack_34,&puStack_30);
      psVar6 = *(short **)(iVar15 + 0x14);
      psVar14 = psVar6;
      if (*(int *)(iVar15 + 0x10) == 0) {
        psVar14 = *(short **)(iVar15 + 0x18);
      }
      if (psVar14 != (short *)0x0) {
        do {
          psVar13 = psVar14;
          psVar14 = *(short **)(psVar13 + -2);
          if (psVar14 == (short *)0x0) {
            psVar6 = (short *)0x0;
            if (*(ushort *)(iVar15 + 2) < (ushort)(psVar13[2] + 1U)) goto LAB_0c77db80;
            break;
          }
        } while ((ushort)(*psVar14 - 1U) < (ushort)(psVar13[2] + 1U));
        *(undefined **)(iVar15 + 0x1c) = &UNK_0c83d6e1;
        puStack_30 = &UNK_0c83d6e1;
        uStack_2c = (undefined *)CONCAT13(1,CONCAT12(uVar10,(short)param_1));
        FUN_0c763ddc(&puStack_30);
        *(short **)(iVar15 + 0x10) = psVar13;
        *(short **)(iVar15 + 0x14) = psVar14;
        goto LAB_0c77d862;
      }
LAB_0c77db80:
      *(short **)(iVar15 + 0x14) = psVar6;
      *(undefined4 *)(iVar15 + 0x10) = 0;
      sVar3 = FUN_0c77d3c8(uVar9,param_1,iVar15);
      if (sVar3 == 0) goto LAB_0c77d862;
      cVar5 = *(char *)(param_4 + 2);
    }
LAB_0c77d85c:
    FUN_0c77cf6c(iVar16,cVar5);
    goto LAB_0c77d862;
  }
  iVar16 = *(int *)(iVar15 + 0x20);
  if ((int)((uint)*(ushort *)(param_4 + 2) << 0x1c) < 0) {
    iVar11 = FUN_0c130b48(param_4 + 7,0x2cda0468,0xc);
    if (((iVar11 == 0) && (*(char *)(param_4 + 0x15) == cRam2cda0476)) &&
       (*(char *)(param_4 + 0x16) == cRam2cda0477)) {
      uVar8 = *(undefined2 *)(param_4 + 0x13);
      goto LAB_0c77d8b6;
    }
    goto LAB_0c77d92e;
  }
  uVar8 = *(undefined2 *)(param_4 + 7);
LAB_0c77d8b6:
  switch(uVar8) {
  case 0x2a22:
    uVar10 = 1;
    uVar17 = 0x41;
    *(byte *)(iVar16 + 0xc) = *(byte *)(iVar16 + 0xc) | 0x40;
    break;
  default:
    goto LAB_0c77d92e;
  case 0x2a32:
    uVar8 = 0x4201;
    goto LAB_0c77d932;
  case 0x2a33:
    uVar10 = 2;
    uVar17 = 0x81;
    *(byte *)(iVar16 + 0xc) = *(byte *)(iVar16 + 0xc) | 0x80;
    break;
  case 0x2a4a:
    *(undefined2 *)(iVar15 + 0x2a) = *(undefined2 *)(param_4 + 4);
    goto LAB_0c77dad6;
  case 0x2a4b:
    *(undefined2 *)(iVar15 + 0x2c) = *(undefined2 *)(param_4 + 4);
LAB_0c77dad6:
    uVar17 = 0xff;
    break;
  case 0x2a4c:
    *(undefined2 *)(iVar15 + 0x30) = *(undefined2 *)(param_4 + 4);
    goto LAB_0c77d92e;
  case 0x2a4d:
    uVar17 = 0;
    break;
  case 0x2a4e:
    *(undefined2 *)(iVar15 + 0x2e) = *(undefined2 *)(param_4 + 4);
    *(ushort *)(iVar16 + 2) = *(ushort *)(iVar16 + 2) | 4;
LAB_0c77d92e:
    uVar8 = 0xff00;
LAB_0c77d932:
    uVar7 = (uint)*(ushort *)(iVar15 + 0x32);
    if (uVar7 < 8) {
      *(ushort *)(iVar15 + 0x32) = *(ushort *)(iVar15 + 0x32) + 1;
      *(undefined2 *)(iVar15 + 0x34 + uVar7 * 8 + 2) = *(undefined2 *)(param_4 + 4);
      *(undefined2 *)(iVar15 + 0x34 + uVar7 * 8) = uVar8;
    }
    goto LAB_0c77d816;
  }
  uVar7 = (uint)*(ushort *)(iVar15 + 0x32);
  if (uVar7 < 8) {
    *(ushort *)(iVar15 + 0x32) = *(ushort *)(iVar15 + 0x32) + 1;
    iVar16 = iVar15 + 0x34 + uVar7 * 8;
    *(undefined2 *)(iVar16 + 2) = *(undefined2 *)(param_4 + 4);
    *(undefined1 *)(iVar16 + 1) = uVar17;
    *(undefined1 *)(iVar15 + 0x34 + uVar7 * 8) = uVar10;
    FUN_0c72adf0(iVar15 + 8,param_4);
  }
  else {
LAB_0c77d816:
    status_init(param_4 + -4);
  }
  return;
}


