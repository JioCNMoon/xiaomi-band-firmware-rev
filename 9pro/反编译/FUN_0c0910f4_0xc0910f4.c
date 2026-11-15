//  @ 0xc0910f4  (thumb)

undefined4 FUN_0c0910f4(int param_1)

{
  int iVar1;
  undefined4 uStack_88;
  int iStack_84;
  ushort auStack_80 [8];
  undefined1 auStack_70 [8];
  uint uStack_68;
  
  if (-1 < param_1) {
    iVar1 = func_0x0c06873c(param_1,auStack_70);
    if (-1 < iVar1) {
      return 0xe;
    }
    iVar1 = func_0x0c2fe038(param_1,auStack_70);
    if (iVar1 == 0) {
      uStack_68 = uStack_68 & 0xf000;
      if ((uStack_68 == 0x8000) || (uStack_68 == 0x2000)) {
        return 0x11;
      }
      if (uStack_68 == 0x1000) {
        return 7;
      }
      if (uStack_68 == 0xc000) {
        uStack_88 = 4;
        iVar1 = func_0x0c4546e0(param_1,0xf,&iStack_84,&uStack_88);
        if (iVar1 == 0) {
          uStack_88 = 0x10;
          iVar1 = func_0x0c2f055c(param_1,auStack_80,&uStack_88);
          if (iVar1 == 0) {
            if (iStack_84 == 2) {
              if ((auStack_80[0] & 0xfff7) == 2) {
                return 0xf;
              }
            }
            else if (iStack_84 == 1) {
              if ((auStack_80[0] & 0xfff7) == 2) {
                return 0xc;
              }
              if (auStack_80[0] == 1) {
                return 7;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}


