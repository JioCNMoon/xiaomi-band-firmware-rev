// FUN_0c20ab5c @ 0xc20ab5c  (thumb)

int FUN_0c20ab5c(undefined4 *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((param_1 == (undefined4 *)0x0) || (param_1[2] == 0)) {
    return -0x16;
  }
  if (param_1[3] == 0) {
    iVar3 = ps_record_2(1,0x405);
  }
  else {
    iVar3 = ps_record_2(1,param_1[3] + 5);
  }
  param_1[0x4b] = iVar3;
  if (iVar3 == 0) {
    return -0xc;
  }
  param_1[7] = iVar3 + 3;
  FUN_0ca4f120(*param_1,&uStack_48);
  uStack_68 = uStack_48;
  uStack_64 = uStack_44;
  uStack_60 = uStack_40;
  uStack_5c = uStack_3c;
  uStack_58 = uStack_38;
  uStack_54 = uStack_34;
  uStack_50 = uStack_30;
  uStack_4c = uStack_2c;
  FUN_0ca4f09c(&uStack_48);
  uVar8 = uStack_34;
  iVar3 = 0;
  uStack_34._3_1_ = SUB41(uVar8,3);
  uStack_34._0_3_ = CONCAT12(0xff,CONCAT11(*(undefined1 *)(param_1 + 5),(undefined1)uStack_34));
  FUN_0ca4f134(*param_1,0,&uStack_48);
  uVar10 = 0;
  pcVar11 = (char *)0x0;
  *(undefined1 *)param_1[0x4b] = 0x43;
LAB_0c20abde:
  do {
    uVar8 = param_1[0x4b];
    do {
      iVar4 = FUN_0ca2a76c(param_1[1],uVar8,1);
      if (iVar4 < 0) {
        FUN_0ca40254();
        break;
      }
    } while (iVar4 == 0);
    uVar8 = param_1[0x4b];
    do {
      iVar4 = FUN_0ca28e80(*param_1,uVar8);
      if (iVar4 < 0) {
        piVar5 = (int *)FUN_0ca40254();
        iVar4 = *piVar5;
        if (0 < iVar4) goto code_r0x0c20ac18;
        break;
      }
    } while (iVar4 == 0);
    puVar13 = (undefined1 *)param_1[0x4b];
    switch(*puVar13) {
    case 1:
      uVar12 = 0x84;
      param_1[8] = 0x80;
      goto code_r0x0c20ad0c;
    case 2:
      uVar12 = 0x404;
      param_1[8] = 0x400;
code_r0x0c20ad0c:
      uVar9 = 0;
      do {
        iVar4 = FUN_0ca28e80(*param_1,puVar13 + uVar9 + 1);
        uVar9 = uVar9 + iVar4;
        if (iVar4 < 0) {
          piVar5 = (int *)FUN_0ca40254();
          iVar4 = *piVar5;
          if (0 < iVar4) goto code_r0x0c20ac18;
          break;
        }
      } while (uVar9 < uVar12);
      puVar13 = (undefined1 *)param_1[0x4b];
code_r0x0c20ad38:
      if ((uint)(byte)puVar13[1] + (uint)(byte)puVar13[2] != 0xff) {
        iVar4 = -0x54;
        goto LAB_0c20ac26;
      }
      bVar2 = *(byte *)(param_1[7] + param_1[8]);
      bVar1 = *(byte *)(param_1[7] + param_1[8] + 1);
      uVar12 = FUN_0ca42f7c();
      if (((uint)bVar1 + (uint)bVar2 * 0x100 & 0xffff) != uVar12) goto LAB_0c20acfc;
      puVar13 = (undefined1 *)param_1[0x4b];
      if ((uVar10 & 0xff) - 1 == (uint)(byte)puVar13[1]) {
        *puVar13 = 6;
      }
      else if ((uVar10 & 0xff) == (uint)(byte)puVar13[1]) {
        if (uVar10 == 0) {
          pcVar11 = (char *)param_1[7];
          if (*pcVar11 == '\0') {
            *puVar13 = 6;
            uVar8 = param_1[0x4b];
            goto code_r0x0c20ae7a;
          }
          param_1[9] = 0;
          FUN_0ca4ecfc(param_1 + 10,pcVar11,0x100);
          iVar4 = func_0x0c5975d8(pcVar11);
          pcVar11 = pcVar11 + iVar4 + 1;
          uVar8 = FUN_0ca4803c(pcVar11);
          param_1[0x4a] = uVar8;
          iVar4 = (*(code *)param_1[2])(param_1);
          pcVar7 = (char *)param_1[0x4b];
          if (iVar4 < 0) goto LAB_0c20aca8;
          *pcVar7 = '\x06';
          uVar8 = param_1[0x4b];
          do {
            iVar4 = FUN_0ca2a76c(param_1[1],uVar8,1);
            if (iVar4 < 0) {
              FUN_0ca40254();
              break;
            }
          } while (iVar4 == 0);
          uVar10 = 1;
          *(undefined1 *)param_1[0x4b] = 0x43;
        }
        else {
          param_1[9] = 1;
          iVar4 = (*(code *)param_1[2])(param_1);
          pcVar7 = (char *)param_1[0x4b];
          if (iVar4 < 0) goto LAB_0c20aca8;
          iVar3 = 0;
          *pcVar7 = '\x06';
          uVar10 = uVar10 + 1;
        }
      }
      else {
        *puVar13 = 0x43;
      }
      break;
    case 3:
      uVar12 = param_1[3] + 4;
      param_1[8] = param_1[3];
      if (uVar12 != 0) goto code_r0x0c20ad0c;
      goto code_r0x0c20ad38;
    case 4:
      goto code_r0x0c20adf2;
    case 0x18:
      do {
        iVar4 = FUN_0ca28e80(*param_1,puVar13);
        if (iVar4 < 0) {
          piVar5 = (int *)FUN_0ca40254();
          iVar4 = *piVar5;
          if (0 < iVar4) goto code_r0x0c20ac18;
          break;
        }
      } while (iVar4 == 0);
      pcVar7 = (char *)param_1[0x4b];
      if (*pcVar7 == '\x18') {
        iVar4 = -0x7d;
        goto LAB_0c20aca8;
      }
    default:
LAB_0c20acfc:
      iVar4 = -0x4a;
      goto LAB_0c20ac26;
    }
  } while( true );
  while (iVar3 == 0) {
code_r0x0c20ae7a:
    iVar3 = FUN_0ca2a76c(param_1[1],uVar8,1);
    if (iVar3 < 0) {
      FUN_0ca40254();
      break;
    }
  }
  iVar4 = 0;
  goto LAB_0c20ace0;
code_r0x0c20ac18:
  if (iVar4 != 0x7d) {
    if (iVar4 == 0xb) {
      puVar13 = (undefined1 *)param_1[0x4b];
code_r0x0c20adf2:
      *puVar13 = 6;
      uVar8 = param_1[0x4b];
      do {
        iVar4 = FUN_0ca2a76c(param_1[1],uVar8,1);
        if (iVar4 < 0) {
          FUN_0ca40254();
          break;
        }
      } while (iVar4 == 0);
      uVar10 = 0;
      *(undefined1 *)param_1[0x4b] = 0x43;
    }
    else {
      iVar4 = -iVar4;
LAB_0c20ac26:
      FUN_0ca4f0f8(*param_1,2);
      iVar3 = iVar3 + 1;
      if ((int)param_1[6] < iVar3) {
        pcVar7 = (char *)param_1[0x4b];
        goto LAB_0c20aca8;
      }
      if (pcVar11 == (char *)0x0) {
        uVar6 = 0x43;
      }
      else {
        uVar6 = 0x15;
      }
      *(undefined1 *)param_1[0x4b] = uVar6;
    }
    goto LAB_0c20abde;
  }
  iVar4 = -0x7d;
  pcVar7 = (char *)param_1[0x4b];
LAB_0c20aca8:
  *pcVar7 = '\x18';
  uVar8 = param_1[0x4b];
  do {
    iVar3 = FUN_0ca2a76c(param_1[1],uVar8,1);
    if (iVar3 < 0) {
      FUN_0ca40254();
      break;
    }
  } while (iVar3 == 0);
  uVar8 = param_1[0x4b];
  do {
    iVar3 = FUN_0ca2a76c(param_1[1],uVar8,1);
    if (iVar3 < 0) {
      FUN_0ca40254();
      break;
    }
  } while (iVar3 == 0);
LAB_0c20ace0:
  FUN_0ca4f134(*param_1,0,&uStack_68);
  FUN_0ca57f88(param_1[0x4b]);
  return iVar4;
}


