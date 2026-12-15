// FUN_0c7e2b10 @ 0xc7e2b10  (thumb)

void FUN_0c7e2b10(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  char cStack_e4d;
  undefined1 auStack_e4c [4];
  undefined4 uStack_e48;
  int *piStack_e44;
  undefined4 uStack_e40;
  undefined4 uStack_e3c;
  undefined4 uStack_e38;
  undefined4 uStack_e34;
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
  undefined4 uStack_e00;
  undefined4 uStack_dfc;
  undefined4 uStack_df8;
  undefined4 uStack_df4;
  undefined4 uStack_df0;
  undefined4 uStack_dec;
  undefined4 uStack_de8;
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
  undefined4 uStack_db4;
  undefined1 auStack_db0 [80];
  int iStack_d60;
  
  FUN_0ca4ef40(6,0,0x2cca3f90,0x2cc946f0,0x2cde75b4);
  if (piRam20112234 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc946f0,0x2cde75b4);
    return;
  }
  uVar2 = func_0x0c596478(param_2);
  if (0xe < uVar2) {
    cStack_e4d = '\0';
    iVar3 = FUN_0c7e3234(piRam20112234,&cStack_e4d);
    if ((cStack_e4d != '\0') || (cRam20112230 != '\0')) {
      cRam20112230 = 0;
      if (iVar3 != 0) {
        if ((*piRam20112234 != 0) && (*(int *)(*piRam20112234 + 0x50) != 0)) {
          FUN_0c7e22e4(param_2,1);
          piVar1 = piRam20112234;
          if ((piRam20112234[0x30] < 2) || ((piRam20112234[6] == 0 || (piRam20112234[5] < 1)))) {
            FUN_0c7e1c60(param_2,1);
            return;
          }
          auStack_e4c[0] = (undefined1)piRam20112234[0x30];
          iVar3 = piRam20112234[7];
          piStack_e44 = piRam20112234 + 2;
          uStack_e48 = 2;
          if (iVar3 != 0) {
            if (piRam20112234[0x36] == 0) {
              iVar5 = (**(code **)(iVar3 + 0x14))(iVar3,0,0);
              piVar1[0x36] = iVar5;
            }
            if (piVar1[0x37] == 0) {
              iVar3 = (**(code **)(iVar3 + 0x18))(iVar3,0,0);
              piVar1[0x37] = iVar3;
            }
            iVar3 = piVar1[7];
          }
          (**(code **)(iVar3 + 0x4c))(iVar3,auStack_e4c);
          if ((undefined4 *)piVar1[0x36] != (undefined4 *)0x0) {
            func_0x0c596428(*(undefined4 *)piVar1[0x36]);
          }
          piVar1 = piRam20112234;
          puVar6 = (undefined4 *)piRam20112234[6];
          if ((puVar6 != (undefined4 *)0x0) && (piRam20112234[5] != 0)) {
            uStack_e40 = *puVar6;
            uStack_e3c = puVar6[1];
            uStack_e38 = puVar6[2];
            uStack_e34 = puVar6[3];
            uStack_e30 = puVar6[4];
            uStack_e2c = puVar6[5];
            uStack_e28 = puVar6[6];
            uStack_e24 = puVar6[7];
            uStack_e20 = puVar6[8];
            uStack_e1c = puVar6[9];
            uStack_e18 = puVar6[10];
            uStack_e14 = puVar6[0xb];
            uStack_e10 = puVar6[0xc];
            uStack_e0c = puVar6[0xd];
            uStack_e08 = puVar6[0xe];
            uStack_e04 = puVar6[0xf];
            uVar7 = puVar6[1];
            uStack_dfc = 0;
            uStack_df8 = 0;
            uStack_e00 = 0;
            uStack_df4 = uStack_e40;
            uStack_df0 = uStack_e3c;
            uStack_dec = uStack_e38;
            uStack_de8 = uStack_e34;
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
            func_0x0c596e18(auStack_db0,0,0xd88);
            uStack_db4 = 1;
            func_0x0c595e30(auStack_db0,&uStack_e00,0x50);
            uVar4 = FUN_0c76a678(uVar7);
            iVar3 = piVar1[7];
            if (iVar3 != 0) {
              if (piVar1[0x36] == 0) {
                iVar5 = (**(code **)(iVar3 + 0x14))(iVar3,0,0);
                piVar1[0x36] = iVar5;
              }
              if (piVar1[0x37] == 0) {
                iVar3 = (**(code **)(iVar3 + 0x18))(iVar3,0,0);
                piVar1[0x37] = iVar3;
              }
              iVar3 = piVar1[7];
            }
            (**(code **)(iVar3 + 0x2c))(iVar3,uVar4);
            if ((undefined4 *)piVar1[0x37] == (undefined4 *)0x0) {
              iStack_d60 = 0;
            }
            else {
              iStack_d60 = func_0x0c595db0(*(undefined4 *)piVar1[0x37]);
              piVar1 = piRam20112234;
              if (iStack_d60 != 0) {
                iVar3 = piRam20112234[7];
                if (iVar3 != 0) {
                  if (piRam20112234[0x36] == 0) {
                    iVar5 = (**(code **)(iVar3 + 0x14))(iVar3,0,0);
                    piVar1[0x36] = iVar5;
                  }
                  if (piVar1[0x37] == 0) {
                    iVar5 = (**(code **)(iVar3 + 0x18))(iVar3,0,0);
                    iVar3 = piVar1[7];
                    piVar1[0x37] = iVar5;
                  }
                  else {
                    iVar3 = piVar1[7];
                  }
                }
                (**(code **)(iVar3 + 0x50))(iVar3,auStack_db0);
                FUN_0c7e22e4(param_2,2,auStack_db0);
                FUN_0c7e1c60(param_2,2);
                return;
              }
            }
            FUN_0ca4ef40(3,0,0x2cca3fcc,0x2cc946f0,0x2cde75b4,uVar7);
            FUN_0c7e1c60(param_2,1);
            return;
          }
          FUN_0ca4ef40(3,0,0x2cca3ef4,0x2cc946f0,0x2cde75b4);
          FUN_0c7e1c60(param_2,1);
          return;
        }
        FUN_0ca4ef40(3,0,0x2cca3fac,0x2cc946f0,0x2cde75b4);
      }
      FUN_0c7e1c60(param_2,0);
      return;
    }
  }
  return;
}


