// sc6651_current @ 0xc95a3b1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sc6651_current(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 uStack_2e;
  byte abStack_2d [5];
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  uVar1 = _DAT_0c95a710;
  iVar5 = *(int *)(param_2 + 4);
  switch(*param_2) {
  case 2:
    func_0x0ca4ef40(6,0,uRam0c95a71c,_DAT_0c95a714,_DAT_0c95a710,iVar5);
    uVar4 = func_0x0c959dd0(param_1,0x1d,abStack_2d);
    if ((int)uVar4 < 0) {
code_r0x0c95a6ec:
      func_0x0ca4ef40(3,0,uRam0c95a738,_DAT_0c95a714,uVar1,uVar4);
      if (*(char *)(param_1 + 0x55) == '\0') {
        return uVar4;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0x20);
      abStack_2d[0] = abStack_2d[0] & 0xbf | (iVar5 == 0) << 6;
      uStack_28 = *(undefined4 *)(iVar3 + 0xc);
      uStack_24 = *(undefined2 *)(iVar3 + 8);
      uStack_22 = 7;
      abStack_2d[1] = 0x1d;
      abStack_2d[2] = abStack_2d[0];
      uVar4 = func_0x0c9eb27c(**(undefined4 **)(iVar3 + 4),&uStack_28,abStack_2d + 1,2);
      if ((int)uVar4 < 0) goto code_r0x0c95a6ec;
      if (iVar5 == 0) {
        *(undefined2 *)(param_1 + 0x54) = 0x100;
      }
      else {
        *(undefined2 *)(param_1 + 0x54) = 0x101;
        *(undefined1 *)(param_1 + 0x5c) = 0;
      }
    }
    uVar4 = func_0x0ca6c144(1,param_1 + 0x28,uRam0c95a720,param_1,0,0);
    break;
  default:
    func_0x0ca4ef40(3,0,_DAT_0c95a718,_DAT_0c95a714,_DAT_0c95a710,*param_2);
    uVar4 = 0xffffffea;
    break;
  case 4:
    uVar4 = func_0x0c959dd0(param_1,0x1d,abStack_2d);
    if (-1 < (int)uVar4) {
      iVar3 = *(int *)(param_1 + 0x20);
      abStack_2d[0] = abStack_2d[0] & 0x7f | (iVar5 != 0) << 7;
      uStack_28 = *(undefined4 *)(iVar3 + 0xc);
      uStack_24 = *(undefined2 *)(iVar3 + 8);
      abStack_2d[1] = 0x1d;
      uStack_22 = 7;
      abStack_2d[2] = abStack_2d[0];
      uVar4 = func_0x0c9eb27c(**(undefined4 **)(iVar3 + 4),&uStack_28,abStack_2d + 1,2);
      if (-1 < (int)uVar4) {
        return uVar4;
      }
    }
    func_0x0ca4ef40(3,0,uRam0c95a724,_DAT_0c95a714,_DAT_0c95a710,uVar4);
    break;
  case 7:
    iVar5 = func_0x0c959dd0(param_1,0x1d,abStack_2d);
    if (-1 < iVar5) {
      iVar5 = *(int *)(param_1 + 0x20);
      abStack_2d[0] = abStack_2d[0] & 0xfe | 1;
      uStack_28 = *(undefined4 *)(iVar5 + 0xc);
      uStack_24 = *(undefined2 *)(iVar5 + 8);
      abStack_2d[1] = 0x1d;
      uStack_22 = 7;
      abStack_2d[2] = abStack_2d[0];
      iVar5 = func_0x0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_28,abStack_2d + 1,2);
      if (-1 < iVar5) {
        return 0;
      }
    }
    func_0x0ca4ef40(3,0,uRam0c95a7c0,uRam0c95a7bc,uRam0c95a7ac,iVar5);
    return 0;
  case 9:
    uStack_2e = 1;
    iVar5 = func_0x0c959dd0(param_1,0x1c,abStack_2d);
    if (-1 < iVar5) {
      iVar5 = *(int *)(param_1 + 0x20);
      abStack_2d[0] = abStack_2d[0] & 0xfe | 1;
      uStack_28 = *(undefined4 *)(iVar5 + 0xc);
      uStack_24 = *(undefined2 *)(iVar5 + 8);
      uStack_22 = 7;
      abStack_2d[1] = 0x1c;
      abStack_2d[2] = abStack_2d[0];
      iVar5 = func_0x0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_28,abStack_2d + 1,2);
      if (-1 < iVar5) {
        func_0x0c92a4c4(uRam0c95a728,&uStack_2e,1);
        iVar5 = func_0x0c959dd0(param_1,0x1c,abStack_2d);
        if (-1 < iVar5) {
          iVar5 = *(int *)(param_1 + 0x20);
          abStack_2d[0] = abStack_2d[0] & 0xf9 | 6;
          uStack_28 = *(undefined4 *)(iVar5 + 0xc);
          uStack_24 = *(undefined2 *)(iVar5 + 8);
          abStack_2d[1] = 0x1c;
          uStack_22 = 7;
          abStack_2d[2] = abStack_2d[0];
          iVar5 = func_0x0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_28,abStack_2d + 1,2);
          if (-1 < iVar5) {
            iVar5 = func_0x0c959dd0(param_1,0x1d,abStack_2d);
            if (-1 < iVar5) {
              iVar5 = *(int *)(param_1 + 0x20);
              abStack_2d[0] = abStack_2d[0] & 0xef | 0x10;
              uStack_28 = *(undefined4 *)(iVar5 + 0xc);
              uStack_24 = *(undefined2 *)(iVar5 + 8);
              uStack_22 = 7;
              abStack_2d[1] = 0x1d;
              abStack_2d[2] = abStack_2d[0];
              iVar5 = func_0x0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_28,abStack_2d + 1,2);
              if (-1 < iVar5) {
                func_0x0ca4ef40(6,0,uRam0c95a730,uRam0c95a72c,_DAT_0c95a710);
                return 0;
              }
            }
            func_0x0ca4ef40(3,0,uRam0c95a7b4,uRam0c95a7b0,uRam0c95a7ac);
            return 0;
          }
        }
        func_0x0ca4ef40(3,0,uRam0c95a7c4,uRam0c95a7b0,uRam0c95a7ac);
        return 0;
      }
    }
    func_0x0ca4ef40(3,0,uRam0c95a7b8,uRam0c95a7b0,uRam0c95a7ac);
    return 0;
  case 0x13:
    func_0x0ca4ef40(6,0,uRam0c95a734,_DAT_0c95a714,_DAT_0c95a710);
    *(undefined1 *)(param_1 + 0x88) = 0;
    func_0x0ca6c348(0,param_1 + 0x70);
    uVar4 = func_0x0c959dd0(param_1,0x1c,abStack_2d);
    if (-1 < (int)uVar4) {
      iVar5 = *(int *)(param_1 + 0x20);
      abStack_2d[0] = abStack_2d[0] & 0xf9;
      uStack_28 = *(undefined4 *)(iVar5 + 0xc);
      uStack_24 = *(undefined2 *)(iVar5 + 8);
      abStack_2d[1] = 0x1c;
      uStack_22 = 7;
      abStack_2d[2] = abStack_2d[0];
      uVar4 = func_0x0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_28,abStack_2d + 1,2);
    }
    uVar2 = func_0x0c959dd0(param_1,0x1c,abStack_2d);
    if ((int)uVar2 < 0) {
      uVar4 = uVar4 | uVar2;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x20);
      abStack_2d[0] = abStack_2d[0] & 0xfe;
      uStack_28 = *(undefined4 *)(iVar5 + 0xc);
      uStack_24 = *(undefined2 *)(iVar5 + 8);
      uStack_22 = 7;
      abStack_2d[1] = 0x1c;
      abStack_2d[2] = abStack_2d[0];
      uVar2 = func_0x0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_28,abStack_2d + 1,2);
      uVar4 = uVar4 | uVar2;
      if (-1 < (int)uVar4) {
        return uVar4;
      }
    }
    func_0x0ca4ef40(3,0,uRam0c95a7a8,uRam0c95a7a4,uVar1,uVar4);
  }
  return uVar4;
}


