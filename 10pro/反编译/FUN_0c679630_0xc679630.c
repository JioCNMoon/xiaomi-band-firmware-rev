// FUN_0c679630 @ 0xc679630  (thumb)

undefined4 FUN_0c679630(char *param_1,uint param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  char cStack_8c;
  char cStack_8b;
  undefined4 uStack_88;
  undefined2 uStack_84;
  undefined1 uStack_82;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  undefined3 uStack_77;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  FUN_0c130d20(6,0x2cc19dcc,0x2cd52a10);
  uVar10 = uRam2cd52c4c;
  uStack_84 = (undefined2)uRam2cd52c54;
  uStack_88 = uRam2cd52c50;
  uStack_82 = (undefined1)((uint)uRam2cd52c54 >> 0x10);
  uStack_80 = uRam2cd52c58;
  uStack_7c = uRam2cd52c5c;
  uVar2 = (uint)uRam2cd52c4c >> 0x10;
  _uStack_78 = CONCAT31(uStack_77,(char)uRam2cd52c60);
  uStack_58 = uRam2cc1c1bc;
  uStack_54 = uRam2cc1c1c0;
  uStack_50 = uRam2cc1c1c4;
  uStack_4c = uRam2cc1c1c8;
  uStack_74 = uRam2cd52c64;
  uStack_70 = uRam2cd52c68;
  uStack_6c = (undefined1)uRam2cd52c6c;
  uStack_68 = uRam2cd52c70;
  uStack_64 = uRam2cd52c74;
  uStack_60 = uRam2cd52c78;
  uStack_5c = (undefined2)uRam2cd52c7c;
  if (param_1 == (char *)0x0) {
    FUN_0c130d20(3,0x2cc19eac,0x2cd52a10,0x2cb5e6d0);
    return 0xffffffff;
  }
  if (param_3 == 0) {
    FUN_0c130d20(3,0x2cc19eac,0x2cd52a10,0x2cc1bfd0);
    return 0xffffffff;
  }
  func_0x0c4c8980(&uStack_48,0,0x20);
  pcVar3 = (char *)FUN_0c5b149c(param_3,0);
  if (pcVar3 == (char *)0x0) {
    FUN_0c130d20(3,0x2cc19eac,0x2cd52a10,0x2cc1bfe0);
    uVar10 = 0xffffffff;
    goto LAB_0c67970c;
  }
  uVar4 = func_0x0c4c85b0(param_3);
  uVar4 = uVar4 >> 1;
  if ((int)(uVar4 + 1) < (int)param_2) {
    FUN_0c674cf8(param_1,param_2 & 0xffff);
    if (param_1[param_2 - 2] == 'c') {
      if (param_1[param_2 - 1] == '0') {
        if (uVar4 == 0) {
LAB_0c679848:
          FUN_0c130d20(3,0x2cc1a9fc,0x2cd52a04);
        }
        else if (!CARRY4((uint)param_1,param_2 - uVar4)) {
          cVar1 = *pcVar3;
          pcVar7 = param_1;
          do {
            pcVar9 = pcVar7 + 1;
            if ((*pcVar7 == cVar1) && (iVar5 = FUN_0c130b48(pcVar7,pcVar3,uVar4), iVar5 == 0)) {
              FUN_0c674cf8(pcVar7,(uint)(param_1 + (param_2 - (int)pcVar7)) & 0xffff);
              iVar5 = (int)(param_1 + (param_2 - (int)pcVar7)) - uVar4;
              pcVar7 = pcVar7 + uVar4;
              if (iVar5 < 1) {
                FUN_0c130d20(3,0x2cc1a9fc,0x2cd52a04);
                FUN_0c130d20(3,0x2cc1a9fc,0x2cd52a04);
                goto LAB_0c679848;
              }
              if (8 < iVar5) {
                pcVar9 = pcVar7;
                if (CARRY4((uint)pcVar7,iVar5 - 9U)) goto LAB_0c679860;
                goto LAB_0c6797d2;
              }
              FUN_0c130d20(3,0x2cc1aa20,0x2cd52a04);
              FUN_0c130d20(3,0x2cc1aa20,0x2cd52a04);
              if (2 < iVar5) goto LAB_0c6798e6;
              FUN_0c130d20(3,0x2cc1aa20,0x2cd52a04);
              break;
            }
            pcVar7 = pcVar9;
          } while (pcVar9 <= param_1 + (param_2 - uVar4));
        }
        goto LAB_0c679852;
      }
      if (param_1[param_2 - 1] == ' ') {
        FUN_0c130d20(6,0x2cc1c0ec,0x2cd52a10);
        FUN_0c5b196c();
        goto LAB_0c679702;
      }
    }
    FUN_0c130d20(6,0x2cc1c118,0x2cd52a10);
  }
  else {
    FUN_0c130d20(3,0x2cc1bff4,0x2cd52a10);
  }
  goto LAB_0c679702;
  while (pcVar7 = pcVar8, pcVar8 <= pcVar9 + (int)(param_1 + -9)) {
LAB_0c679994:
    pcVar8 = pcVar7 + 1;
    if ((*pcVar7 == -0x60) && (iVar5 = FUN_0c130b48(pcVar7,&uStack_74,9), iVar5 == 0)) {
      FUN_0c130d20(6,0x2cc1c148,0x2cd52a10);
      uVar10 = 9;
      goto LAB_0c6799ba;
    }
  }
LAB_0c6799dc:
  iVar5 = FUN_0c67652c(pcVar9,param_1,&uStack_68,0xe);
  if (iVar5 == 0) {
    iVar5 = FUN_0c67652c(pcVar9,param_1,&uStack_88,7);
    if (iVar5 == 0) {
      FUN_0c130d20(6,0x2cc1c088,0x2cd52a10);
      uVar10 = 0x10;
    }
    else {
      FUN_0c130d20(6,0x2cc1c060,0x2cd52a10);
      uVar10 = 8;
    }
  }
  else {
    FUN_0c130d20(6,0x2cc1c038,0x2cd52a10);
    uVar10 = 0xe;
  }
LAB_0c6799ba:
  func_0x0c4c8db0(&uStack_48,pcVar9);
LAB_0c6797fe:
  iVar5 = FUN_0c5b13e4(0,&uStack_48,uVar10,1);
  if (iVar5 == 0) {
    FUN_0c130d20(3,0x2cc19eac,0x2cd52a10,0x2cc1c0b0);
    goto LAB_0c679702;
  }
  FUN_0c130d20(6,0x2cc1c0bc,0x2cd52a10,iVar5);
  iVar5 = FUN_0c67936c(iVar5,1);
  uVar10 = 0;
  if (iVar5 < 0) {
    YUV_TILED_INPUT(0x393936d9,0x2cc1c0e0);
    goto LAB_0c679702;
  }
  goto LAB_0c679706;
  while (pcVar9 = pcVar8, pcVar8 <= pcVar7 + (iVar5 - 9U)) {
LAB_0c6797d2:
    pcVar8 = pcVar9 + 1;
    if ((*pcVar9 == 'X') && (iVar6 = FUN_0c130b48(pcVar9,&uStack_80,9), iVar6 == 0)) {
      uStack_48 = uStack_80;
      uStack_44 = uStack_7c;
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)_uStack_78);
      FUN_0c130d20(6,0x2cc1c198,0x2cd52a10);
      uVar10 = 9;
      goto LAB_0c6797fe;
    }
  }
