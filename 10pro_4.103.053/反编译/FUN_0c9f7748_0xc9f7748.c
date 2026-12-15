// FUN_0c9f7748 @ 0xc9f7748  (thumb)

int FUN_0c9f7748(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_4 == 5) {
    puVar1 = (undefined4 *)FUN_0ca58054(0x268);
    if (puVar1 != (undefined4 *)0x0) {
      iVar2 = FUN_0ca42be8(0x100);
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 4) = 0xc9f74f9;
        *(undefined4 **)(param_1 + 0xc) = puVar1;
        *(undefined4 *)(param_1 + 8) = 0xc9f7361;
        puVar1[0x34] = param_1;
        FUN_0ca42574(puVar1 + 0x36);
        FUN_0ca42574(puVar1 + 0x3a);
        FUN_0ca46190(puVar1 + 0x3e,0);
        puVar1[0x8c] = 0x7fc00000;
        puVar1[0x8d] = 0x7fc00000;
        puVar1[0x8e] = 0x7fc00000;
        puVar1[0x8f] = 0x7fc00000;
        puVar1[0x90] = 0x7fc00000;
        puVar1[0x91] = 0x7fc00000;
        puVar1[0x92] = 0x7fc00000;
        puVar1[0x93] = 0x7fc00000;
        puVar1[0x94] = 0x7fc00000;
        puVar1[0x95] = 0x7fc00000;
        puVar1[0x96] = 0x7fc00000;
        *puVar1 = 0x37;
        puVar1[0x32] = puVar1 + 0x32;
        puVar1[0x33] = puVar1 + 0x32;
        puVar1[0x97] = 0xffffffff;
        puVar1[0x88] = 0xffffffff;
        puVar1[0x89] = 0;
        puVar1[0x8a] = 0xffffffff;
        puVar1[0x8b] = 0;
        puVar1[2] = 0x2ce25c8c;
        puVar1[1] = *param_3;
        puVar1[9] = puVar1;
        iVar3 = FUN_0c9f6534(puVar1,param_2);
        if (-1 < iVar3) {
          puVar1[0xc] = 0x2ce25c8c;
          puVar1[10] = 0x38;
          puVar1[0xb] = param_3[1];
          puVar1[0x13] = puVar1;
          iVar3 = FUN_0c9f6534(puVar1 + 10,param_2);
          if (-1 < iVar3) {
            puVar1[0x16] = 0x2ce25c8c;
            puVar1[0x14] = 0x39;
            puVar1[0x15] = param_3[2];
            puVar1[0x1d] = puVar1;
            iVar3 = FUN_0c9f6534(puVar1 + 0x14,param_2);
            if (-1 < iVar3) {
              puVar1[0x20] = 0x2ce25c8c;
              puVar1[0x1e] = 0x3a;
              puVar1[0x1f] = param_3[3];
              puVar1[0x27] = puVar1;
              iVar3 = FUN_0c9f6534(puVar1 + 0x1e,param_2);
              if (-1 < iVar3) {
                puVar1[0x2a] = 0x2ce25c8c;
                puVar1[0x28] = 0x3b;
                puVar1[0x29] = param_3[4];
                puVar1[0x31] = puVar1;
                iVar3 = FUN_0c9f6534(puVar1 + 0x28,param_2);
                if (-1 < iVar3) {
                  iVar3 = FUN_0ca41fbc(puVar1 + 0x83,0,0x800);
                  if (-1 < iVar3) {
                    FUN_0ca46938(iVar2,0x100,0x2ccf7cf4,param_2);
                    iVar3 = FUN_0c9ffbfc(iVar2,0x2ce25c5c,0x1b6,puVar1);
                    if (-1 < iVar3) {
                      FUN_0ca42c48(iVar2);
                      return iVar3;
                    }
                    FUN_0ca420b8(puVar1 + 0x83);
                  }
                  FUN_0c9f660c(puVar1 + 0x28,param_2);
                }
                FUN_0c9f660c(puVar1 + 0x1e,param_2);
              }
              FUN_0c9f660c(puVar1 + 0x14,param_2);
            }
            FUN_0c9f660c(puVar1 + 10,param_2);
          }
          FUN_0c9f660c(puVar1,param_2);
        }
        FUN_0ca67c64(puVar1 + 0x36);
        FUN_0ca67c64(puVar1 + 0x3a);
        FUN_0ca67c64(puVar1 + 0x3e);
        FUN_0ca42c48(iVar2);
        FUN_0ca57f88(puVar1);
        return iVar3;
      }
      FUN_0ca57f88(puVar1);
    }
    iVar2 = -0xc;
  }
  else {
    iVar2 = -0x16;
  }
  return iVar2;
}


