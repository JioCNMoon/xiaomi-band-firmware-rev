// sc6651_current @ 0xc95d1bd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sc6651_current(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  byte abStack_2f [3];
  undefined2 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c95d4e8);
    return -0x16;
  }
  if (param_2 == (undefined1 *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c95d4e4);
    return -0x16;
  }
  iVar2 = *(int *)(param_2 + 4);
  switch(*param_2) {
  case 2:
    func_0x0ca4ef40(6,0,_DAT_0c95d4b8,iVar2);
    if (iVar2 == 0) {
      func_0x0c95c3f4(param_1,0);
    }
    else {
      func_0x0c95c798(param_1);
    }
    *(undefined1 *)(param_1 + 0x5d) = 1;
    *(bool *)(param_1 + 0x5c) = iVar2 != 0;
    iVar1 = func_0x0ca6c144(0,param_1 + 0xe8,_DAT_0c95d4bc,param_1,0,0);
    break;
  default:
    func_0x0ca4ef40(3,0,_DAT_0c95d4b4);
    return -0x16;
  case 4:
    abStack_2f[1] = 0;
    iVar1 = func_0x0c95bf5c(param_1,1,abStack_2f + 1);
    if (-1 < iVar1) {
      abStack_2f[2] = 0;
      iVar1 = func_0x0c95bf5c(param_1,1,abStack_2f + 2);
      if (-1 < iVar1) {
        iVar1 = *(int *)(param_1 + 0x20);
        abStack_2f[2] = abStack_2f[2] & 0xef | (iVar2 != 0) << 4;
        uStack_28 = *(undefined4 *)(iVar1 + 0xc);
        uStack_24 = *(undefined2 *)(iVar1 + 8);
        uStack_22 = 7;
        uStack_2c = CONCAT11(abStack_2f[2],1);
        iVar1 = func_0x0c9eb27c(**(undefined4 **)(iVar1 + 4),&uStack_28,&uStack_2c,2);
        if (-1 < iVar1) {
          return iVar1;
        }
      }
      func_0x0ca4ef40(3,0,uRam0c95d4c0);
    }
    func_0x0ca4ef40(3,0,uRam0c95d4c4,iVar1);
    break;
  case 7:
    iVar2 = *(int *)(param_1 + 0x20);
    uStack_28 = *(undefined4 *)(iVar2 + 0xc);
    uStack_24 = *(undefined2 *)(iVar2 + 8);
    uStack_22 = 7;
    uStack_2c = 0x8002;
    func_0x0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_28,&uStack_2c,2);
    return 0;
  case 9:
    abStack_2f[0] = 0;
    abStack_2f[1] = 1;
    abStack_2f[2] = 0;
    iVar2 = func_0x0c95bf5c(param_1,0x1b,abStack_2f + 2);
    if (-1 < iVar2) {
      iVar2 = *(int *)(param_1 + 0x20);
      abStack_2f[2] = abStack_2f[2] & 0xfd | 2;
      uStack_28 = *(undefined4 *)(iVar2 + 0xc);
      uStack_24 = *(undefined2 *)(iVar2 + 8);
      uStack_22 = 7;
      uStack_2c = CONCAT11(abStack_2f[2],0x1b);
      iVar2 = func_0x0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_28,&uStack_2c,2);
      if (-1 < iVar2) {
        abStack_2f[2] = 0;
        iVar2 = func_0x0c95bf5c(param_1,0x1b,abStack_2f + 2);
        if ((-1 < iVar2) && (iVar2 = func_0x0c95bf5c(param_1,6,abStack_2f), -1 < iVar2)) {
          abStack_2f[0] = abStack_2f[0] & 0xdf | 0x20;
          func_0x0c92a4c4(uRam0c95d4c8,abStack_2f + 1,1);
          iVar2 = *(int *)(param_1 + 0x20);
          uStack_28 = *(undefined4 *)(iVar2 + 0xc);
          uStack_24 = *(undefined2 *)(iVar2 + 8);
          uStack_22 = 7;
          uStack_2c = CONCAT11(abStack_2f[0],6);
          iVar2 = func_0x0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_28,&uStack_2c,2);
          if (iVar2 < 0) {
            func_0x0ca4ef40(3,0,uRam0c95d4e0);
          }
          else {
            func_0x0ca4ef40(6,0,uRam0c95d4cc);
          }
        }
      }
    }
    return 0;
  case 0x13:
    func_0x0ca4ef40(6,0,uRam0c95d4d0);
    abStack_2f[2] = 0;
    iVar2 = func_0x0c95bf5c(param_1,0x1b,abStack_2f + 2);
    if (iVar2 < 0) {
code_r0x0c95d484:
      func_0x0ca4ef40(3,0,uRam0c95d4dc);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
      abStack_2f[2] = abStack_2f[2] & 0x7f;
      uStack_28 = *(undefined4 *)(iVar2 + 0xc);
      uStack_24 = *(undefined2 *)(iVar2 + 8);
      uStack_22 = 7;
      uStack_2c = CONCAT11(abStack_2f[2],0x1b);
      iVar2 = func_0x0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_28,&uStack_2c,2);
      if (iVar2 < 0) goto code_r0x0c95d484;
    }
    iVar2 = func_0x0c95bf5c(param_1,5,abStack_2f + 2);
    if (iVar2 < 0) {
code_r0x0c95d478:
      func_0x0ca4ef40(3,0,uRam0c95d4d8);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x20);
      abStack_2f[2] = abStack_2f[2] & 0x7f;
      uStack_28 = *(undefined4 *)(iVar2 + 0xc);
      uStack_24 = *(undefined2 *)(iVar2 + 8);
      uStack_22 = 7;
      uStack_2c = CONCAT11(abStack_2f[2],5);
      iVar2 = func_0x0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_28,&uStack_2c,2);
      if (iVar2 < 0) goto code_r0x0c95d478;
    }
    iVar1 = func_0x0c95c2c8(param_1,0);
    if (iVar1 < 0) {
      func_0x0ca4ef40(3,0,uRam0c95d4d4,iVar1);
    }
  }
  return iVar1;
}


