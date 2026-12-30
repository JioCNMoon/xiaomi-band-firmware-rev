// FUN_0c65e664 @ 0xc65e664  (thumb)

uint FUN_0c65e664(undefined4 param_1,short *param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  short unaff_r4;
  uint uVar3;
  undefined1 auStack_48 [36];
  uint uStack_24;
  
  sRam0000001e = unaff_r4;
  *(undefined2 *)(param_4 + 0x26) = 0x12;
  param_2[0x14] = unaff_r4;
  *(short *)(param_3 + 4) = unaff_r4;
  uStack_24 = (uint)bRam00000015;
  if (cRam201279c5 == '\0') {
    return 4;
  }
  if (cRam200e09a6 == '\x01') {
    if (cRam20127956 != '\0') {
      if (sRam20127954 == 0) {
        FUN_0c130d20(3,0x2cc18554);
      }
      else {
        if ((param_2 == (short *)0x0) || (sVar1 = *param_2, sVar1 == 0)) {
          FUN_0c130d20(3,0x2cc18404);
          return 9;
        }
        sRam20127930 = sVar1;
        if (sRam20127954 != -1) {
          uRam201278bc = 2;
          iVar2 = FUN_0c667870();
          if ((((iVar2 == 0) && (FUN_0c660d00(uRam201278c4,10000), bRam20127958 == 0)) &&
              (cRam201278e1 != '\0')) &&
             (((cRam201278e5 == -0x40 && (cRam201278e6 == '0')) ||
              ((cRam201278e1 != '\x01' &&
               (((cRam201278ea == -0x40 && (cRam201278eb == '0')) ||
                ((cRam201278e1 != '\x02' && ((cRam201278ef == -0x40 && (cRam201278f0 == '0')))))))))
              ))) {
            func_0x0c4c8980(auStack_48,0,0x20);
            uRam201278bc = 0x11;
            uVar3 = FUN_0c6678f0(sRam20127954,0x19,0x11,0,0,0,auStack_48,3000);
            if (uVar3 != 0) {
              return uVar3;
            }
            FUN_0c660d00(uRam201278c4,10000);
            *param_2 = sRam20127930;
            uVar3 = (uint)bRam20127958;
            func_0x0c4c8db0(0x12,0x20127934);
            return uVar3;
          }
        }
        FUN_0c130d20(3,0x2cc18584,0x2cd4feac);
      }
    }
    uVar3 = 3;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


