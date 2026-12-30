// FUN_0c677c44 @ 0xc677c44  (thumb)

void FUN_0c677c44(char *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  ushort uStack_c6;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 uStack_bc;
  uint uStack_b8;
  int iStack_b4;
  int iStack_b0;
  char acStack_aa [134];
  
  FUN_0c130d20(6,0x2cc19dcc,0x2cd52bac);
  uStack_c0 = uRam2cd52c44;
  uStack_bc = (undefined1)uRam2cd52c48;
  uStack_c4 = 0x3807003;
  func_0x0c4c8980(acStack_aa + 2,0,0x80);
  uStack_c6 = 0;
  if (param_1 == (char *)0x0) {
    return;
  }
  cVar1 = *param_1;
  if (param_2 == 0) {
    if (cVar1 == '\0') {
      FUN_0c130d20(6,0x2cc1b240,0x2cd52bac,0x2cb96a90);
      if (iRam20128cfc != 0) {
        iVar8 = FUN_0c656650(iRam20128cfc);
        if (iVar8 != 0) {
          FUN_0c130d20(6,0x2cc1a818,0x2cd52bac);
        }
        iVar8 = FUN_0c6566bc(iRam20128cfc);
        if (iVar8 == 0) {
          iRam20128cfc = 0;
        }
        else {
          FUN_0c130d20(6,0x2cc1a838,0x2cd52bac);
        }
      }
      if (iRam200e0ba0 == 0x502) {
        FUN_0c65e7e8(0x200e0bdc,5,0x20128d68,0xff,0x20128d66,10000);
        FUN_0c130d20(6,0x2cc1a85c,0x2cd52bac);
      }
    }
    else {
      FUN_0c130d20(6,0x2cc1b240,0x2cd52bac,0x2cbab0a0);
      if (iRam20128cfc == 0) {
        iRam20128cfc = FUN_0c656538();
        FUN_0c130d20(6,0x2cc1b264,0x2cd52bac,iRam20128cfc);
      }
      iVar8 = FUN_0c6565b0(iRam20128cfc,60000,&UNK_0c736379,0);
      if (iVar8 != 0) {
        FUN_0c130d20(6,0x2cc1b28c,0x2cd52bac);
      }
    }
    puVar2 = (undefined4 *)report_screen_on_count_power_event(0x10);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0c130d20(6,0x2cc1b2b0,0x2cd52bac,cRam20128e70);
      if (cRam20128e70 == '\0') {
        iVar8 = FUN_0c65ee24(cVar1);
        if ((iVar8 != 0) && (iVar8 != 0xe5)) goto LAB_0c677cda;
        *puVar2 = 0xe0;
        uRam20128b30 = cVar1 != '\0';
        if ((bool)uRam20128b30) {
          bRam20128d65 = bRam20128d65 | 1;
        }
        else {
          bRam20128d65 = bRam20128d65 & 0x10;
        }
        uVar5 = 0xe0;
      }
      else {
        iVar8 = 3;
LAB_0c677cda:
        FUN_0c141fe0(1,&uStack_b8);
        uVar4 = iStack_b0 / 1000000;
        uVar7 = uStack_b8 * 1000 + uVar4;
        uVar9 = ((iStack_b4 +
                 ((((iStack_b4 << 5 | uStack_b8 >> 0x1b) - iStack_b4) -
                  (uint)(uStack_b8 * 0x20 < uStack_b8)) * 4 | uStack_b8 * 0x1f >> 0x1e) +
                 (uint)CARRY4(uStack_b8 * 0x7c,uStack_b8)) * 8 | uStack_b8 * 0x7d >> 0x1d) +
                ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_b8 * 1000,uVar4);
        uVar4 = uRam20128ea0 | uRam20128ea4;
        if (((uVar4 == 0) ||
            (iVar3 = (uVar9 - uRam20128ea4) - (uint)(uVar7 < uRam20128ea0),
            bVar10 = uVar7 - uRam20128ea0 < 300000, uVar4 = -(uint)!bVar10 - iVar3,
            (uint)bVar10 <= (uint)-iVar3)) &&
           (YUV_TILED_INPUT(0x393935a9,0x2cc1b2d0,iVar8,uVar4), uRam20128ea0 = uVar7,
           uRam20128ea4 = uVar9, uVar7 == 0 && uVar9 == 0)) {
          uRam20128ea0 = 1;
          uRam20128ea4 = 0;
        }
        uVar5 = 0xe2;
        *puVar2 = 0xe2;
      }
      puVar2[1] = 0;
      *(undefined2 *)(puVar2 + 2) = 0;
      puVar2[3] = 0;
      FUN_0c130d20(6,0x2cc1b2e4,0x2cd52bac,uVar5);
      iVar8 = FUN_0c6751c4(iRam200e0bac + 0xa8,0,puVar2);
      if (iVar8 < 0) {
        FUN_0c130d20(3,0x2cc1a57c,0x2cd52bac,0x2cc1b2fc);
        aod_alarm_cb(puVar2);
      }
    }
