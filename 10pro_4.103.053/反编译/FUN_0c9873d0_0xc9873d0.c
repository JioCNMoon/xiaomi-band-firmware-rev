// FUN_0c9873d0 @ 0xc9873d0  (thumb)

char FUN_0c9873d0(int param_1,int param_2,int param_3,uint param_4,undefined1 *param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined2 uStack_e4;
  undefined1 auStack_e0 [16];
  undefined2 uStack_d0;
  undefined1 uStack_c8;
  int iStack_c4;
  undefined4 *puStack_c0;
  
  if (param_1 != 0) {
    if (0x10 < param_4) {
      return '\x06';
    }
    func_0x0c596e18(auStack_e0,0,0xc0);
    uStack_f4 = 0;
    uStack_f0 = 0;
    uStack_ec = 0;
    uStack_e8 = 0;
    uStack_d0 = 0x28;
    auStack_e0[0] = 0x26;
    uStack_e4 = 0;
    puStack_c0 = &uStack_f4;
    if ((param_3 != 0) && (param_4 != 0)) {
      uStack_f4 = param_4 & 0xffff;
      func_0x0c595e30((int)&uStack_f4 + 2,param_3,param_4);
    }
    if (param_2 == 0) {
      param_2 = 0x2ccef414;
    }
    uStack_c8 = 0;
    iStack_f8 = 0;
    iStack_c4 = param_2;
    uVar2 = FUN_0c988644(auStack_e0);
    iVar3 = FUN_0c988414(param_1,uVar2,&iStack_f8);
    FUN_0ca57f88(uVar2);
    if ((-1 < iVar3) && (iStack_f8 != 0)) {
      if (*(short *)(iStack_f8 + 0x10) == 0x29) {
        cVar1 = *(char *)(iStack_f8 + 0x18);
        if ((param_5 != (undefined1 *)0x0) && (cVar1 == '\0')) {
          *param_5 = *(undefined1 *)(iStack_f8 + 0x1c);
          if (*(ushort **)(iStack_f8 + 0x20) == (ushort *)0x0) {
            *(undefined4 *)(param_5 + 0x104) = 0;
          }
          else {
            *(uint *)(param_5 + 0x104) = (uint)**(ushort **)(iStack_f8 + 0x20);
            func_0x0c595e30(param_5 + 1,*(int *)(iStack_f8 + 0x20) + 2);
          }
        }
        FUN_0c988778(iStack_f8);
        return cVar1;
      }
      FUN_0c988778(iStack_f8);
    }
  }
  return '\x01';
}


