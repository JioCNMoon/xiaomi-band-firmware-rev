// FUN_0c7a1970 @ 0xc7a1970  (thumb)

void FUN_0c7a1970(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  short sVar8;
  short sVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [8];
  undefined1 *puStack_68;
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  uint uStack_50;
  uint uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  uint *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  uint uStack_4;
  
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    puStack_68 = (undefined1 *)0x2cde308c;
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc966e4);
    return;
  }
  puVar3 = (uint *)FUN_0c7a1400();
  if (puVar3 == (uint *)0x0) {
    uVar11 = FUN_0ca41974(0x2cc98e00);
    goto code_r0x0ca46938;
  }
  iVar4 = FUN_0c7a0850();
  if (iVar4 == 0) {
    if (*puVar3 == 0x4c) {
      uVar6 = 0x2cc98de4;
    }
    else {
      uVar6 = 0x2cc98df4;
    }
    uVar11 = FUN_0ca41974(uVar6);
    goto code_r0x0ca46938;
  }
  piVar15 = param_1 + 2;
  piVar7 = (int *)((int)piVar15 + *param_1 * 0x12);
  if ((*param_1 * 9 & 0x7fffffffU) == 0) {
    uVar5 = *puVar3;
LAB_0c7a1a70:
    if (uVar5 < 0x54) {
      uVar11 = 0;
LAB_0c7a1a92:
      iVar4 = FUN_0c7981ec();
      if (iVar4 == 0) {
        puStack_68 = (undefined1 *)0x2cde2cdc;
        FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
        uVar12 = 0;
      }
      else {
        uVar12 = *(uint *)(iVar4 + 0xc);
      }
      uVar5 = *puVar3;
      uVar13 = *(uint *)((int)puVar3 + 6);
      if ((*(uint *)((int)puVar3 + 6) == 0) && (uVar13 = uVar12, uVar5 == 10)) {
        uVar13 = FUN_0c5f480c();
        if (uVar13 == 0) {
          uVar5 = *puVar3;
          uVar13 = uVar12;
        }
        else {
          uVar5 = *puVar3;
        }
      }
      uVar12 = uVar13;
      if (uVar11 != 0) {
        if (uVar5 != 0x44) {
LAB_0c7a1a08:
          func_0x0c596e18(auStack_60,0,0x40);
          FUN_0c7a15d8(uVar13,*puVar3,auStack_60,0x40);
          puStack_68 = auStack_60;
          FUN_0ca46938(param_2,param_3,0x2cc98e18,uVar11);
          return;
        }
code_r0x0ca46938:
        uStack_4 = uVar11;
        if (param_3 == 0) {
          FUN_0ca49f88(&uStack_38,0,0);
        }
        else {
          FUN_0ca49bf8(&uStack_38,param_2);
        }
        puStack_3c = &uStack_4;
        FUN_0ca4bfd4(&uStack_38,0x2cbe8de4);
        return;
      }
    }
    else {
LAB_0c7a1a76:
      uVar12 = 0;
    }
  }
  else {
    sVar9 = 0;
    piVar16 = piVar15;
    do {
      iVar4 = *piVar16;
      piVar16 = (int *)((int)piVar16 + 0x12);
      if (iVar4 == 0x1d) {
        sVar9 = sVar9 + 1;
      }
    } while (piVar16 != piVar7);
    sVar8 = 0;
    do {
      iVar4 = *piVar15;
      piVar15 = (int *)((int)piVar15 + 0x12);
      if (iVar4 == 0x1e) {
        sVar8 = sVar8 + 1;
      }
    } while (piVar15 != piVar7);
    uVar5 = *puVar3;
    if (sVar9 == 0 && sVar8 == 0) goto LAB_0c7a1a70;
    if (0x53 < uVar5) goto LAB_0c7a1a76;
    iVar4 = FUN_0c7981ec();
    if (iVar4 != 0) {
      uVar5 = *puVar3;
      uVar11 = *(uint *)(iVar4 + 0x1c);
      if (0x53 < uVar5) {
        uVar13 = 0;
        uVar12 = uVar11;
        if (uVar11 != 0) goto LAB_0c7a1a08;
        goto code_r0x0c7a15d8;
      }
      goto LAB_0c7a1a92;
    }
    puStack_68 = (undefined1 *)0x2cde2cdc;
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
    uVar5 = *puVar3;
    uVar11 = 0;
    uVar12 = 0;
    if (uVar5 < 0x54) goto LAB_0c7a1a92;
  }
