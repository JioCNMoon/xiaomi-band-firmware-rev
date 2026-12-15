// FUN_0c7e16e0 @ 0xc7e16e0  (thumb)

void FUN_0c7e16e0(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  char cStack_205;
  undefined4 uStack_204;
  byte abStack_200 [8];
  undefined2 auStack_1f8 [2];
  int iStack_1f4;
  undefined1 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined2 uStack_1e8;
  undefined2 uStack_1e6;
  undefined2 uStack_1e4;
  undefined2 uStack_1e2;
  undefined1 *puStack_1e0;
  undefined2 uStack_1dc;
  undefined2 uStack_1da;
  undefined2 uStack_1d8;
  undefined2 uStack_1d6;
  undefined2 uStack_1d4;
  undefined2 uStack_1d2;
  undefined1 *puStack_1d0;
  undefined2 uStack_1cc;
  undefined2 uStack_1ca;
  uint uStack_1c8;
  uint uStack_1c4;
  undefined4 uStack_1c0;
  int iStack_1bc;
  int iStack_1b8;
  undefined4 uStack_1b4;
  undefined1 auStack_1b0 [64];
  int iStack_170;
  undefined1 auStack_158 [88];
  undefined1 auStack_100 [84];
  int iStack_ac;
  undefined1 auStack_a8 [132];
  
  FUN_0ca4ef40(6,0,0x2cca3d64,0x2cc946f0,0x2cde7550);
  piVar7 = *(int **)(param_1 + 0x48);
  if (piVar7 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc946f0,0x2cde7550);
    return;
  }
  uVar2 = func_0x0c596478(param_2);
  if (9 < uVar2) {
    cStack_205 = '\0';
    iVar3 = FUN_0c7e3234(piVar7,&cStack_205);
    FUN_0c9005fc(abStack_200,10);
    uVar2 = (uint)abStack_200[0];
    if ((((uRam200e71b0 != 0xffffffff) && (uRam200e71b0 != uVar2)) || (cStack_205 != '\0')) ||
       (uRam200e71b0 = uVar2, cRam20112228 != '\0')) {
      cRam20112228 = '\0';
      if (iVar3 == 0) {
        uRam200e71b0 = uVar2;
        FUN_0c7e1088(param_2);
        return;
      }
      uRam200e71b0 = uVar2;
      func_0x0c597210(param_2,1);
      FUN_0c77e1b4();
      func_0x0c597210(param_2,2);
      FUN_0c77e1b4();
      func_0x0c597210(param_2,3);
      FUN_0c77e1b4();
      func_0x0c597210(param_2,4);
      FUN_0c77e1b4();
      func_0x0c597210(param_2,5);
      FUN_0c77e1d8();
      func_0x0c597210(param_2,6);
      FUN_0c77e1d8();
      func_0x0c597210(param_2,7);
      FUN_0c77e1d8();
      func_0x0c597210(param_2,8);
      FUN_0c77e1d8();
      func_0x0c597210(param_2,9);
      FUN_0c77e1d8();
      uVar4 = FUN_0c76a678(*(undefined4 *)(*piVar7 + 0x10));
      iVar3 = piVar7[7];
      if (iVar3 != 0) {
        if (piVar7[0x36] == 0) {
          iVar6 = (**(code **)(iVar3 + 0x14))(iVar3,0,0);
          piVar7[0x36] = iVar6;
        }
        if (piVar7[0x37] == 0) {
          iVar6 = (**(code **)(iVar3 + 0x18))(iVar3,0,0);
          iVar3 = piVar7[7];
          piVar7[0x37] = iVar6;
        }
        else {
          iVar3 = piVar7[7];
        }
      }
      (**(code **)(iVar3 + 0x30))(iVar3,uVar4);
      if ((undefined4 *)piVar7[0x36] == (undefined4 *)0x0) {
        uVar1 = 6;
      }
      else {
        uVar1 = func_0x0c596428(*(undefined4 *)piVar7[0x36]);
      }
      piVar8 = *(int **)(*piVar7 + 0x50);
      if (piVar8 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc954ec,0x2cc946f0,0x2cde7550);
      }
      else {
        uStack_1c0 = 0;
        uStack_1b4 = 0;
        iVar3 = piVar7[7];
        uStack_1c8 = (uint)*(byte *)(*piVar7 + 0xf);
        uStack_1c4 = (uint)*(byte *)(*piVar7 + 0xa8);
        iStack_1bc = piVar8[1];
        iStack_1b8 = *piVar7 + 0x24;
        if (iVar3 != 0) {
          if (piVar7[0x36] == 0) {
            iVar6 = (**(code **)(iVar3 + 0x14))(iVar3,0,0);
            piVar7[0x36] = iVar6;
          }
          if (piVar7[0x37] == 0) {
            iVar3 = (**(code **)(iVar3 + 0x18))(iVar3,0,0);
            piVar7[0x37] = iVar3;
          }
          iVar3 = piVar7[7];
        }
        (**(code **)(iVar3 + 0x58))(iVar3,&uStack_1c8);
        uVar4 = func_0x0c597210(param_2,6);
        func_0x0c595c20(uVar4,iStack_1b8);
        uVar4 = func_0x0c597210(param_2,6);
        uStack_204 = CONCAT13(uStack_204._3_1_,0xcc0000);
        uStack_204 = CONCAT22(uStack_204._2_2_,0xcccc);
        func_0x0c5966a0(uVar4,uStack_204,0);
        func_0x0c596e18(auStack_1b0,0);
        iStack_1f4 = *piVar7;
        iVar3 = piVar7[7];
        uStack_1ec = 3;
        auStack_1f8[0] = uVar1;
        puStack_1f0 = auStack_1b0;
        if (iVar3 != 0) {
          if (piVar7[0x36] == 0) {
            iVar6 = (**(code **)(iVar3 + 0x14))(iVar3,0,0);
            piVar7[0x36] = iVar6;
          }
          if (piVar7[0x37] == 0) {
            iVar3 = (**(code **)(iVar3 + 0x18))(iVar3,0,0);
            piVar7[0x37] = iVar3;
          }
          iVar3 = piVar7[7];
        }
        (**(code **)(iVar3 + 0x5c))(iVar3,auStack_1f8);
        iVar3 = iStack_170;
        if (iStack_170 != 0) {
          uVar4 = FUN_0ca41974(0x2cc955a4);
          iVar3 = func_0x0c597140(iVar3,uVar4);
          if (iVar3 == 0) {
            iStack_170 = FUN_0ca41974(0x2cc90118);
          }
          iVar3 = iStack_170;
          if (iStack_170 != 0) {
            uVar4 = FUN_0ca41974(0x2cc9571c);
            iVar3 = func_0x0c597140(iVar3,uVar4);
            if (iVar3 == 0) {
              iStack_170 = FUN_0ca41974(0x2cc8ff8c);
            }
          }
        }
        uVar4 = func_0x0c597210(param_2,7);
        uVar5 = func_0x0c597210(uVar4,0);
        func_0x0c595c20(uVar5,auStack_1b0);
        uVar4 = func_0x0c597210(uVar4,1);
        func_0x0c595c20(uVar4,iStack_170);
        func_0x0c596e18(auStack_158,0,0x58);
        uStack_1e6 = 0;
        uStack_1dc = 0;
        uStack_1e8 = 4;
        uStack_1da = 0;
        iVar3 = piVar7[7];
        uStack_1e4 = (undefined2)*piVar7;
        uStack_1e2 = (undefined2)((uint)*piVar7 >> 0x10);
        puStack_1e0 = auStack_158;
        if (iVar3 != 0) {
          if (piVar7[0x36] == 0) {
            iVar6 = (**(code **)(iVar3 + 0x14))(iVar3,0,0);
            piVar7[0x36] = iVar6;
          }
          if (piVar7[0x37] == 0) {
            iVar3 = (**(code **)(iVar3 + 0x18))(iVar3,0,0);
            piVar7[0x37] = iVar3;
          }
          iVar3 = piVar7[7];
        }
        (**(code **)(iVar3 + 0x5c))(iVar3,&uStack_1e8);
        uVar4 = func_0x0c597210(param_2,8);
        func_0x0c595c20(uVar4,auStack_158);
        func_0x0c596e18(auStack_100,0,0x58);
        uStack_1d6 = 0;
        uStack_1cc = 0;
        uStack_1d8 = 3;
        uStack_1ca = 0;
        iVar3 = piVar7[7];
        uStack_1d4 = (undefined2)*piVar7;
        uStack_1d2 = (undefined2)((uint)*piVar7 >> 0x10);
        puStack_1d0 = auStack_100;
        if (iVar3 != 0) {
          if (piVar7[0x36] == 0) {
            iVar6 = (**(code **)(iVar3 + 0x14))(iVar3,0,0);
            piVar7[0x36] = iVar6;
          }
          if (piVar7[0x37] == 0) {
            iVar6 = (**(code **)(iVar3 + 0x18))(iVar3,0,0);
            iVar3 = piVar7[7];
            piVar7[0x37] = iVar6;
          }
          else {
            iVar3 = piVar7[7];
          }
        }
        (**(code **)(iVar3 + 0x5c))(iVar3,&uStack_1d8);
        if (iStack_ac != 0) {
          if (*(char *)(iStack_ac + 0x54) == '\0') {
            if (*(char *)(iStack_ac + 0x55) == '\0') {
              uVar4 = func_0x0c597210(param_2,9);
              func_0x0c5973b8(uVar4,0x2cca3d80,iStack_ac,iStack_ac + 0xb,iStack_ac + 0x14);
            }
            else {
              uVar4 = func_0x0c597210(param_2,9);
              func_0x0c5973b8(uVar4,0x2cca3d80,iStack_ac,iStack_ac + 0x14,iStack_ac + 0xb);
            }
          }
          else {
            uVar4 = func_0x0c597210(param_2,9);
            func_0x0c5973b8(uVar4,0x2cbebd3c,iStack_ac,iStack_ac + 0xb);
          }
        }
        func_0x0c596e18(auStack_a8,0,0x80);
        if (*piVar8 != 0) {
          FUN_0ca46938(auStack_a8,0x80,0x2cca3d8c);
          uVar4 = func_0x0c597210(param_2,5);
          func_0x0c5963e8(uVar4,auStack_a8);
          return;
        }
      }
    }
  }
  return;
}


