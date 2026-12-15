// sc6651_current_5 @ 0xc95d1bc  (thumb)

int sc6651_current_5(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  byte abStack_2f [3];
  undefined2 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cceb4bc);
    return -0x16;
  }
  if (param_2 == (undefined1 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccebe48);
    return -0x16;
  }
  iVar2 = *(int *)(param_2 + 4);
  switch(*param_2) {
  case 2:
    FUN_0ca4ef40(6,0,0x2ccebed4,iVar2);
    if (iVar2 == 0) {
      FUN_0c95c3f4(param_1,0);
    }
    else {
      FUN_0c95c798(param_1);
    }
    *(undefined1 *)(param_1 + 0x5d) = 1;
    *(bool *)(param_1 + 0x5c) = iVar2 != 0;
    iVar1 = FUN_0ca6c144(0,param_1 + 0xe8,0xc95c881,param_1,0,0);
    break;
  default:
    FUN_0ca4ef40(3,0,0x2ccebff8);
    return -0x16;
  case 4:
    abStack_2f[1] = 0;
    iVar1 = FUN_0c95bf5c(param_1,1,abStack_2f + 1);
    if (-1 < iVar1) {
      abStack_2f[2] = 0;
      iVar1 = FUN_0c95bf5c(param_1,1,abStack_2f + 2);
      if (-1 < iVar1) {
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        iVar1 = *(int *)(param_1 + 0x20);
        abStack_2f[2] = abStack_2f[2] & 0xef | (byte)(iVar2 << 4);
        uStack_28 = *(undefined4 *)(iVar1 + 0xc);
        uStack_24 = *(undefined2 *)(iVar1 + 8);
        uStack_22 = 7;
        uStack_2c = CONCAT11(abStack_2f[2],1);
        iVar1 = FUN_0c9eb27c(**(undefined4 **)(iVar1 + 4),&uStack_28,&uStack_2c,2);
        if (-1 < iVar1) {
          return iVar1;
        }
      }
      FUN_0ca4ef40(3,0,0x2ccebefc);
    }
    FUN_0ca4ef40(3,0,0x2ccebf30,iVar1);
    break;
  case 7:
    iVar2 = *(int *)(param_1 + 0x20);
    uStack_28 = *(undefined4 *)(iVar2 + 0xc);
    uStack_24 = *(undefined2 *)(iVar2 + 8);
    uStack_22 = 7;
    uStack_2c = 0x8002;
    FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_28,&uStack_2c,2);
    return 0;
  case 9:
    abStack_2f[0] = 0;
    abStack_2f[1] = 1;
    abStack_2f[2] = 0;
    iVar2 = FUN_0c95bf5c(param_1,0x1b,abStack_2f + 2);
    if (-1 < iVar2) {
      iVar2 = *(int *)(param_1 + 0x20);
      abStack_2f[2] = abStack_2f[2] & 0xfd | 2;
      uStack_28 = *(undefined4 *)(iVar2 + 0xc);
      uStack_24 = *(undefined2 *)(iVar2 + 8);
      uStack_22 = 7;
      uStack_2c = CONCAT11(abStack_2f[2],0x1b);
      iVar2 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_28,&uStack_2c,2);
      if (-1 < iVar2) {
        abStack_2f[2] = 0;
        iVar2 = FUN_0c95bf5c(param_1,0x1b,abStack_2f + 2);
        if ((-1 < iVar2) && (iVar2 = FUN_0c95bf5c(param_1,6,abStack_2f), -1 < iVar2)) {
          abStack_2f[0] = abStack_2f[0] & 0xdf | 0x20;
          FUN_0c92a4c4(0x2cce81a4,abStack_2f + 1,1);
          iVar2 = *(int *)(param_1 + 0x20);
          uStack_28 = *(undefined4 *)(iVar2 + 0xc);
          uStack_24 = *(undefined2 *)(iVar2 + 8);
          uStack_22 = 7;
          uStack_2c = CONCAT11(abStack_2f[0],6);
          iVar2 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_28,&uStack_2c,2);
          if (iVar2 < 0) {
            FUN_0ca4ef40(3,0,0x2ccebe6c);
          }
          else {
            FUN_0ca4ef40(6,0,0x2ccebea0);
          }
        }
      }
    }
    return 0;
  case 0x13:
    FUN_0ca4ef40(6,0,0x2ccebf58);
    abStack_2f[2] = 0;
    iVar2 = FUN_0c95bf5c(param_1,0x1b,abStack_2f + 2);
    if (iVar2 < 0) {
LAB_0c95d484:
      FUN_0ca4ef40(3,0,0x2ccebf7c);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
      abStack_2f[2] = abStack_2f[2] & 0x7f;
      uStack_28 = *(undefined4 *)(iVar2 + 0xc);
      uStack_24 = *(undefined2 *)(iVar2 + 8);
      uStack_22 = 7;
      uStack_2c = CONCAT11(abStack_2f[2],0x1b);
      iVar2 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_28,&uStack_2c,2);
      if (iVar2 < 0) goto LAB_0c95d484;
    }
    iVar2 = FUN_0c95bf5c(param_1,5,abStack_2f + 2);
    if (iVar2 < 0) {
LAB_0c95d478:
      FUN_0ca4ef40(3,0,0x2ccebfa4);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
      abStack_2f[2] = abStack_2f[2] & 0x7f;
      uStack_28 = *(undefined4 *)(iVar2 + 0xc);
      uStack_24 = *(undefined2 *)(iVar2 + 8);
      uStack_22 = 7;
      uStack_2c = CONCAT11(abStack_2f[2],5);
      iVar2 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_28,&uStack_2c,2);
      if (iVar2 < 0) goto LAB_0c95d478;
    }
    iVar1 = FUN_0c95c2c8(param_1,0);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2ccebfcc,iVar1);
    }
  }
  return iVar1;
}


