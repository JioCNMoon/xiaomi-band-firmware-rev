// FUN_0c7c5bd4 @ 0xc7c5bd4  (thumb)

void FUN_0c7c5bd4(uint param_1,uint param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [24];
  undefined8 uStack_58;
  uint uStack_50;
  uint uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined4 uStack_2d;
  undefined1 uStack_29;
  undefined4 uStack_28;
  uint uStack_24;
  
  if (param_2 == 8) {
    uStack_48 = FUN_0ca9d35c();
    FUN_0ca46938(param_3,0x40,0x2cd11b18);
    return;
  }
  if (param_4 != 0) {
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_32 = 0;
    uStack_30 = 0;
    uStack_2e = 0;
    uStack_2d = 0;
    uStack_29 = 0;
    uStack_28 = 0;
    uStack_24 = uStack_24 & 0xff000000;
    FUN_0c7a14d8(param_1,param_2,&uStack_38);
    if ((param_2 < 0xe) && ((int)((0x2041U >> (param_2 & 0xff)) << 0x1f) < 0)) {
      if (999 < param_1) {
        uVar10 = FUN_0c795b2c(param_1);
        uVar5 = FUN_0c795b4c();
        uStack_48 = FUN_0ca9d35c(uVar10);
        FUN_0ca46938(param_3,0x40,0x2cbe26f0,uVar5);
        return;
      }
      FUN_0ca46938(param_3,0x40,0x2cc355d4,param_1);
      return;
    }
    FUN_0ca46938(param_3,0x40,0x2cc355d4,CONCAT22(uStack_30,uStack_32));
    return;
  }
  if (param_3 == 0) {
    return;
  }
  if (0x53 < param_2) {
    return;
  }
  iVar2 = FUN_0c7981ec(param_2);
  if (iVar2 == 0) {
    uStack_58 = CONCAT44(uStack_58._4_4_,0x2cde2bf8);
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
    return;
  }
  uStack_30 = 0;
  uStack_2e = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_32 = 0;
  uStack_2d = 0;
  iVar3 = FUN_0c7981ec(param_2);
  if (iVar3 == 0) {
    uStack_58 = CONCAT44(uStack_58._4_4_,0x2cde2c14);
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
    uStack_48 = 0;
    uVar7 = (uint)*(byte *)(iVar2 + 0x15);
    puVar4 = *(undefined4 **)(iVar2 + 0x24);
    uVar6 = 0;
    uVar8 = 0;
    goto LAB_0c7a16fc;
  }
  uVar9 = *(uint *)(iVar3 + 0x10);
  uStack_48 = FUN_0ca9d35c((float)param_1 / (float)uVar9);
  uVar6 = param_1 / uVar9;
  puVar4 = *(undefined4 **)(iVar2 + 0x24);
  uVar7 = (uint)*(byte *)(iVar2 + 0x15);
  switch(*(undefined1 *)(iVar3 + 0x14)) {
  case 1:
  case 3:
    uVar8 = param_1 % 0x3c;
    uStack_40 = CONCAT22((short)((param_1 % 0xe10) / 0x3c),(short)(param_1 / 0xe10));
    break;
  case 2:
    uStack_40 = param_1 / 1000;
    uVar8 = param_1 % 1000;
    if (puVar4 != (undefined4 *)0x0) {
code_r0x0c7a1682:
      uStack_50 = uVar7;
      uStack_4c = uVar6;
      puVar4 = (undefined4 *)FUN_0ca41990(*puVar4,puVar4[1]);
      uVar6 = uStack_4c;
      uVar7 = uStack_50;
    }
    goto LAB_0c7a1694;
  default:
    if (puVar4 != (undefined4 *)0x0) {
      uVar8 = 0;
      goto code_r0x0c7a1682;
    }
    uVar8 = 0;
LAB_0c7a1694:
    if ((param_1 - uVar9 * uVar6 & 0xffff) == 0) {
      if (puVar4 != (undefined4 *)0x0) {
        uStack_58 = uStack_48;
        FUN_0ca46938(param_3,0x40,puVar4,*(char *)(iVar2 + 0x14) == '\x02' && param_2 == 0);
        return;
      }
      uStack_58 = CONCAT44(param_2,0x2cde2bf8);
      FUN_0ca4ef40(3,0,0x2cc98d44,0x2cc966e4);
      return;
    }
    goto LAB_0c7a1712;
  case 10:
    uVar8 = 0;
  }
LAB_0c7a16fc:
  if (puVar4 != (undefined4 *)0x0) {
    uStack_4c = uVar7;
    puVar4 = (undefined4 *)FUN_0ca41990(*puVar4,puVar4[1],uVar6);
    uVar7 = uStack_4c;
LAB_0c7a1712:
    switch(uVar7) {
    case 1:
      if (puVar4 != (undefined4 *)0x0) {
        uStack_58 = uStack_48;
        FUN_0ca46938(param_3,0x40,puVar4,1);
        return;
      }
      break;
    case 2:
      if (puVar4 != (undefined4 *)0x0) {
        uStack_58 = uStack_48;
        FUN_0ca46938(param_3,0x40,puVar4,2);
        return;
      }
img_recolor:
      uStack_58 = CONCAT44(param_2,0x2cde2bf8);
      FUN_0ca4ef40(3,0,0x2cc98d94,0x2cc966e4);
      return;
    case 3:
img_recolor_opa:
      uStack_58 = CONCAT44(uStack_58._4_4_,uVar8);
      FUN_0ca46938(param_3,0x40,0x2cc98dbc,
                   (uStack_40 >> 0x10) + (uStack_40 & 0xffff) * 0x3c & 0xffff);
      return;
    case 4:
line_width:
      uVar6 = uStack_40 & 0xffff;
      sVar1 = uStack_40._2_2_;
      uVar5 = FUN_0ca41990(0x2cc8f584,0x2cc8f598,uVar6);
      FUN_0ca46938(auStack_70,0x20,uVar5,uVar6);
      uVar5 = FUN_0ca41990(uRam2cddd324,uRam2cddd328,sVar1);
      FUN_0ca46938(auStack_90,0x20,uVar5,sVar1);
      uStack_48 = CONCAT44(uStack_48._4_4_,uRam2cdc3ec4);
      if (uVar6 == 0) {
        FUN_0ca46938(param_3,0x40,0x2cbe8de4,auStack_90);
        return;
      }
      if (sVar1 != 0) {
        uVar5 = FUN_0ca41974(uRam2cdc3ec4);
        FUN_0ca46938(param_3,0x40,uVar5,auStack_70,auStack_90);
        return;
      }
      FUN_0ca46938(param_3,0x40,0x2cbe8de4,auStack_70);
      return;
    case 5:
line_dash_width:
      uStack_58 = CONCAT44(uStack_58._4_4_,uVar8) & 0xffffffff000000ff;
      FUN_0ca46938(param_3,0x40,0x2cc8fe48,uStack_40._2_1_);
      return;
    case 6:
line_dash_gap:
      uVar5 = FUN_0c7782f4(param_1 & 0xff);
      FUN_0ca46938(param_3,0x40,0x2cbe8de4,uVar5);
      return;
    default:
      if (puVar4 != (undefined4 *)0x0) {
        uStack_58 = uStack_48;
        FUN_0ca46938(param_3,0x40,puVar4,0);
        return;
      }
LAB_0c7a18f4:
      uStack_58 = CONCAT44(param_2,0x2cde2bf8);
      FUN_0ca4ef40(3,0,0x2cc98dc4,0x2cc966e4);
      return;
    }
shadow_opa:
    uStack_58 = CONCAT44(param_2,0x2cde2bf8);
    FUN_0ca4ef40(3,0,0x2cc98d6c,0x2cc966e4);
    return;
  }
  switch(uVar7) {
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