LAB_0c679860:
  if (iVar5 < 0x10) {
    FUN_0c130d20(3,0x2cc1aa20,0x2cd52a04);
  }
  else {
    pcVar9 = pcVar7;
    if (!CARRY4((uint)pcVar7,iVar5 - 0x10U)) {
      do {
        pcVar8 = pcVar9 + 1;
        if ((*pcVar9 == '1') && (iVar6 = FUN_0c130b48(pcVar9,&uStack_58,0x10), iVar6 == 0)) {
          uStack_48 = uStack_58;
          uStack_44 = uStack_54;
          uStack_40 = uStack_50;
          uStack_3c = uStack_4c;
          FUN_0c130d20(6,0x2cc1c170,0x2cd52a10);
          uVar10 = 0x10;
          goto LAB_0c6797fe;
        }
        pcVar9 = pcVar8;
      } while (pcVar8 <= pcVar7 + (iVar5 - 0x10U));
    }
  }
LAB_0c6798e6:
  pcVar9 = pcVar7;
  if (!CARRY4((uint)pcVar7,iVar5 - 3U)) {
    do {
      pcVar8 = pcVar9 + 1;
      if ((((*pcVar9 == -0x60) && (cStack_8c = (char)uVar10, cStack_8c == -0x60)) &&
          (cStack_8b = (char)((uint)uVar10 >> 8), pcVar9[1] == cStack_8b)) &&
         (pcVar9[2] == (char)uVar2)) {
        param_1 = param_1 + (param_2 - (int)pcVar9);
        FUN_0c674cf8(pcVar9,(uint)param_1 & 0xffff);
        if ((int)param_1 < 1) {
          FUN_0c130d20(3,0x2cc1a9fc,0x2cd52a04);
          goto LAB_0c6799dc;
        }
        if (8 < (int)param_1) {
          pcVar7 = pcVar9;
          if (CARRY4((uint)pcVar9,(uint)(param_1 + -9))) goto LAB_0c6799dc;
          goto LAB_0c679994;
        }
        FUN_0c130d20(3,0x2cc1aa20,0x2cd52a04);
        goto LAB_0c6799dc;
      }
      pcVar9 = pcVar8;
    } while (pcVar8 <= pcVar7 + (iVar5 - 3U));
  }
LAB_0c679852:
  FUN_0c130d20(3,0x2cc19eac,0x2cd52a10,0x2cc1c030);
LAB_0c679702:
  uVar10 = 0xffffffff;
LAB_0c679706:
  aod_alarm_cb(pcVar3);
LAB_0c67970c:
  FUN_0c130d20(6,0x2cc19f90,0x2cd52a10);
  return uVar10;
}


