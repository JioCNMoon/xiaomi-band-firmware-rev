// FUN_0c99ac8c @ 0xc99ac8c  (thumb)

uint FUN_0c99ac8c(int param_1,int param_2,int param_3,int param_4,undefined2 *param_5,
                 undefined4 param_6)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  undefined1 auStack_48 [36];
  
  if (cRam2011e530 == '\0') {
    return 4;
  }
  if (cRam200ec1ca != '\x01') {
    return 1;
  }
  if (cRam2011e4c2 != '\0') {
    if (sRam2011e4c0 != 0) {
      if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) ||
         ((param_4 == 0 || (bVar4 = bRam2011e445, param_5 == (undefined2 *)0x0)))) {
        FUN_0ca4ef40(3,0,0x2ccf32b8);
        return 9;
      }
LAB_0c99acfa:
      while( true ) {
        bRam2011e445 = bVar4;
        uRam2011e4be = 0;
        uRam2011e3f8 = 0x11;
        uVar2 = FUN_0c9a3d60(sRam2011e4c0,0x19,0x10,param_2,param_1,param_4,param_3,param_6);
        if (uVar2 != 0) {
          return uVar2;
        }
        FUN_0c99d0f8(uRam2011e400,10000);
        uVar2 = (uint)bRam2011e4c4;
        if (uVar2 == 0) goto LAB_0c99ad72;
        if (bRam2011e445 == 0) break;
        uRam2011e3f8 = 0x18;
        iVar3 = FUN_0c9a3dd4();
        if (iVar3 != 0) goto LAB_0c99ad72;
        iVar3 = FUN_0c99d0f8(uRam2011e400,4000);
        if (iVar3 != 0) {
          bVar4 = 3;
          goto LAB_0c99ad68;
        }
        bVar4 = bRam2011e4c4;
        if (bRam2011e4c4 != 0) {
LAB_0c99ad68:
          FUN_0ca4ef40(3,0,0x2ccf279c,bVar4);
LAB_0c99ad72:
          *param_5 = uRam2011e4be;
          return uVar2;
        }
      }
      if (uVar2 != 0xf3) {
        bVar4 = bRam2011e445;
        if (uVar2 != 0xc1) {
          return uVar2;
        }
        goto LAB_0c99acfa;
      }
      uRam2011e49c = 0x1e;
      if (((cRam2011e530 != '\0') && (cRam200ec1ca == '\x01')) && (cRam2011e4c2 != '\0')) {
        if (sRam2011e4c0 == 0) {
          FUN_0ca4ef40(3,0,0x2ccf3288);
        }
        else {
          if (sRam2011e4c0 != -1) {
            uRam2011e3f8 = 2;
            iVar3 = FUN_0c9a3ce0();
            if ((((iVar3 == 0) && (FUN_0c99d0f8(uRam2011e400,10000), bRam2011e4c4 == 0)) &&
                (cRam2011e41d != '\0')) &&
               (((cRam2011e421 == -0x40 && (cRam2011e422 == '0')) ||
                ((cRam2011e41d != '\x01' &&
                 (((cRam2011e426 == -0x40 && (cRam2011e427 == '0')) ||
                  ((cRam2011e41d != '\x02' && ((cRam2011e42b == -0x40 && (cRam2011e42c == '0')))))))
                 ))))) {
              func_0x0cbbb510(auStack_48,0,0x20);
              uRam2011e3f8 = 0x11;
              iVar3 = FUN_0c9a3d60(sRam2011e4c0,0x19,0x11,0,0,0,auStack_48,3000);
              if (iVar3 == 0) {
                FUN_0c99d0f8(uRam2011e400,10000);
                bVar1 = bRam2011e4c4;
                func_0x0cbbb388(0x2011e4a0,0x2011e4a0,uRam2011e49c);
                bVar4 = bRam2011e445;
                if (bVar1 != 0) goto LAB_0c99adf0;
                goto LAB_0c99acfa;
              }
              goto LAB_0c99adf0;
            }
          }
          FUN_0ca4ef40(3,0,0x2ccf32dc,0x2ce11ee4);
        }
      }
LAB_0c99adf0:
      uVar2 = FUN_0c99aa98();
      bVar4 = bRam2011e445;
      if (uVar2 != 0) goto LAB_0c99ad72;
      goto LAB_0c99acfa;
    }
    FUN_0ca4ef40(3,0,0x2ccf3288);
  }
  return 3;
}


