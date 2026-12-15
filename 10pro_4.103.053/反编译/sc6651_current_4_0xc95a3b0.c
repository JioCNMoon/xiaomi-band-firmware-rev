// sc6651_current_4 @ 0xc95a3b0  (thumb)

uint sc6651_current_4(int param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 uStack_2e;
  byte abStack_2d [5];
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  iVar4 = *(int *)(param_2 + 4);
  switch(*param_2) {
  case 2:
    FUN_0ca4ef40(6,0,0x2cceaf10,0x2ce0de60,0x2cbd7268,iVar4);
    uVar3 = FUN_0c959dd0(param_1,0x1d,abStack_2d);
    if ((int)uVar3 < 0) {
LAB_0c95a6ec:
      FUN_0ca4ef40(3,0,0x2ccea80c,0x2ce0de60,0x2cbd7268,uVar3);
      if (*(char *)(param_1 + 0x55) == '\0') {
        return uVar3;
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
      abStack_2d[0] = abStack_2d[0] & 0xbf | (iVar4 == 0) << 6;
      uStack_28 = *(undefined4 *)(iVar2 + 0xc);
      uStack_24 = *(undefined2 *)(iVar2 + 8);
      uStack_22 = 7;
      abStack_2d[1] = 0x1d;
      abStack_2d[2] = abStack_2d[0];
      uVar3 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_28,abStack_2d + 1,2);
      if ((int)uVar3 < 0) goto LAB_0c95a6ec;
      if (iVar4 == 0) {
        *(undefined2 *)(param_1 + 0x54) = 0x100;
      }
      else {
        *(undefined2 *)(param_1 + 0x54) = 0x101;
        *(undefined1 *)(param_1 + 0x5c) = 0;
      }
    }
    uVar3 = FUN_0ca6c144(1,param_1 + 0x28,0xc95a7c9,param_1,0,0);
    break;
  default:
    FUN_0ca4ef40(3,0,0x2ccea848,0x2ce0de60,0x2cbd7268,*param_2);
    uVar3 = 0xffffffea;
    break;
  case 4:
    uVar3 = FUN_0c959dd0(param_1,0x1d,abStack_2d);
    if (-1 < (int)uVar3) {
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      iVar2 = *(int *)(param_1 + 0x20);
      abStack_2d[0] = abStack_2d[0] & 0x7f | (byte)(iVar4 << 7);
      uStack_28 = *(undefined4 *)(iVar2 + 0xc);
      uStack_24 = *(undefined2 *)(iVar2 + 8);
      abStack_2d[1] = 0x1d;
      uStack_22 = 7;
      abStack_2d[2] = abStack_2d[0];
      uVar3 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_28,abStack_2d + 1,2);
      if (-1 < (int)uVar3) {
        return uVar3;
      }
    }
    FUN_0ca4ef40(3,0,0x2ccea82c,0x2ce0de60,0x2cbd7268,uVar3);
    break;
  case 7:
    iVar4 = FUN_0c959dd0(param_1,0x1d,abStack_2d);
    if (-1 < iVar4) {
      iVar4 = *(int *)(param_1 + 0x20);
      abStack_2d[0] = abStack_2d[0] & 0xfe | 1;
      uStack_28 = *(undefined4 *)(iVar4 + 0xc);
      uStack_24 = *(undefined2 *)(iVar4 + 8);
      abStack_2d[1] = 0x1d;
      uStack_22 = 7;
      abStack_2d[2] = abStack_2d[0];
      iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_28,abStack_2d + 1,2);
      if (-1 < iVar4) {
        return 0;
      }
    }
    FUN_0ca4ef40(3,0,0x2cceae20,0x2ce0dd50,0x2cbd7268,iVar4);
    return 0;
  case 9:
    uStack_2e = 1;
    iVar4 = FUN_0c959dd0(param_1,0x1c,abStack_2d);
    if (-1 < iVar4) {
      iVar4 = *(int *)(param_1 + 0x20);
      abStack_2d[0] = abStack_2d[0] & 0xfe | 1;
      uStack_28 = *(undefined4 *)(iVar4 + 0xc);
      uStack_24 = *(undefined2 *)(iVar4 + 8);
      uStack_22 = 7;
      abStack_2d[1] = 0x1c;
      abStack_2d[2] = abStack_2d[0];
      iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_28,abStack_2d + 1,2);
      if (-1 < iVar4) {
        FUN_0c92a4c4(0x2cce81a4,&uStack_2e,1);
        iVar4 = FUN_0c959dd0(param_1,0x1c,abStack_2d);
        if (-1 < iVar4) {
          iVar4 = *(int *)(param_1 + 0x20);
          abStack_2d[0] = abStack_2d[0] & 0xf9 | 6;
          uStack_28 = *(undefined4 *)(iVar4 + 0xc);
          uStack_24 = *(undefined2 *)(iVar4 + 8);
          abStack_2d[1] = 0x1c;
          uStack_22 = 7;
          abStack_2d[2] = abStack_2d[0];
          iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_28,abStack_2d + 1,2);
          if (-1 < iVar4) {
            iVar4 = FUN_0c959dd0(param_1,0x1d,abStack_2d);
            if (-1 < iVar4) {
              iVar4 = *(int *)(param_1 + 0x20);
              abStack_2d[0] = abStack_2d[0] & 0xef | 0x10;
              uStack_28 = *(undefined4 *)(iVar4 + 0xc);
              uStack_24 = *(undefined2 *)(iVar4 + 8);
              uStack_22 = 7;
              abStack_2d[1] = 0x1d;
              abStack_2d[2] = abStack_2d[0];
              iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_28,abStack_2d + 1,2);
              if (-1 < iVar4) {
                FUN_0ca4ef40(6,0,0x2cceaee4,0x2ce0ddc8,0x2cbd7268);
                return 0;
              }
            }
            FUN_0ca4ef40(3,0,0x2cceaebc,0x2ce0ddc8,0x2cbd7268);
            return 0;
          }
        }
        FUN_0ca4ef40(3,0,0x2cceae88,0x2ce0ddc8,0x2cbd7268);
        return 0;
      }
    }
    FUN_0ca4ef40(3,0,0x2cceae58,0x2ce0ddc8,0x2cbd7268);
    return 0;
  case 0x13:
    FUN_0ca4ef40(6,0,0x2cceaf2c,0x2ce0de60,0x2cbd7268);
    *(undefined1 *)(param_1 + 0x88) = 0;
    FUN_0ca6c348(0,param_1 + 0x70);
    uVar3 = FUN_0c959dd0(param_1,0x1c,abStack_2d);
    if (-1 < (int)uVar3) {
      iVar4 = *(int *)(param_1 + 0x20);
      abStack_2d[0] = abStack_2d[0] & 0xf9;
      uStack_28 = *(undefined4 *)(iVar4 + 0xc);
      uStack_24 = *(undefined2 *)(iVar4 + 8);
      abStack_2d[1] = 0x1c;
      uStack_22 = 7;
      abStack_2d[2] = abStack_2d[0];
      uVar3 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_28,abStack_2d + 1,2);
    }
    uVar1 = FUN_0c959dd0(param_1,0x1c,abStack_2d);
    if ((int)uVar1 < 0) {
      uVar3 = uVar3 | uVar1;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x20);
      abStack_2d[0] = abStack_2d[0] & 0xfe;
      uStack_28 = *(undefined4 *)(iVar4 + 0xc);
      uStack_24 = *(undefined2 *)(iVar4 + 8);
      uStack_22 = 7;
      abStack_2d[1] = 0x1c;
      abStack_2d[2] = abStack_2d[0];
      uVar1 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_28,abStack_2d + 1,2);
      uVar3 = uVar3 | uVar1;
      if (-1 < (int)uVar3) {
        return uVar3;
      }
    }
    FUN_0ca4ef40(3,0,0x2ccea708,0x2ce0de60,0x2cbd7268,uVar3);
  }
  return uVar3;
}


