// FUN_0c7a6f7c @ 0xc7a6f7c  (thumb)

undefined4 FUN_0c7a6f7c(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_e40;
  uint uStack_e3c;
  undefined4 uStack_e38;
  int iStack_e34;
  undefined4 uStack_e30;
  undefined4 uStack_e2c;
  undefined4 uStack_e28;
  undefined4 uStack_e24;
  undefined4 uStack_e20;
  undefined4 uStack_e1c;
  undefined4 uStack_e18;
  undefined4 uStack_e14;
  undefined4 uStack_e10;
  undefined4 uStack_e0c;
  undefined4 uStack_e08;
  undefined4 uStack_e04;
  undefined1 auStack_e00 [12];
  undefined4 uStack_df4;
  uint uStack_df0;
  undefined4 uStack_dec;
  int iStack_de8;
  undefined4 uStack_de4;
  undefined4 uStack_de0;
  undefined4 uStack_ddc;
  undefined4 uStack_dd8;
  undefined4 uStack_dd4;
  undefined4 uStack_dd0;
  undefined4 uStack_dcc;
  undefined4 uStack_dc8;
  undefined4 uStack_dc4;
  undefined4 uStack_dc0;
  undefined4 uStack_dbc;
  undefined4 uStack_db8;
  int iStack_db4;
  undefined1 auStack_db0 [3];
  char cStack_dad;
  undefined4 uStack_dac;
  undefined4 uStack_da4;
  char acStack_d98 [60];
  undefined1 auStack_d5c [14];
  undefined4 uStack_d4e;
  undefined2 uStack_d4a;
  short sStack_cc5;
  
  FUN_0c7a6ce0(0x20111b54);
  if (uRam20111b58 < 0x1a) {
    if (uRam20111b58 == 0) {
      iVar1 = FUN_0c790310();
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc99c84,0x2cc91f4c,0x2cde3aec);
        return 0x20111b54;
      }
      func_0x0c596e18(auStack_e00,0,0x50);
      func_0x0c596e18(auStack_db0,0,0xd88);
      uRam20111b58 = (**(code **)(iVar1 + 0xc))();
      if (0x19 < uRam20111b58) {
        uRam20111b58 = 0x19;
        FUN_0ca4ef40(6,0,0x2cc99cbc,0x2cc91f4c,0x2cde3aec);
      }
      (**(code **)(iVar1 + 0x18))();
      if (uRam20111b58 != 0) {
        iVar9 = 0;
        iVar10 = 0x20111b54;
        do {
          func_0x0c596e18(&uStack_e40,0,0x40);
          iVar2 = (**(code **)(iVar1 + 8))(iVar9,&uStack_e40);
          if (iVar2 == 0) {
            *(int *)(iVar10 + 0xc) = iStack_e34;
            *(short *)(iVar10 + 8) = (short)uStack_e3c;
            iVar2 = FUN_0c778568();
            *(short *)(iVar10 + 0x12) = 6 - (short)iVar2;
            uStack_df4 = uStack_e40;
            uStack_df0 = uStack_e3c;
            uStack_dec = uStack_e38;
            iStack_de8 = iStack_e34;
            uStack_de4 = uStack_e30;
            uStack_de0 = uStack_e2c;
            uStack_ddc = uStack_e28;
            uStack_dd8 = uStack_e24;
            uStack_dd4 = uStack_e20;
            uStack_dd0 = uStack_e1c;
            uStack_dcc = uStack_e18;
            uStack_dc8 = uStack_e14;
            uStack_dc4 = uStack_e10;
            uStack_dc0 = uStack_e0c;
            uStack_dbc = uStack_e08;
            uStack_db8 = uStack_e04;
            iStack_db4 = iVar9;
            func_0x0c595e30(auStack_db0,auStack_e00,0x50);
            iVar5 = (**(code **)(iVar1 + 0x40))(auStack_e00,auStack_d5c);
            if (iVar5 == 0) {
              if (iVar2 == 0) {
                *(undefined2 *)(iVar10 + 0x14) = uStack_d4a;
              }
              else {
                *(undefined4 *)(iVar10 + 0x14) = uStack_d4e;
              }
              *(short *)(iVar10 + 0x10) = sStack_cc5;
            }
            else {
              FUN_0ca4ef40(3,0,0x2cc99d10,0x2cc91f4c,0x2cde3aec,iVar9);
              *(undefined2 *)(iVar10 + 0x10) = 0;
            }
          }
          else {
            FUN_0ca4ef40(3,0,0x2cc99cdc,0x2cc91f4c,0x2cde3aec,iVar9);
          }
          iVar9 = iVar9 + 1;
          iVar10 = iVar10 + 0x10;
        } while (iVar9 < (int)(uint)uRam20111b58);
      }
      (**(code **)(iVar1 + 0x14))(0);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc99c58,0x2cc91f4c,0x2cde3aec,uRam20111b58);
    uRam20111b58 = 0x19;
  }
  func_0x0c596e18(0x20111640,0,0x514);
  iVar1 = FUN_0c790310();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc99d3c,0x2cc91f4c,0x2cde3ad4);
  }
  else {
    (**(code **)(iVar1 + 0x18))();
    iVar10 = (**(code **)(iVar1 + 0xc))();
    iVar9 = iVar10;
    if (0x18 < iVar10) {
      iVar9 = 0x19;
    }
    if (0 < iVar10) {
      iVar2 = 0;
      iVar10 = 0;
      do {
        func_0x0c596e18(auStack_db0,0,0x40);
        iVar5 = (**(code **)(iVar1 + 8))(iVar10,auStack_db0);
        if ((iVar5 == 0) && (cStack_dad != '\0')) {
          if (acStack_d98[0] == '\0') {
            pcVar3 = (char *)(**(code **)(iVar1 + 0x44))();
            if (pcVar3 == (char *)0x0) goto LAB_0c7a7138;
          }
          else {
            pcVar3 = acStack_d98;
          }
          uVar4 = func_0x0c5975d8(pcVar3);
          if (uVar4 < 0x28) {
            iVar5 = iVar2 * 0x34;
            *(undefined4 *)(iVar5 + 0x20111640) = uStack_da4;
            *(undefined4 *)(iVar5 + 0x20111644) = uStack_dac;
            *(char *)(iVar5 + 0x20111648) = cStack_dad;
            FUN_0ca46938(iVar5 + 0x20111649,0x28,0x2cbe8de4,pcVar3);
            iVar2 = iVar2 + 1;
          }
        }
LAB_0c7a7138:
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar9);
    }
    (**(code **)(iVar1 + 0x14))(0);
  }
  iVar1 = FUN_0c790310();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc99d5c,0x2cc91f4c,0x2cde3ab4);
  }
  else {
    iVar9 = (**(code **)(iVar1 + 0x10))();
    if (iVar9 != 0) {
      func_0x0c596e18(auStack_e00,0,0x50);
      func_0x0c596e18(auStack_db0,0,0xd88);
      (**(code **)(iVar1 + 0x18))();
      iVar9 = (**(code **)(iVar1 + 0xc))();
      if (0 < iVar9) {
        uVar4 = 0;
        iVar10 = 0;
        do {
          while( true ) {
            func_0x0c596e18(&uStack_e40,0,0x40);
            iVar2 = (**(code **)(iVar1 + 8))(iVar10,&uStack_e40);
            if (iVar2 == 0) break;
            FUN_0ca4ef40(3,0,0x2cc99cdc,0x2cc91f4c,0x2cde3ab4,iVar10);
LAB_0c7a71ce:
            iVar10 = iVar10 + 1;
            if (iVar9 == iVar10) goto LAB_0c7a7318;
          }
          if ((char)uStack_e38 != '\0') goto LAB_0c7a71ce;
          iVar2 = 0x20111b54;
          if (uRam20111b58 != 0) {
            iVar5 = (uint)uRam20111b58 * 0x10 + 0x20111b54;
            do {
              while (*(int *)(iVar2 + 0xc) == iStack_e34) {
                if (*(ushort *)(iVar2 + 8) == uStack_e3c) goto LAB_0c7a71ce;
                iVar2 = iVar2 + 0x10;
                if (iVar2 == iVar5) goto LAB_0c7a7238;
              }
              iVar2 = iVar2 + 0x10;
            } while (iVar2 != iVar5);
          }
LAB_0c7a7238:
          uStack_df4 = uStack_e40;
          uStack_df0 = uStack_e3c;
          uStack_dec = uStack_e38;
          iStack_de8 = iStack_e34;
          uStack_de4 = uStack_e30;
          uStack_de0 = uStack_e2c;
          uStack_ddc = uStack_e28;
          uStack_dd8 = uStack_e24;
          uStack_dd4 = uStack_e20;
          uStack_dd0 = uStack_e1c;
          uStack_dcc = uStack_e18;
          uStack_dc8 = uStack_e14;
          uStack_dc4 = uStack_e10;
          uStack_dc0 = uStack_e0c;
          uStack_dbc = uStack_e08;
          uStack_db8 = uStack_e04;
          iStack_db4 = iVar10;
          func_0x0c595e30(auStack_db0,auStack_e00,0x50);
          iVar2 = (**(code **)(iVar1 + 0x40))(auStack_e00,auStack_d5c);
          if (iVar2 != 0) {
            FUN_0ca4ef40(3,0,0x2cc99d10,0x2cc91f4c,0x2cde3ab4,iVar10);
            goto LAB_0c7a71ce;
          }
          if (sStack_cc5 == 0) goto LAB_0c7a71ce;
          if (0x18 < uVar4) break;
          uVar7 = (uint)uRam20111b58;
          if (uVar7 < 0x19) {
            uVar8 = uVar7 + 1;
            uVar7 = uVar8 & 0xffff;
            uRam20111b58 = (ushort)uVar8;
          }
          if ((int)uVar4 < (int)(uVar7 - 1)) {
            iVar2 = ((uVar4 - uVar7) + (uVar7 - 1)) * 0x10;
            func_0x0c595c58(iVar2 + 0x20111b7c,iVar2 + 0x20111b6c,((uVar7 - uVar4) + -1) * 0x10);
          }
          iVar2 = FUN_0c778568(uStack_e3c);
          iVar5 = uVar4 + 1;
          *(int *)(uVar4 * 0x10 + 0x20111b60) = iStack_e34;
          *(short *)(iVar5 * 0x10 + 0x20111b54) = sStack_cc5;
          *(short *)(uVar4 * 0x10 + 0x20111b5c) = (short)uStack_e3c;
          if (iVar2 == 0) {
            uVar6 = 6;
            *(undefined2 *)(iVar5 * 0x10 + 0x20111b58) = uStack_d4a;
          }
          else {
            *(undefined4 *)(iVar5 * 0x10 + 0x20111b58) = uStack_d4e;
            uVar6 = 5;
          }
          iVar10 = iVar10 + 1;
          *(undefined2 *)(iVar5 * 0x10 + 0x20111b56) = uVar6;
          uVar4 = uVar4 + 1 & 0xffff;
        } while (iVar9 != iVar10);
      }
LAB_0c7a7318:
      (**(code **)(iVar1 + 0x14))(0);
      return 0x20111b54;
    }
  }
  return 0x20111b54;
}


