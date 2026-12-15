// FUN_0c6b6bec @ 0xc6b6bec  (thumb)

int * FUN_0c6b6bec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  piVar7 = (int *)func_0x0c595ce0(0x2cdd0ab4);
  if (piVar7 == (int *)0x1) {
    uVar8 = func_0x0c596998(param_2);
    piVar9 = (int *)func_0x0c5971f8(param_2);
    piVar7 = piVar9;
    switch(uVar8) {
    case 1:
      piVar7 = piVar9 + 0x1e;
      func_0x0c5966b0(piVar9,0);
      FUN_0c6b63d0(piVar7);
      FUN_0c6b63b4(piVar7,0);
      piStack_30 = piVar7;
      piVar7 = (int *)FUN_0c6b63f0(piVar9,0x100,0xe6,0x2cdd0aa4);
      *(byte *)(piVar9 + 0x1d) = *(byte *)(piVar9 + 0x1d) | 2;
      break;
    case 2:
      piVar7 = (int *)func_0x0c595b88(param_2);
      if ((((int)((uint)*(byte *)(piVar9 + 0x1d) << 0x1e) < 0) && (piVar7 != (int *)0x0)) &&
         (piVar7 = (int *)func_0x0c5970d8(), piVar7 != (int *)0x0)) {
        func_0x0c5966b0(piVar9,0);
        FUN_0c6b63d0(piVar9 + 0x1e);
        piVar7 = (int *)func_0x0c5963b8(piVar9,0);
        *(byte *)(piVar9 + 0x1d) = *(byte *)(piVar9 + 0x1d) & 0xfd;
      }
      break;
    case 3:
    case 8:
      if ((int)((uint)*(byte *)(piVar9 + 0x1d) << 0x1e) < 0) {
        iVar2 = func_0x0c597818(piVar9,0);
        if (iVar2 == 0) {
          iVar2 = 0xe6;
        }
        else {
          iVar2 = (int)*(float *)(iVar2 + 0x2c);
        }
        piVar7 = piVar9 + 0x1e;
        func_0x0c5966b0(piVar9,0);
        FUN_0c6b63d0(piVar7);
        FUN_0c6b63b4(piVar7,0);
        piStack_30 = piVar7;
        piVar7 = (int *)FUN_0c6b63f0(piVar9,iVar2,0x100,0x2cdd0aa4);
        *(byte *)(piVar9 + 0x1d) = *(byte *)(piVar9 + 0x1d) & 0xfd;
      }
      break;
    case 4:
      func_0x0c5966b0(piVar9,0);
      FUN_0c6b63d0(piVar9 + 0x1e);
      func_0x0c5963b8(piVar9,0);
      *(byte *)(piVar9 + 0x1d) = *(byte *)(piVar9 + 0x1d) & 0xfd;
      iVar2 = func_0x0c5971f8();
      if (iVar2 == 0) {
        iStack_20 = 0x2cdfbc04;
        piVar7 = (int *)FUN_0ca4ef40(3,0,0x2ccc5460,0x2ccc51d4);
      }
      else {
        for (piVar7 = (int *)func_0x0c597308(0x20116f48); piVar7 != (int *)0x0;
            piVar7 = (int *)func_0x0c597628(0x20116f48,piVar7)) {
          if (*piVar7 == iVar2) {
            piVar9 = (int *)piVar7[1];
            if (piVar9 == (int *)0x0) {
              return (int *)0x0;
            }
            if ((code *)piVar9[0xd] == (code *)0x0) {
              return piVar9;
            }
                    /* WARNING: Could not recover jumptable at 0x0c8ac46a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar7 = (int *)(*(code *)piVar9[0xd])(piVar9,param_2,piVar7[2]);
            return piVar7;
          }
        }
      }
      return piVar7;
    default:
      if (((uVar8 < 0x20) && ((int)((0x94000000U >> (uVar8 & 0xff)) << 0x1f) < 0)) &&
         ((0 < piVar9[0x1c] && ((int)((uint)*(byte *)((int)piVar9 + 0x3d) << 0x1f) < 0)))) {
        piVar7 = (int *)func_0x0c596218(param_2);
        iVar1 = iRam20108d14;
        iVar10 = iRam20108d10;
        iVar2 = iRam20108d0c;
        piVar11 = piRam20108d08;
        if (uVar8 == 0x1a) {
          piVar11 = piVar7 + 6;
          piRam20108d08 = (int *)*piVar11;
          iRam20108d0c = piVar7[7];
          iRam20108d10 = piVar7[8];
          iRam20108d14 = piVar7[9];
          iStack_28 = piVar9[7];
          iStack_20 = piVar9[9];
          iStack_1c = piVar9[10];
          iStack_24 = iStack_1c - piVar9[0x1c];
          piVar7 = (int *)func_0x0c595ef8(piVar11,piVar11,&iStack_28);
        }
        else if (uVar8 == 0x1c) {
          piVar7[6] = (int)piRam20108d08;
          piVar7[7] = iVar2;
          piVar7[8] = iVar10;
          piVar7[9] = iVar1;
          piVar7 = piVar11;
        }
      }
      break;
    case 0x27:
      iVar2 = func_0x0c597298();
      func_0x0c5972e8(piVar9);
      iVar10 = 0x1076;
      if (iVar2 != 0) {
        iVar10 = 0xb376;
      }
      piVar9[0xb] = iVar10;
      func_0x0c596cf0(piVar9,0x4000);
      func_0x0c5964b8(piVar9,0x10);
      piStack_30 = (int *)0x0;
      iStack_2c = 0;
      iStack_28 = 0;
      iStack_24 = 0;
      func_0x0c5972e0(piVar9,&piStack_30);
      uVar3 = func_0x0c596de8(piVar9);
      uVar4 = func_0x0c596fa0(piVar9);
      uVar5 = func_0x0c596100(piVar9,0,0xc);
      iVar2 = func_0x0c597298(piVar9);
      if (iVar2 != 0) {
        piStack_30 = (int *)((int)piStack_30 - *(int *)(iVar2 + 0x1c));
        iStack_2c = iStack_2c - *(int *)(iVar2 + 0x20);
      }
      func_0x0c597388(piVar9);
      func_0x0c596598(piVar9);
      uVar6 = FUN_0c8ac864((char)piVar9[0x10]);
      if (cRam20108cf4 == '\0') {
        cRam20108cf4 = '\x01';
        func_0x0c5960a0(0x20108ce8);
        func_0x0c597088(0x20108ce8,0xff);
        func_0x0c596de0(0x20108ce8,0x2e2e2e);
      }
      func_0x0c596930(piVar9,0x20108ce8,0);
      func_0x0c5975c0(piVar9,0);
      func_0x0c595bc8(piVar9,0);
      func_0x0c596568(piVar9,0);
      func_0x0c595d88(piVar9,0);
      func_0x0c596f00(piVar9,0);
      func_0x0c597180(piVar9,0);
      func_0x0c597288(piVar9,0);
      func_0x0c597238(piVar9,uVar6,0);
      func_0x0c595e38(piVar9,piStack_30,iStack_2c);
      func_0x0c596248(piVar9,uVar3,uVar4);
      func_0x0c597238(piVar9,uVar5,0);
      iVar2 = FUN_0c8ac378(piVar9);
      if ((iVar2 == 0) ||
         (FUN_0c8ac068(piVar9,0), -1 < (int)((uint)*(byte *)(piVar9 + 0x1d) << 0x1f))) {
        iVar2 = FUN_0c8ac3d0(piVar9);
      }
      else {
        FUN_0c8749a4(piVar9);
        iVar2 = FUN_0c8ac3d0(piVar9);
      }
      if (iVar2 != 0) {
        if (piVar9 == (int *)0x0) {
          iStack_20 = 0x2cdfbcd4;
          FUN_0ca4ef40(3,0,0x2ccc52d8,0x2ccc51d4);
        }
        else {
          for (piVar7 = (int *)func_0x0c597308(0x20116f48); piVar7 != (int *)0x0;
              piVar7 = (int *)func_0x0c597628(0x20116f48,piVar7)) {
            if ((int *)*piVar7 == piVar9) {
              iVar2 = piVar7[1];
              if (((iVar2 != 0) && (*(char *)((int)piVar7 + 0xd) != '\0')) &&
                 (*(code **)(iVar2 + 0x24) != (code *)0x0)) {
                (**(code **)(iVar2 + 0x24))(iVar2,piVar9,0);
                iVar2 = piVar7[1];
              }
              func_0x0c596b38(iVar2);
              func_0x0c597188(0x20116f48,piVar7);
              func_0x0c596b38(piVar7);
              return (int *)0x1;
            }
          }
        }
        return (int *)0x0;
      }
      return (int *)0x1;
    }
  }
  return piVar7;
}


