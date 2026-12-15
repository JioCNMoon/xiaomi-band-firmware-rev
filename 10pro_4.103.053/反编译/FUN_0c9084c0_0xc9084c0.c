// FUN_0c9084c0 @ 0xc9084c0  (thumb)

int FUN_0c9084c0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  if (param_4 == 0) {
    iStack_24 = param_4;
    iStack_20 = param_4;
    iStack_1c = param_4;
    iStack_18 = param_4;
    iStack_14 = param_4;
    FUN_0c9081b0(&iStack_24);
    iVar1 = func_0x0c597140(&iStack_24,0x2cc1869c);
    if (((iVar1 == 0) || (iVar1 = func_0x0c597140(&iStack_24,0x2cc44124), iVar1 == 0)) ||
       (iVar1 = func_0x0c597140(&iStack_24,0x2cc4411c), iVar1 == 0)) {
      if (param_2 == 1) {
        if (param_3 == 1) {
          return 1;
        }
        return (uint)(param_3 == 0xf) << 1;
      }
      if (param_2 == 5) {
        if (param_3 == 5) {
          return 3;
        }
      }
      else if (param_2 == 7) {
        if (param_3 == 7) {
          return 4;
        }
        if (param_3 == 0xf) {
          return 5;
        }
      }
      else if (param_2 == 8) {
        if (param_3 == 0xf) {
          return 6;
        }
      }
      else if (param_2 == 9) {
        if (param_3 == 9) {
          return 7;
        }
      }
      else if (param_2 == 0xc) {
        if (param_3 == 8) {
          return 8;
        }
        if (param_3 == 0x17) {
          return 9;
        }
        uVar3 = *(uint *)((param_1 + -0x7b3) * 4 + 0x2ce0604c);
        if ((uVar3 & 0xf00000) == 0) {
          uVar2 = 0x100;
        }
        else {
          uVar2 = 0x80;
        }
        if ((uVar3 & uVar2) == 0) {
          iVar1 = 0x1d;
        }
        else {
          iVar1 = 0x1e;
        }
        if (param_3 == iVar1) {
          return 10;
        }
      }
    }
  }
  return 0;
}