LAB_0c677dc6:
    iVar8 = FUN_0c65f38c();
    if ((iVar8 != 0) || (cVar1 != '\0')) goto LAB_0c677dd8;
LAB_0c677dce:
    if (cRam20128d5c != '\0') {
      FUN_0c130d20(6,0x2cc1b344,0x2cd52bac);
      iVar8 = FUN_0c65e1d0(0x4c0);
      if (iVar8 != 0) {
        FUN_0c130d20(3,0x2cc1acc8,0x2cd52bac,0x2cc1ad00,0x2cc1acf0);
        return;
      }
    }
    cRam20128d5c = '\0';
  }
  else {
    FUN_0c130d20(6,0x2cc1b168,0x2cd52bac,cVar1);
    FUN_0c130d20(6,0x2cc1b180,0x2cd52bac,bRam20128d65);
    iVar8 = FUN_0c65ee24(1);
    if ((iVar8 == 0) || (iVar8 == 0xe5)) {
      uRam20128b30 = 1;
      if (cVar1 == '\0') {
        if ((bRam20128d65 & 0x10) == 0) {
          FUN_0c130d20(6,0x2cc1b208,0x2cd52bac);
          bVar6 = bRam20128d65;
          **(undefined4 **)(param_1 + 0x10) = 0;
          bVar6 = bVar6 & 0xf;
        }
        else {
          FUN_0c65e7e8(&uStack_c4,4,acStack_aa + 2,0xff,&uStack_c6,6000);
          uVar4 = (uint)uStack_c6;
          if (((uVar4 < 2) || (acStack_aa[uVar4] != -0x70)) || (acStack_aa[uVar4 + 1] != '\0')) {
            FUN_0c130d20(3,0x2cc1b1e4,0x2cd52bac);
            bVar6 = bRam20128d65;
            **(undefined4 **)(param_1 + 0x10) = 6;
            bVar6 = bVar6 & 0xf;
          }
          else {
            bVar6 = bRam20128d65 & 1;
            bRam20128d65 = bVar6;
            **(undefined4 **)(param_1 + 0x10) = 0;
          }
        }
        goto LAB_0c677ffa;
      }
      if ((bRam20128d65 & 0x10) == 0) {
        FUN_0c65e7e8(&uStack_c0,5,acStack_aa + 2,0xff,&uStack_c6,6000);
        uVar4 = (uint)uStack_c6;
        if (((uVar4 < 2) || (acStack_aa[uVar4] != -0x70)) || (acStack_aa[uVar4 + 1] != '\0')) {
          FUN_0c130d20(3,0x2cc1b1a0,0x2cd52bac);
          **(undefined4 **)(param_1 + 0x10) = 6;
        }
        else {
          bRam20128d65 = bRam20128d65 | 0x10;
          **(undefined4 **)(param_1 + 0x10) = 0;
        }
      }
      else {
        FUN_0c130d20(6,0x2cc1b1c0,0x2cd52bac);
        **(undefined4 **)(param_1 + 0x10) = 0;
      }
    }
    else {
      FUN_0c141fe0(1,&uStack_b8);
      uVar4 = iStack_b0 / 1000000;
      uVar7 = uStack_b8 * 1000 + uVar4;
      uVar4 = ((iStack_b4 +
               ((((iStack_b4 << 5 | uStack_b8 >> 0x1b) - iStack_b4) -
                (uint)(uStack_b8 * 0x20 < uStack_b8)) * 4 | uStack_b8 * 0x1f >> 0x1e) +
               (uint)CARRY4(uStack_b8 * 0x7c,uStack_b8)) * 8 | uStack_b8 * 0x7d >> 0x1d) +
              ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_b8 * 1000,uVar4);
      if (((uRam20128ea0 == 0 && uRam20128ea4 == 0) ||
          ((uint)(uVar7 - uRam20128ea0 < 300000) <=
           -((uVar4 - uRam20128ea4) - (uint)(uVar7 < uRam20128ea0)))) &&
         (YUV_TILED_INPUT(0x393935a9,0x2cc1b230,iVar8), uRam20128ea0 = uVar7, uRam20128ea4 = uVar4,
         uVar7 == 0 && uVar4 == 0)) {
        uRam20128ea0 = 1;
        uRam20128ea4 = 0;
      }
      **(undefined4 **)(param_1 + 0x10) = 6;
      if (cVar1 == '\0') {
        bVar6 = bRam20128d65 & 0xf;
LAB_0c677ffa:
        if (bVar6 == 0) {
          FUN_0c65ee24(0);
          iVar8 = *(int *)(param_1 + 0xc);
          uRam20128b30 = 0;
        }
        else {
          iVar8 = *(int *)(param_1 + 0xc);
        }
        if (iVar8 != 0) {
          evt_sendconfirm();
          goto LAB_0c677dc6;
        }
        iVar8 = FUN_0c65f38c();
        if (iVar8 != 0) goto LAB_0c677dd8;
        goto LAB_0c677dce;
      }
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      evt_sendconfirm();
    }
    FUN_0c65f38c();
  }
LAB_0c677dd8:
  FUN_0c130d20(6,0x2cc19f90,0x2cd52bac);
  return;
}