code_r0x0c7a15d8:
  if (param_2 == 0) {
    return;
  }
  if (param_3 == 0) {
    return;
  }
  if (0x53 < uVar5) {
    return;
  }
  iVar4 = FUN_0c7981ec(uVar5);
  if (iVar4 == 0) {
    uStack_58 = CONCAT44(uStack_58._4_4_,0x2cde2bf8);
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
    return;
  }
  uStack_40 = 0;
  puStack_3c = (uint *)0x0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iVar1 = FUN_0c7981ec(uVar5);
  if (iVar1 == 0) {
    uStack_58 = CONCAT44(uStack_58._4_4_,0x2cde2c14);
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
    uStack_48 = 0;
    uVar10 = (uint)*(byte *)(iVar4 + 0x15);
    puVar2 = *(undefined4 **)(iVar4 + 0x24);
    uVar11 = 0;
    uVar13 = 0;
    goto LAB_0c7a16fc;
  }
  uVar14 = *(uint *)(iVar1 + 0x10);
  uStack_48 = FUN_0ca9d35c((float)uVar12 / (float)uVar14);
  uVar11 = uVar12 / uVar14;
  puVar2 = *(undefined4 **)(iVar4 + 0x24);
  uVar10 = (uint)*(byte *)(iVar4 + 0x15);
  switch(*(undefined1 *)(iVar1 + 0x14)) {
  case 1:
  case 3:
    uVar13 = uVar12 % 0x3c;
    uStack_40 = CONCAT22((short)((uVar12 % 0xe10) / 0x3c),(short)(uVar12 / 0xe10));
    break;
  case 2:
    uStack_40 = uVar12 / 1000;
    uVar13 = uVar12 % 1000;
    if (puVar2 != (undefined4 *)0x0) {
LAB_0c7a1682:
      uStack_50 = uVar10;
      uStack_4c = uVar11;
      puVar2 = (undefined4 *)FUN_0ca41990(*puVar2,puVar2[1]);
      uVar11 = uStack_4c;
      uVar10 = uStack_50;
    }
    goto LAB_0c7a1694;
  default:
    if (puVar2 != (undefined4 *)0x0) {
      uVar13 = 0;
      goto LAB_0c7a1682;
    }
    uVar13 = 0;
LAB_0c7a1694:
    if ((uVar12 - uVar14 * uVar11 & 0xffff) == 0) {
      if (puVar2 != (undefined4 *)0x0) {
        uStack_58 = uStack_48;
        FUN_0ca46938(param_2,param_3,puVar2,*(char *)(iVar4 + 0x14) == '\x02' && uVar5 == 0);
        return;
      }
      uStack_58 = CONCAT44(uVar5,0x2cde2bf8);
      FUN_0ca4ef40(3,0,0x2cc98d44,0x2cc966e4);
      return;
    }
    goto LAB_0c7a1712;
  case 10:
    uVar13 = 0;
  }
LAB_0c7a16fc:
  if (puVar2 != (undefined4 *)0x0) {
    uStack_4c = uVar10;
    puVar2 = (undefined4 *)FUN_0ca41990(*puVar2,puVar2[1],uVar11);
    uVar10 = uStack_4c;
LAB_0c7a1712:
    switch(uVar10) {
    case 1:
      if (puVar2 != (undefined4 *)0x0) {
        uStack_58 = uStack_48;
        FUN_0ca46938(param_2,param_3,puVar2,1);
        return;
      }
      break;
    case 2:
      if (puVar2 != (undefined4 *)0x0) {
        uStack_58 = uStack_48;
        FUN_0ca46938(param_2,param_3,puVar2,2);
        return;
      }
img_recolor:
      uStack_58 = CONCAT44(uVar5,0x2cde2bf8);
      FUN_0ca4ef40(3,0,0x2cc98d94,0x2cc966e4);
      return;
    case 3:
img_recolor_opa:
      uStack_58 = CONCAT44(uStack_58._4_4_,uVar13);
      FUN_0ca46938(param_2,param_3,0x2cc98dbc,
                   (uStack_40 >> 0x10) + (uStack_40 & 0xffff) * 0x3c & 0xffff);
      return;
    case 4:
line_width:
      uVar11 = uStack_40 & 0xffff;
      sVar9 = uStack_40._2_2_;
      uVar6 = FUN_0ca41990(0x2cc8f584,0x2cc8f598,uVar11);
      FUN_0ca46938(auStack_70,0x20,uVar6,uVar11);
      uVar6 = FUN_0ca41990(uRam2cddd324,uRam2cddd328,sVar9);
      FUN_0ca46938(auStack_90,0x20,uVar6,sVar9);
      uStack_48 = CONCAT44(uStack_48._4_4_,uRam2cdc3ec4);
      if (uVar11 == 0) {
        FUN_0ca46938(param_2,param_3,0x2cbe8de4,auStack_90);
        return;
      }
      if (sVar9 != 0) {
        uVar6 = FUN_0ca41974(uRam2cdc3ec4);
        FUN_0ca46938(param_2,param_3,uVar6,auStack_70,auStack_90);
        return;
      }
      FUN_0ca46938(param_2,param_3,0x2cbe8de4,auStack_70);
      return;
    case 5:
line_dash_width:
      uStack_58 = CONCAT44(uStack_58._4_4_,uVar13) & 0xffffffff000000ff;
      FUN_0ca46938(param_2,param_3,0x2cc8fe48,uStack_40._2_1_);
      return;
    case 6:
line_dash_gap:
      uVar6 = FUN_0c7782f4(uVar12 & 0xff);
      FUN_0ca46938(param_2,param_3,0x2cbe8de4,uVar6);
      return;
    default:
      if (puVar2 != (undefined4 *)0x0) {
        uStack_58 = uStack_48;
        FUN_0ca46938(param_2,param_3,puVar2,0);
        return;
      }
LAB_0c7a18f4:
      uStack_58 = CONCAT44(uVar5,0x2cde2bf8);
      FUN_0ca4ef40(3,0,0x2cc98dc4,0x2cc966e4);
      return;
    }
shadow_opa:
    uStack_58 = CONCAT44(uVar5,0x2cde2bf8);
    FUN_0ca4ef40(3,0,0x2cc98d6c,0x2cc966e4);
    return;
  }
  switch(uVar10) {
  case 1:
    goto shadow_opa;
  case 2:
    goto img_recolor;
  case 3:
    goto img_recolor_opa;
  case 4:
    goto line_width;
  case 5:
    goto line_dash_width;
  case 6:
    goto line_dash_gap;
  default:
    goto LAB_0c7a18f4;
  }
}


